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

    // A 'line' is either an assignment or a comment.
    // NOTE: This rule does NOT consume the newline, allowing 'source_file' to handle it.
    line: $ => choice(
      $.comment,
      $.variable_assignment,
    ),

    // A comment starts with '#' and captures everything until the end of the line.
    comment: $ => token(seq('#', /.*/)),

    // The core rule: KEY = VALUE
    variable_assignment: $ => seq(
      $.variable_name,
      optional($._whitespace),
      '=',
      optional($._whitespace),
      optional($.variable_value), // Value can be empty, e.g., 'VAR='
      optional($._whitespace)
    ),

    // Variable name must start with a letter or underscore, followed by letters, numbers, or underscores.
    // This is a common convention but might need adjustment for specific shell needs (e.g., if supporting hyphens).
    variable_name: $ => /[a-zA-Z_][a-zA-Z0-9_]*/,

    // A variable value can be unquoted, single-quoted, or double-quoted.
    variable_value: $ => choice(
      $.unquoted_value,
      $.quoted_value_double,
      $.quoted_value_single
    ),

    // Value without quotes: captures any characters until a newline or an unescaped '#'
    // The '|' in the regex is used to *exclude* characters, preventing it from consuming comments.
    unquoted_value: $ => /[^\r\n#]*/,

    // Double-quoted value: allows for escaped characters inside (e.g., \" or \\)
    quoted_value_double: $ => seq(
      '"',
      repeat(choice(
        token.immediate(/[^"\\]+/), // Non-quotes or non-slashes
        $.escape_sequence          // Escaped characters
      )),
      '"'
    ),

    // Single-quoted value: simple string, usually does not support escape sequences.
    quoted_value_single: $ => seq(
      "'",
      repeat(token.immediate(/[^']+/)),
      "'"
    ),

    // Standard escape sequence, e.g., \n, \t, \\, \"
    escape_sequence: $ => token.immediate(seq('\\', /(\r\n|\r|\n|[^a-zA-Z0-9]|\n)/)),

    // Whitespace used between tokens, like around the '=' sign.
    _whitespace: $ => token(repeat1(/[ \t]/)),
  }
});

