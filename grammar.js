/**
 * @file dotenv filetype support for treesitter
 * @author Ro <29069815+rokbot@users.noreply.github.com>
 * @license MIT
 * grammar.js for tree-sitter-dotenv
 * * Defines the grammar rules for .env files, including comments,
 * variable assignments, and various value types.
 */

module.exports = grammar({
  name: 'dotenv',

  // Rules prepended with '_' are considered hidden (anonymous) nodes
  // and do not appear in the final syntax tree unless necessary.

  rules: {
    // The top-level rule for the entire file.
    source_file: $ => repeat(
      choice(
        $.line,  // A complete line (assignment or comment)
        '\n'     // A blank line
      )
    ),

    // A 'line' is either an assignment, export statement, or comment.
    // NOTE: This rule does NOT consume the newline, allowing 'source_file' to handle it.
    line: $ => choice(
      $.comment,
      $.variable_assignment,
      $.export_statement,
    ),

    // A comment starts with '#' and captures everything until the end of the line.
    comment: $ => token(seq('#', /.*/)),

    // Export statement: export KEY=VALUE or export KEY
    export_statement: $ => seq(
      'export',
      $._whitespace,
      $.variable_name,
      optional(seq(
        optional($._whitespace),
        '=',
        optional($._whitespace),
        optional($.variable_value),
        optional($._whitespace),
        optional($.inline_comment)
      ))
    ),

    // Inline comment: # comment after a value
    inline_comment: $ => token(seq(
      repeat1(/[ \t]/),
      '#',
      /.*/
    )),

    // The core rule: KEY = VALUE
    variable_assignment: $ => seq(
      $.variable_name,
      optional($._whitespace),
      '=',
      optional($._whitespace),
      optional($.variable_value), // Value can be empty, e.g., 'VAR='
      optional($._whitespace),
      optional($.inline_comment)
    ),

    // Variable name: starts with letter or underscore, followed by letters, numbers, underscores.
    // More permissive than shell variables to support common .env conventions.
    variable_name: $ => /[a-zA-Z_][a-zA-Z0-9_]*/,

    // A variable value can be unquoted, single-quoted, or double-quoted.
    variable_value: $ => choice(
      $.unquoted_value,
      $.quoted_value_double,
      $.quoted_value_single
    ),

    // Value without quotes: supports variable expansion and various value types.
    unquoted_value: $ => repeat1(choice(
      token.immediate(/[^\r\n#$\\]+/), // Regular characters excluding special chars
      $.variable_expansion,             // Variable expansion
      $.escape_sequence                // Escape sequences
    )),

    // Double-quoted value: allows for escaped characters and variable expansion
    quoted_value_double: $ => seq(
      '"',
      repeat(choice(
        token.immediate(/[^"\\$]+/), // Non-quotes, non-slashes, non-dollar signs
        $.escape_sequence,           // Escaped characters
        $.variable_expansion         // Variable expansion like $VAR or ${VAR}
      )),
      '"'
    ),

    // Single-quoted value: literal string, no escape sequences or variable expansion.
    quoted_value_single: $ => seq(
      "'",
      repeat(token.immediate(/[^']+/)),
      "'"
    ),

    // Standard escape sequences: \n, \t, \r, \\, \", \$, \`
    escape_sequence: $ => token.immediate(seq('\\', /[ntr\\"$`]/)),

    // Variable expansion: $VAR or ${VAR}
    variable_expansion: $ => choice(
      seq('$', $.variable_name),
      seq('${', $.variable_name, '}')
    ),

    // Whitespace used between tokens, like around the '=' sign.
    _whitespace: $ => token(repeat1(/[ \t]/)),
  }
});

