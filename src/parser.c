#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 65
#define LARGE_STATE_COUNT 10
#define SYMBOL_COUNT 30
#define ALIAS_COUNT 0
#define TOKEN_COUNT 17
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 9
#define PRODUCTION_ID_COUNT 1

enum ts_symbol_identifiers {
  anon_sym_LF = 1,
  sym_comment = 2,
  anon_sym_export = 3,
  anon_sym_EQ = 4,
  sym_inline_comment = 5,
  sym_variable_name = 6,
  aux_sym_unquoted_value_token1 = 7,
  anon_sym_DQUOTE = 8,
  aux_sym_quoted_value_double_token1 = 9,
  anon_sym_SQUOTE = 10,
  aux_sym_quoted_value_single_token1 = 11,
  sym_escape_sequence = 12,
  anon_sym_DOLLAR = 13,
  anon_sym_DOLLAR_LBRACE = 14,
  anon_sym_RBRACE = 15,
  sym__whitespace = 16,
  sym_source_file = 17,
  sym_line = 18,
  sym_export_statement = 19,
  sym_variable_assignment = 20,
  sym_variable_value = 21,
  sym_unquoted_value = 22,
  sym_quoted_value_double = 23,
  sym_quoted_value_single = 24,
  sym_variable_expansion = 25,
  aux_sym_source_file_repeat1 = 26,
  aux_sym_unquoted_value_repeat1 = 27,
  aux_sym_quoted_value_double_repeat1 = 28,
  aux_sym_quoted_value_single_repeat1 = 29,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [anon_sym_LF] = "\n",
  [sym_comment] = "comment",
  [anon_sym_export] = "export",
  [anon_sym_EQ] = "=",
  [sym_inline_comment] = "inline_comment",
  [sym_variable_name] = "variable_name",
  [aux_sym_unquoted_value_token1] = "unquoted_value_token1",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_quoted_value_double_token1] = "quoted_value_double_token1",
  [anon_sym_SQUOTE] = "'",
  [aux_sym_quoted_value_single_token1] = "quoted_value_single_token1",
  [sym_escape_sequence] = "escape_sequence",
  [anon_sym_DOLLAR] = "$",
  [anon_sym_DOLLAR_LBRACE] = "${",
  [anon_sym_RBRACE] = "}",
  [sym__whitespace] = "_whitespace",
  [sym_source_file] = "source_file",
  [sym_line] = "line",
  [sym_export_statement] = "export_statement",
  [sym_variable_assignment] = "variable_assignment",
  [sym_variable_value] = "variable_value",
  [sym_unquoted_value] = "unquoted_value",
  [sym_quoted_value_double] = "quoted_value_double",
  [sym_quoted_value_single] = "quoted_value_single",
  [sym_variable_expansion] = "variable_expansion",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_unquoted_value_repeat1] = "unquoted_value_repeat1",
  [aux_sym_quoted_value_double_repeat1] = "quoted_value_double_repeat1",
  [aux_sym_quoted_value_single_repeat1] = "quoted_value_single_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [anon_sym_LF] = anon_sym_LF,
  [sym_comment] = sym_comment,
  [anon_sym_export] = anon_sym_export,
  [anon_sym_EQ] = anon_sym_EQ,
  [sym_inline_comment] = sym_inline_comment,
  [sym_variable_name] = sym_variable_name,
  [aux_sym_unquoted_value_token1] = aux_sym_unquoted_value_token1,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_quoted_value_double_token1] = aux_sym_quoted_value_double_token1,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [aux_sym_quoted_value_single_token1] = aux_sym_quoted_value_single_token1,
  [sym_escape_sequence] = sym_escape_sequence,
  [anon_sym_DOLLAR] = anon_sym_DOLLAR,
  [anon_sym_DOLLAR_LBRACE] = anon_sym_DOLLAR_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [sym__whitespace] = sym__whitespace,
  [sym_source_file] = sym_source_file,
  [sym_line] = sym_line,
  [sym_export_statement] = sym_export_statement,
  [sym_variable_assignment] = sym_variable_assignment,
  [sym_variable_value] = sym_variable_value,
  [sym_unquoted_value] = sym_unquoted_value,
  [sym_quoted_value_double] = sym_quoted_value_double,
  [sym_quoted_value_single] = sym_quoted_value_single,
  [sym_variable_expansion] = sym_variable_expansion,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_unquoted_value_repeat1] = aux_sym_unquoted_value_repeat1,
  [aux_sym_quoted_value_double_repeat1] = aux_sym_quoted_value_double_repeat1,
  [aux_sym_quoted_value_single_repeat1] = aux_sym_quoted_value_single_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_LF] = {
    .visible = true,
    .named = false,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_export] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [sym_inline_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_variable_name] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_unquoted_value_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_quoted_value_double_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_quoted_value_single_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_escape_sequence] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_DOLLAR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOLLAR_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [sym__whitespace] = {
    .visible = false,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym_line] = {
    .visible = true,
    .named = true,
  },
  [sym_export_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_variable_assignment] = {
    .visible = true,
    .named = true,
  },
  [sym_variable_value] = {
    .visible = true,
    .named = true,
  },
  [sym_unquoted_value] = {
    .visible = true,
    .named = true,
  },
  [sym_quoted_value_double] = {
    .visible = true,
    .named = true,
  },
  [sym_quoted_value_single] = {
    .visible = true,
    .named = true,
  },
  [sym_variable_expansion] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_unquoted_value_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_quoted_value_double_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_quoted_value_single_repeat1] = {
    .visible = false,
    .named = false,
  },
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 25,
  [26] = 26,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 42,
  [43] = 12,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 48,
  [49] = 13,
  [50] = 50,
  [51] = 51,
  [52] = 52,
  [53] = 53,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 54,
  [63] = 57,
  [64] = 56,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(15);
      ADVANCE_MAP(
        '"', 37,
        '#', 18,
        '$', 46,
        '\'', 41,
        '=', 21,
        '\\', 7,
        'e', 26,
        '}', 48,
        '\t', 2,
        ' ', 2,
      );
      if (('\n' <= lookahead && lookahead <= '\r')) SKIP(14);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(16);
      if (lookahead == '#') ADVANCE(18);
      if (lookahead == 'e') ADVANCE(26);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(1);
      if ((0x0b <= lookahead && lookahead <= '\r')) SKIP(1);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 2:
      ADVANCE_MAP(
        '"', 37,
        '#', 18,
        '$', 46,
        '\'', 41,
        '=', 21,
        'e', 26,
        '}', 48,
        '\t', 2,
        ' ', 2,
      );
      if (('\n' <= lookahead && lookahead <= '\r')) SKIP(2);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 3:
      if (lookahead == '"') ADVANCE(37);
      if (lookahead == '$') ADVANCE(46);
      if (lookahead == '\\') ADVANCE(7);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(39);
      if (lookahead != 0) ADVANCE(40);
      END_STATE();
    case 4:
      if (lookahead == '\'') ADVANCE(41);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(43);
      if (lookahead != 0) ADVANCE(44);
      END_STATE();
    case 5:
      if (lookahead == '=') ADVANCE(21);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(50);
      if (('\n' <= lookahead && lookahead <= '\r')) SKIP(5);
      END_STATE();
    case 6:
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(6);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 7:
      if (lookahead == '"' ||
          lookahead == '$' ||
          lookahead == '\\' ||
          lookahead == '`' ||
          lookahead == 'n' ||
          lookahead == 'r' ||
          lookahead == 't') ADVANCE(45);
      END_STATE();
    case 8:
      if (eof) ADVANCE(15);
      if (lookahead == '\n') ADVANCE(16);
      if (lookahead == '#') ADVANCE(18);
      if (lookahead == 'e') ADVANCE(26);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(1);
      if ((0x0b <= lookahead && lookahead <= '\r')) SKIP(8);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 9:
      if (eof) ADVANCE(15);
      if (lookahead == '\n') ADVANCE(17);
      if (lookahead == '\r') SKIP(11);
      if (lookahead == '"') ADVANCE(38);
      if (lookahead == '#') ADVANCE(18);
      if (lookahead == '$') ADVANCE(46);
      if (lookahead == '\'') ADVANCE(42);
      if (lookahead == '\\') ADVANCE(7);
      if (lookahead == 'e') ADVANCE(34);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(28);
      if (lookahead == 0x0b ||
          lookahead == '\f') ADVANCE(28);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(35);
      if (lookahead != 0) ADVANCE(36);
      END_STATE();
    case 10:
      if (eof) ADVANCE(15);
      if (lookahead == '\n') ADVANCE(17);
      if (lookahead == '\r') SKIP(12);
      if (lookahead == '#') ADVANCE(18);
      if (lookahead == '$') ADVANCE(46);
      if (lookahead == '\\') ADVANCE(7);
      if (lookahead == 'e') ADVANCE(34);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(29);
      if (lookahead == 0x0b ||
          lookahead == '\f') ADVANCE(29);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(35);
      if (lookahead != 0) ADVANCE(36);
      END_STATE();
    case 11:
      if (eof) ADVANCE(15);
      ADVANCE_MAP(
        '\n', 17,
        '"', 37,
        '#', 18,
        '$', 46,
        '\'', 41,
        'e', 26,
        '\t', 49,
        ' ', 49,
      );
      if ((0x0b <= lookahead && lookahead <= '\r')) SKIP(11);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 12:
      if (eof) ADVANCE(15);
      if (lookahead == '\n') ADVANCE(17);
      if (lookahead == '#') ADVANCE(18);
      if (lookahead == '$') ADVANCE(46);
      if (lookahead == 'e') ADVANCE(26);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(49);
      if ((0x0b <= lookahead && lookahead <= '\r')) SKIP(12);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 13:
      if (eof) ADVANCE(15);
      if (lookahead == '\n') ADVANCE(17);
      if (lookahead == '#') ADVANCE(18);
      if (lookahead == '=') ADVANCE(21);
      if (lookahead == 'e') ADVANCE(26);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(49);
      if ((0x0b <= lookahead && lookahead <= '\r')) SKIP(13);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 14:
      if (eof) ADVANCE(15);
      ADVANCE_MAP(
        '"', 37,
        '#', 18,
        '$', 46,
        '\'', 41,
        '=', 21,
        'e', 26,
        '}', 48,
        '\t', 2,
        ' ', 2,
      );
      if (('\n' <= lookahead && lookahead <= '\r')) SKIP(14);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 15:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 16:
      ACCEPT_TOKEN(anon_sym_LF);
      if (lookahead == '\n') ADVANCE(16);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(1);
      END_STATE();
    case 17:
      ACCEPT_TOKEN(anon_sym_LF);
      if (lookahead == '\n') ADVANCE(17);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(49);
      END_STATE();
    case 18:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(18);
      END_STATE();
    case 19:
      ACCEPT_TOKEN(anon_sym_export);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 20:
      ACCEPT_TOKEN(anon_sym_export);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(35);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '#' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(36);
      END_STATE();
    case 21:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 22:
      ACCEPT_TOKEN(sym_variable_name);
      if (lookahead == 'o') ADVANCE(24);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 23:
      ACCEPT_TOKEN(sym_variable_name);
      if (lookahead == 'p') ADVANCE(22);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 24:
      ACCEPT_TOKEN(sym_variable_name);
      if (lookahead == 'r') ADVANCE(25);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 25:
      ACCEPT_TOKEN(sym_variable_name);
      if (lookahead == 't') ADVANCE(19);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 26:
      ACCEPT_TOKEN(sym_variable_name);
      if (lookahead == 'x') ADVANCE(23);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 27:
      ACCEPT_TOKEN(sym_variable_name);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(27);
      END_STATE();
    case 28:
      ACCEPT_TOKEN(aux_sym_unquoted_value_token1);
      if (lookahead == '"') ADVANCE(38);
      if (lookahead == '\'') ADVANCE(42);
      if (lookahead == 'e') ADVANCE(34);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(28);
      if (lookahead == 0x0b ||
          lookahead == '\f') ADVANCE(28);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(35);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          (lookahead < '"' || '$' < lookahead) &&
          lookahead != '\\') ADVANCE(36);
      END_STATE();
    case 29:
      ACCEPT_TOKEN(aux_sym_unquoted_value_token1);
      if (lookahead == 'e') ADVANCE(34);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(29);
      if (lookahead == 0x0b ||
          lookahead == '\f') ADVANCE(29);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(35);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != '#' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(36);
      END_STATE();
    case 30:
      ACCEPT_TOKEN(aux_sym_unquoted_value_token1);
      if (lookahead == 'o') ADVANCE(32);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(35);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '#' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(36);
      END_STATE();
    case 31:
      ACCEPT_TOKEN(aux_sym_unquoted_value_token1);
      if (lookahead == 'p') ADVANCE(30);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(35);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '#' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(36);
      END_STATE();
    case 32:
      ACCEPT_TOKEN(aux_sym_unquoted_value_token1);
      if (lookahead == 'r') ADVANCE(33);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(35);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '#' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(36);
      END_STATE();
    case 33:
      ACCEPT_TOKEN(aux_sym_unquoted_value_token1);
      if (lookahead == 't') ADVANCE(20);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(35);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '#' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(36);
      END_STATE();
    case 34:
      ACCEPT_TOKEN(aux_sym_unquoted_value_token1);
      if (lookahead == 'x') ADVANCE(31);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(35);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '#' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(36);
      END_STATE();
    case 35:
      ACCEPT_TOKEN(aux_sym_unquoted_value_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(35);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '#' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(36);
      END_STATE();
    case 36:
      ACCEPT_TOKEN(aux_sym_unquoted_value_token1);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '#' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(36);
      END_STATE();
    case 37:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 38:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '#' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(36);
      END_STATE();
    case 39:
      ACCEPT_TOKEN(aux_sym_quoted_value_double_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(39);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(40);
      END_STATE();
    case 40:
      ACCEPT_TOKEN(aux_sym_quoted_value_double_token1);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(40);
      END_STATE();
    case 41:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 42:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '#' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(36);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(aux_sym_quoted_value_single_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(43);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(44);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(aux_sym_quoted_value_single_token1);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(44);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(sym_escape_sequence);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(anon_sym_DOLLAR);
      if (lookahead == '{') ADVANCE(47);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(anon_sym_DOLLAR_LBRACE);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(sym__whitespace);
      if (lookahead == '\n') ADVANCE(17);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(49);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(sym__whitespace);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(50);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 8},
  [2] = {.lex_state = 9},
  [3] = {.lex_state = 9},
  [4] = {.lex_state = 9},
  [5] = {.lex_state = 9},
  [6] = {.lex_state = 9},
  [7] = {.lex_state = 9},
  [8] = {.lex_state = 9},
  [9] = {.lex_state = 9},
  [10] = {.lex_state = 10},
  [11] = {.lex_state = 10},
  [12] = {.lex_state = 10},
  [13] = {.lex_state = 10},
  [14] = {.lex_state = 8},
  [15] = {.lex_state = 8},
  [16] = {.lex_state = 13},
  [17] = {.lex_state = 13},
  [18] = {.lex_state = 3},
  [19] = {.lex_state = 13},
  [20] = {.lex_state = 13},
  [21] = {.lex_state = 13},
  [22] = {.lex_state = 13},
  [23] = {.lex_state = 13},
  [24] = {.lex_state = 3},
  [25] = {.lex_state = 13},
  [26] = {.lex_state = 3},
  [27] = {.lex_state = 13},
  [28] = {.lex_state = 13},
  [29] = {.lex_state = 13},
  [30] = {.lex_state = 13},
  [31] = {.lex_state = 8},
  [32] = {.lex_state = 8},
  [33] = {.lex_state = 8},
  [34] = {.lex_state = 8},
  [35] = {.lex_state = 8},
  [36] = {.lex_state = 8},
  [37] = {.lex_state = 8},
  [38] = {.lex_state = 8},
  [39] = {.lex_state = 8},
  [40] = {.lex_state = 8},
  [41] = {.lex_state = 8},
  [42] = {.lex_state = 8},
  [43] = {.lex_state = 3},
  [44] = {.lex_state = 8},
  [45] = {.lex_state = 8},
  [46] = {.lex_state = 8},
  [47] = {.lex_state = 8},
  [48] = {.lex_state = 8},
  [49] = {.lex_state = 3},
  [50] = {.lex_state = 4},
  [51] = {.lex_state = 4},
  [52] = {.lex_state = 4},
  [53] = {.lex_state = 5},
  [54] = {.lex_state = 6},
  [55] = {.lex_state = 0},
  [56] = {.lex_state = 6},
  [57] = {.lex_state = 0},
  [58] = {.lex_state = 6},
  [59] = {.lex_state = 5},
  [60] = {.lex_state = 0},
  [61] = {.lex_state = 0},
  [62] = {.lex_state = 6},
  [63] = {.lex_state = 0},
  [64] = {.lex_state = 6},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_comment] = ACTIONS(1),
    [anon_sym_export] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [sym_inline_comment] = ACTIONS(1),
    [sym_variable_name] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [anon_sym_SQUOTE] = ACTIONS(1),
    [sym_escape_sequence] = ACTIONS(1),
    [anon_sym_DOLLAR] = ACTIONS(1),
    [anon_sym_DOLLAR_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(60),
    [sym_line] = STATE(15),
    [sym_export_statement] = STATE(38),
    [sym_variable_assignment] = STATE(38),
    [aux_sym_source_file_repeat1] = STATE(15),
    [ts_builtin_sym_end] = ACTIONS(3),
    [anon_sym_LF] = ACTIONS(5),
    [sym_comment] = ACTIONS(7),
    [anon_sym_export] = ACTIONS(9),
    [sym_variable_name] = ACTIONS(11),
  },
  [2] = {
    [sym_variable_value] = STATE(27),
    [sym_unquoted_value] = STATE(29),
    [sym_quoted_value_double] = STATE(29),
    [sym_quoted_value_single] = STATE(29),
    [sym_variable_expansion] = STATE(11),
    [aux_sym_unquoted_value_repeat1] = STATE(11),
    [ts_builtin_sym_end] = ACTIONS(13),
    [anon_sym_LF] = ACTIONS(15),
    [sym_comment] = ACTIONS(15),
    [anon_sym_export] = ACTIONS(15),
    [sym_inline_comment] = ACTIONS(17),
    [sym_variable_name] = ACTIONS(15),
    [aux_sym_unquoted_value_token1] = ACTIONS(19),
    [anon_sym_DQUOTE] = ACTIONS(21),
    [anon_sym_SQUOTE] = ACTIONS(23),
    [sym_escape_sequence] = ACTIONS(25),
    [anon_sym_DOLLAR] = ACTIONS(27),
    [anon_sym_DOLLAR_LBRACE] = ACTIONS(29),
    [sym__whitespace] = ACTIONS(31),
  },
  [3] = {
    [sym_variable_value] = STATE(20),
    [sym_unquoted_value] = STATE(29),
    [sym_quoted_value_double] = STATE(29),
    [sym_quoted_value_single] = STATE(29),
    [sym_variable_expansion] = STATE(11),
    [aux_sym_unquoted_value_repeat1] = STATE(11),
    [ts_builtin_sym_end] = ACTIONS(33),
    [anon_sym_LF] = ACTIONS(35),
    [sym_comment] = ACTIONS(35),
    [anon_sym_export] = ACTIONS(35),
    [sym_inline_comment] = ACTIONS(37),
    [sym_variable_name] = ACTIONS(35),
    [aux_sym_unquoted_value_token1] = ACTIONS(19),
    [anon_sym_DQUOTE] = ACTIONS(21),
    [anon_sym_SQUOTE] = ACTIONS(23),
    [sym_escape_sequence] = ACTIONS(25),
    [anon_sym_DOLLAR] = ACTIONS(27),
    [anon_sym_DOLLAR_LBRACE] = ACTIONS(29),
    [sym__whitespace] = ACTIONS(39),
  },
  [4] = {
    [sym_variable_value] = STATE(16),
    [sym_unquoted_value] = STATE(29),
    [sym_quoted_value_double] = STATE(29),
    [sym_quoted_value_single] = STATE(29),
    [sym_variable_expansion] = STATE(11),
    [aux_sym_unquoted_value_repeat1] = STATE(11),
    [ts_builtin_sym_end] = ACTIONS(41),
    [anon_sym_LF] = ACTIONS(43),
    [sym_comment] = ACTIONS(43),
    [anon_sym_export] = ACTIONS(43),
    [sym_inline_comment] = ACTIONS(45),
    [sym_variable_name] = ACTIONS(43),
    [aux_sym_unquoted_value_token1] = ACTIONS(19),
    [anon_sym_DQUOTE] = ACTIONS(21),
    [anon_sym_SQUOTE] = ACTIONS(23),
    [sym_escape_sequence] = ACTIONS(25),
    [anon_sym_DOLLAR] = ACTIONS(27),
    [anon_sym_DOLLAR_LBRACE] = ACTIONS(29),
    [sym__whitespace] = ACTIONS(47),
  },
  [5] = {
    [sym_variable_value] = STATE(17),
    [sym_unquoted_value] = STATE(29),
    [sym_quoted_value_double] = STATE(29),
    [sym_quoted_value_single] = STATE(29),
    [sym_variable_expansion] = STATE(11),
    [aux_sym_unquoted_value_repeat1] = STATE(11),
    [ts_builtin_sym_end] = ACTIONS(49),
    [anon_sym_LF] = ACTIONS(51),
    [sym_comment] = ACTIONS(51),
    [anon_sym_export] = ACTIONS(51),
    [sym_inline_comment] = ACTIONS(53),
    [sym_variable_name] = ACTIONS(51),
    [aux_sym_unquoted_value_token1] = ACTIONS(19),
    [anon_sym_DQUOTE] = ACTIONS(21),
    [anon_sym_SQUOTE] = ACTIONS(23),
    [sym_escape_sequence] = ACTIONS(25),
    [anon_sym_DOLLAR] = ACTIONS(27),
    [anon_sym_DOLLAR_LBRACE] = ACTIONS(29),
    [sym__whitespace] = ACTIONS(55),
  },
  [6] = {
    [sym_variable_value] = STATE(21),
    [sym_unquoted_value] = STATE(29),
    [sym_quoted_value_double] = STATE(29),
    [sym_quoted_value_single] = STATE(29),
    [sym_variable_expansion] = STATE(11),
    [aux_sym_unquoted_value_repeat1] = STATE(11),
    [ts_builtin_sym_end] = ACTIONS(57),
    [anon_sym_LF] = ACTIONS(59),
    [sym_comment] = ACTIONS(59),
    [anon_sym_export] = ACTIONS(59),
    [sym_inline_comment] = ACTIONS(61),
    [sym_variable_name] = ACTIONS(59),
    [aux_sym_unquoted_value_token1] = ACTIONS(19),
    [anon_sym_DQUOTE] = ACTIONS(21),
    [anon_sym_SQUOTE] = ACTIONS(23),
    [sym_escape_sequence] = ACTIONS(25),
    [anon_sym_DOLLAR] = ACTIONS(27),
    [anon_sym_DOLLAR_LBRACE] = ACTIONS(29),
    [sym__whitespace] = ACTIONS(63),
  },
  [7] = {
    [sym_variable_value] = STATE(17),
    [sym_unquoted_value] = STATE(29),
    [sym_quoted_value_double] = STATE(29),
    [sym_quoted_value_single] = STATE(29),
    [sym_variable_expansion] = STATE(11),
    [aux_sym_unquoted_value_repeat1] = STATE(11),
    [ts_builtin_sym_end] = ACTIONS(49),
    [anon_sym_LF] = ACTIONS(51),
    [sym_comment] = ACTIONS(51),
    [anon_sym_export] = ACTIONS(51),
    [sym_inline_comment] = ACTIONS(53),
    [sym_variable_name] = ACTIONS(51),
    [aux_sym_unquoted_value_token1] = ACTIONS(19),
    [anon_sym_DQUOTE] = ACTIONS(21),
    [anon_sym_SQUOTE] = ACTIONS(23),
    [sym_escape_sequence] = ACTIONS(25),
    [anon_sym_DOLLAR] = ACTIONS(27),
    [anon_sym_DOLLAR_LBRACE] = ACTIONS(29),
    [sym__whitespace] = ACTIONS(65),
  },
  [8] = {
    [sym_variable_value] = STATE(27),
    [sym_unquoted_value] = STATE(29),
    [sym_quoted_value_double] = STATE(29),
    [sym_quoted_value_single] = STATE(29),
    [sym_variable_expansion] = STATE(11),
    [aux_sym_unquoted_value_repeat1] = STATE(11),
    [ts_builtin_sym_end] = ACTIONS(13),
    [anon_sym_LF] = ACTIONS(15),
    [sym_comment] = ACTIONS(15),
    [anon_sym_export] = ACTIONS(15),
    [sym_inline_comment] = ACTIONS(17),
    [sym_variable_name] = ACTIONS(15),
    [aux_sym_unquoted_value_token1] = ACTIONS(19),
    [anon_sym_DQUOTE] = ACTIONS(21),
    [anon_sym_SQUOTE] = ACTIONS(23),
    [sym_escape_sequence] = ACTIONS(25),
    [anon_sym_DOLLAR] = ACTIONS(27),
    [anon_sym_DOLLAR_LBRACE] = ACTIONS(29),
    [sym__whitespace] = ACTIONS(67),
  },
  [9] = {
    [sym_variable_value] = STATE(30),
    [sym_unquoted_value] = STATE(29),
    [sym_quoted_value_double] = STATE(29),
    [sym_quoted_value_single] = STATE(29),
    [sym_variable_expansion] = STATE(11),
    [aux_sym_unquoted_value_repeat1] = STATE(11),
    [ts_builtin_sym_end] = ACTIONS(69),
    [anon_sym_LF] = ACTIONS(71),
    [sym_comment] = ACTIONS(71),
    [anon_sym_export] = ACTIONS(71),
    [sym_inline_comment] = ACTIONS(73),
    [sym_variable_name] = ACTIONS(71),
    [aux_sym_unquoted_value_token1] = ACTIONS(19),
    [anon_sym_DQUOTE] = ACTIONS(21),
    [anon_sym_SQUOTE] = ACTIONS(23),
    [sym_escape_sequence] = ACTIONS(25),
    [anon_sym_DOLLAR] = ACTIONS(27),
    [anon_sym_DOLLAR_LBRACE] = ACTIONS(29),
    [sym__whitespace] = ACTIONS(75),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 7,
    ACTIONS(77), 1,
      ts_builtin_sym_end,
    ACTIONS(81), 1,
      aux_sym_unquoted_value_token1,
    ACTIONS(84), 1,
      sym_escape_sequence,
    ACTIONS(87), 1,
      anon_sym_DOLLAR,
    ACTIONS(90), 1,
      anon_sym_DOLLAR_LBRACE,
    STATE(10), 2,
      sym_variable_expansion,
      aux_sym_unquoted_value_repeat1,
    ACTIONS(79), 6,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_inline_comment,
      sym_variable_name,
      sym__whitespace,
  [28] = 7,
    ACTIONS(27), 1,
      anon_sym_DOLLAR,
    ACTIONS(29), 1,
      anon_sym_DOLLAR_LBRACE,
    ACTIONS(93), 1,
      ts_builtin_sym_end,
    ACTIONS(97), 1,
      aux_sym_unquoted_value_token1,
    ACTIONS(99), 1,
      sym_escape_sequence,
    STATE(10), 2,
      sym_variable_expansion,
      aux_sym_unquoted_value_repeat1,
    ACTIONS(95), 6,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_inline_comment,
      sym_variable_name,
      sym__whitespace,
  [56] = 2,
    ACTIONS(101), 2,
      ts_builtin_sym_end,
      sym_escape_sequence,
    ACTIONS(103), 9,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_inline_comment,
      sym_variable_name,
      aux_sym_unquoted_value_token1,
      anon_sym_DOLLAR,
      anon_sym_DOLLAR_LBRACE,
      sym__whitespace,
  [72] = 2,
    ACTIONS(105), 2,
      ts_builtin_sym_end,
      sym_escape_sequence,
    ACTIONS(107), 9,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_inline_comment,
      sym_variable_name,
      aux_sym_unquoted_value_token1,
      anon_sym_DOLLAR,
      anon_sym_DOLLAR_LBRACE,
      sym__whitespace,
  [88] = 7,
    ACTIONS(109), 1,
      ts_builtin_sym_end,
    ACTIONS(111), 1,
      anon_sym_LF,
    ACTIONS(114), 1,
      sym_comment,
    ACTIONS(117), 1,
      anon_sym_export,
    ACTIONS(120), 1,
      sym_variable_name,
    STATE(14), 2,
      sym_line,
      aux_sym_source_file_repeat1,
    STATE(38), 2,
      sym_export_statement,
      sym_variable_assignment,
  [112] = 7,
    ACTIONS(7), 1,
      sym_comment,
    ACTIONS(9), 1,
      anon_sym_export,
    ACTIONS(11), 1,
      sym_variable_name,
    ACTIONS(123), 1,
      ts_builtin_sym_end,
    ACTIONS(125), 1,
      anon_sym_LF,
    STATE(14), 2,
      sym_line,
      aux_sym_source_file_repeat1,
    STATE(38), 2,
      sym_export_statement,
      sym_variable_assignment,
  [136] = 4,
    ACTIONS(127), 1,
      ts_builtin_sym_end,
    ACTIONS(131), 1,
      sym_inline_comment,
    ACTIONS(133), 1,
      sym__whitespace,
    ACTIONS(129), 4,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [152] = 4,
    ACTIONS(41), 1,
      ts_builtin_sym_end,
    ACTIONS(45), 1,
      sym_inline_comment,
    ACTIONS(47), 1,
      sym__whitespace,
    ACTIONS(43), 4,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [168] = 5,
    ACTIONS(135), 1,
      anon_sym_DQUOTE,
    ACTIONS(139), 1,
      anon_sym_DOLLAR,
    ACTIONS(141), 1,
      anon_sym_DOLLAR_LBRACE,
    ACTIONS(137), 2,
      aux_sym_quoted_value_double_token1,
      sym_escape_sequence,
    STATE(26), 2,
      sym_variable_expansion,
      aux_sym_quoted_value_double_repeat1,
  [186] = 4,
    ACTIONS(143), 1,
      ts_builtin_sym_end,
    ACTIONS(147), 1,
      anon_sym_EQ,
    ACTIONS(149), 1,
      sym__whitespace,
    ACTIONS(145), 4,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [202] = 4,
    ACTIONS(49), 1,
      ts_builtin_sym_end,
    ACTIONS(53), 1,
      sym_inline_comment,
    ACTIONS(55), 1,
      sym__whitespace,
    ACTIONS(51), 4,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [218] = 4,
    ACTIONS(13), 1,
      ts_builtin_sym_end,
    ACTIONS(17), 1,
      sym_inline_comment,
    ACTIONS(67), 1,
      sym__whitespace,
    ACTIONS(15), 4,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [234] = 2,
    ACTIONS(151), 1,
      ts_builtin_sym_end,
    ACTIONS(153), 6,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_inline_comment,
      sym_variable_name,
      sym__whitespace,
  [246] = 2,
    ACTIONS(155), 1,
      ts_builtin_sym_end,
    ACTIONS(157), 6,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_inline_comment,
      sym_variable_name,
      sym__whitespace,
  [258] = 5,
    ACTIONS(159), 1,
      anon_sym_DQUOTE,
    ACTIONS(164), 1,
      anon_sym_DOLLAR,
    ACTIONS(167), 1,
      anon_sym_DOLLAR_LBRACE,
    ACTIONS(161), 2,
      aux_sym_quoted_value_double_token1,
      sym_escape_sequence,
    STATE(24), 2,
      sym_variable_expansion,
      aux_sym_quoted_value_double_repeat1,
  [276] = 2,
    ACTIONS(170), 1,
      ts_builtin_sym_end,
    ACTIONS(172), 6,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_inline_comment,
      sym_variable_name,
      sym__whitespace,
  [288] = 5,
    ACTIONS(139), 1,
      anon_sym_DOLLAR,
    ACTIONS(141), 1,
      anon_sym_DOLLAR_LBRACE,
    ACTIONS(174), 1,
      anon_sym_DQUOTE,
    ACTIONS(176), 2,
      aux_sym_quoted_value_double_token1,
      sym_escape_sequence,
    STATE(24), 2,
      sym_variable_expansion,
      aux_sym_quoted_value_double_repeat1,
  [306] = 4,
    ACTIONS(69), 1,
      ts_builtin_sym_end,
    ACTIONS(73), 1,
      sym_inline_comment,
    ACTIONS(75), 1,
      sym__whitespace,
    ACTIONS(71), 4,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [322] = 2,
    ACTIONS(178), 1,
      ts_builtin_sym_end,
    ACTIONS(180), 6,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_inline_comment,
      sym_variable_name,
      sym__whitespace,
  [334] = 2,
    ACTIONS(182), 1,
      ts_builtin_sym_end,
    ACTIONS(184), 6,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_inline_comment,
      sym_variable_name,
      sym__whitespace,
  [346] = 4,
    ACTIONS(186), 1,
      ts_builtin_sym_end,
    ACTIONS(190), 1,
      sym_inline_comment,
    ACTIONS(192), 1,
      sym__whitespace,
    ACTIONS(188), 4,
      anon_sym_LF,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [362] = 3,
    ACTIONS(73), 1,
      sym_inline_comment,
    ACTIONS(69), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(71), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [375] = 3,
    ACTIONS(131), 1,
      sym_inline_comment,
    ACTIONS(127), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(129), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [388] = 3,
    ACTIONS(190), 1,
      sym_inline_comment,
    ACTIONS(186), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(188), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [401] = 3,
    ACTIONS(198), 1,
      sym_inline_comment,
    ACTIONS(194), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(196), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [414] = 3,
    ACTIONS(45), 1,
      sym_inline_comment,
    ACTIONS(41), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(43), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [427] = 3,
    ACTIONS(204), 1,
      sym_inline_comment,
    ACTIONS(200), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(202), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [440] = 2,
    ACTIONS(206), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(208), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [450] = 2,
    ACTIONS(210), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(212), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [460] = 2,
    ACTIONS(127), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(129), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [470] = 2,
    ACTIONS(69), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(71), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [480] = 2,
    ACTIONS(41), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(43), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [490] = 2,
    ACTIONS(194), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(196), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [500] = 2,
    ACTIONS(101), 2,
      aux_sym_quoted_value_double_token1,
      sym_escape_sequence,
    ACTIONS(103), 3,
      anon_sym_DQUOTE,
      anon_sym_DOLLAR,
      anon_sym_DOLLAR_LBRACE,
  [510] = 2,
    ACTIONS(186), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(188), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [520] = 2,
    ACTIONS(49), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(51), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [530] = 2,
    ACTIONS(13), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(15), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [540] = 2,
    ACTIONS(200), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(202), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [550] = 2,
    ACTIONS(214), 2,
      ts_builtin_sym_end,
      anon_sym_LF,
    ACTIONS(216), 3,
      sym_comment,
      anon_sym_export,
      sym_variable_name,
  [560] = 2,
    ACTIONS(105), 2,
      aux_sym_quoted_value_double_token1,
      sym_escape_sequence,
    ACTIONS(107), 3,
      anon_sym_DQUOTE,
      anon_sym_DOLLAR,
      anon_sym_DOLLAR_LBRACE,
  [570] = 3,
    ACTIONS(218), 1,
      anon_sym_SQUOTE,
    ACTIONS(220), 1,
      aux_sym_quoted_value_single_token1,
    STATE(50), 1,
      aux_sym_quoted_value_single_repeat1,
  [580] = 3,
    ACTIONS(223), 1,
      anon_sym_SQUOTE,
    ACTIONS(225), 1,
      aux_sym_quoted_value_single_token1,
    STATE(50), 1,
      aux_sym_quoted_value_single_repeat1,
  [590] = 3,
    ACTIONS(227), 1,
      anon_sym_SQUOTE,
    ACTIONS(229), 1,
      aux_sym_quoted_value_single_token1,
    STATE(51), 1,
      aux_sym_quoted_value_single_repeat1,
  [600] = 2,
    ACTIONS(231), 1,
      anon_sym_EQ,
    ACTIONS(233), 1,
      sym__whitespace,
  [607] = 1,
    ACTIONS(235), 1,
      sym_variable_name,
  [611] = 1,
    ACTIONS(237), 1,
      anon_sym_EQ,
  [615] = 1,
    ACTIONS(239), 1,
      sym_variable_name,
  [619] = 1,
    ACTIONS(241), 1,
      anon_sym_RBRACE,
  [623] = 1,
    ACTIONS(243), 1,
      sym_variable_name,
  [627] = 1,
    ACTIONS(245), 1,
      sym__whitespace,
  [631] = 1,
    ACTIONS(247), 1,
      ts_builtin_sym_end,
  [635] = 1,
    ACTIONS(249), 1,
      anon_sym_EQ,
  [639] = 1,
    ACTIONS(251), 1,
      sym_variable_name,
  [643] = 1,
    ACTIONS(253), 1,
      anon_sym_RBRACE,
  [647] = 1,
    ACTIONS(255), 1,
      sym_variable_name,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(10)] = 0,
  [SMALL_STATE(11)] = 28,
  [SMALL_STATE(12)] = 56,
  [SMALL_STATE(13)] = 72,
  [SMALL_STATE(14)] = 88,
  [SMALL_STATE(15)] = 112,
  [SMALL_STATE(16)] = 136,
  [SMALL_STATE(17)] = 152,
  [SMALL_STATE(18)] = 168,
  [SMALL_STATE(19)] = 186,
  [SMALL_STATE(20)] = 202,
  [SMALL_STATE(21)] = 218,
  [SMALL_STATE(22)] = 234,
  [SMALL_STATE(23)] = 246,
  [SMALL_STATE(24)] = 258,
  [SMALL_STATE(25)] = 276,
  [SMALL_STATE(26)] = 288,
  [SMALL_STATE(27)] = 306,
  [SMALL_STATE(28)] = 322,
  [SMALL_STATE(29)] = 334,
  [SMALL_STATE(30)] = 346,
  [SMALL_STATE(31)] = 362,
  [SMALL_STATE(32)] = 375,
  [SMALL_STATE(33)] = 388,
  [SMALL_STATE(34)] = 401,
  [SMALL_STATE(35)] = 414,
  [SMALL_STATE(36)] = 427,
  [SMALL_STATE(37)] = 440,
  [SMALL_STATE(38)] = 450,
  [SMALL_STATE(39)] = 460,
  [SMALL_STATE(40)] = 470,
  [SMALL_STATE(41)] = 480,
  [SMALL_STATE(42)] = 490,
  [SMALL_STATE(43)] = 500,
  [SMALL_STATE(44)] = 510,
  [SMALL_STATE(45)] = 520,
  [SMALL_STATE(46)] = 530,
  [SMALL_STATE(47)] = 540,
  [SMALL_STATE(48)] = 550,
  [SMALL_STATE(49)] = 560,
  [SMALL_STATE(50)] = 570,
  [SMALL_STATE(51)] = 580,
  [SMALL_STATE(52)] = 590,
  [SMALL_STATE(53)] = 600,
  [SMALL_STATE(54)] = 607,
  [SMALL_STATE(55)] = 611,
  [SMALL_STATE(56)] = 615,
  [SMALL_STATE(57)] = 619,
  [SMALL_STATE(58)] = 623,
  [SMALL_STATE(59)] = 627,
  [SMALL_STATE(60)] = 631,
  [SMALL_STATE(61)] = 635,
  [SMALL_STATE(62)] = 639,
  [SMALL_STATE(63)] = 643,
  [SMALL_STATE(64)] = 647,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [7] = {.entry = {.count = 1, .reusable = false}}, SHIFT(38),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(59),
  [11] = {.entry = {.count = 1, .reusable = false}}, SHIFT(53),
  [13] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_export_statement, 5, 0, 0),
  [15] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_export_statement, 5, 0, 0),
  [17] = {.entry = {.count = 1, .reusable = false}}, SHIFT(40),
  [19] = {.entry = {.count = 1, .reusable = false}}, SHIFT(11),
  [21] = {.entry = {.count = 1, .reusable = false}}, SHIFT(18),
  [23] = {.entry = {.count = 1, .reusable = false}}, SHIFT(52),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [27] = {.entry = {.count = 1, .reusable = false}}, SHIFT(54),
  [29] = {.entry = {.count = 1, .reusable = false}}, SHIFT(56),
  [31] = {.entry = {.count = 1, .reusable = false}}, SHIFT(9),
  [33] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_assignment, 2, 0, 0),
  [35] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable_assignment, 2, 0, 0),
  [37] = {.entry = {.count = 1, .reusable = false}}, SHIFT(45),
  [39] = {.entry = {.count = 1, .reusable = false}}, SHIFT(5),
  [41] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_assignment, 4, 0, 0),
  [43] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable_assignment, 4, 0, 0),
  [45] = {.entry = {.count = 1, .reusable = false}}, SHIFT(39),
  [47] = {.entry = {.count = 1, .reusable = false}}, SHIFT(32),
  [49] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_assignment, 3, 0, 0),
  [51] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable_assignment, 3, 0, 0),
  [53] = {.entry = {.count = 1, .reusable = false}}, SHIFT(41),
  [55] = {.entry = {.count = 1, .reusable = false}}, SHIFT(35),
  [57] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_export_statement, 4, 0, 0),
  [59] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_export_statement, 4, 0, 0),
  [61] = {.entry = {.count = 1, .reusable = false}}, SHIFT(46),
  [63] = {.entry = {.count = 1, .reusable = false}}, SHIFT(8),
  [65] = {.entry = {.count = 1, .reusable = false}}, SHIFT(4),
  [67] = {.entry = {.count = 1, .reusable = false}}, SHIFT(31),
  [69] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_export_statement, 6, 0, 0),
  [71] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_export_statement, 6, 0, 0),
  [73] = {.entry = {.count = 1, .reusable = false}}, SHIFT(44),
  [75] = {.entry = {.count = 1, .reusable = false}}, SHIFT(33),
  [77] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_unquoted_value_repeat1, 2, 0, 0),
  [79] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_unquoted_value_repeat1, 2, 0, 0),
  [81] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_value_repeat1, 2, 0, 0), SHIFT_REPEAT(10),
  [84] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_unquoted_value_repeat1, 2, 0, 0), SHIFT_REPEAT(10),
  [87] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_value_repeat1, 2, 0, 0), SHIFT_REPEAT(54),
  [90] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_value_repeat1, 2, 0, 0), SHIFT_REPEAT(56),
  [93] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unquoted_value, 1, 0, 0),
  [95] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_unquoted_value, 1, 0, 0),
  [97] = {.entry = {.count = 1, .reusable = false}}, SHIFT(10),
  [99] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [101] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_expansion, 3, 0, 0),
  [103] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable_expansion, 3, 0, 0),
  [105] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_expansion, 2, 0, 0),
  [107] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable_expansion, 2, 0, 0),
  [109] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [111] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(14),
  [114] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(38),
  [117] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(59),
  [120] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(53),
  [123] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [125] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [127] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_assignment, 5, 0, 0),
  [129] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable_assignment, 5, 0, 0),
  [131] = {.entry = {.count = 1, .reusable = false}}, SHIFT(42),
  [133] = {.entry = {.count = 1, .reusable = false}}, SHIFT(34),
  [135] = {.entry = {.count = 1, .reusable = false}}, SHIFT(22),
  [137] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [139] = {.entry = {.count = 1, .reusable = false}}, SHIFT(62),
  [141] = {.entry = {.count = 1, .reusable = false}}, SHIFT(64),
  [143] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_export_statement, 3, 0, 0),
  [145] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_export_statement, 3, 0, 0),
  [147] = {.entry = {.count = 1, .reusable = false}}, SHIFT(6),
  [149] = {.entry = {.count = 1, .reusable = false}}, SHIFT(55),
  [151] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_quoted_value_double, 2, 0, 0),
  [153] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_quoted_value_double, 2, 0, 0),
  [155] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_quoted_value_double, 3, 0, 0),
  [157] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_quoted_value_double, 3, 0, 0),
  [159] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_quoted_value_double_repeat1, 2, 0, 0),
  [161] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_quoted_value_double_repeat1, 2, 0, 0), SHIFT_REPEAT(24),
  [164] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_quoted_value_double_repeat1, 2, 0, 0), SHIFT_REPEAT(62),
  [167] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_quoted_value_double_repeat1, 2, 0, 0), SHIFT_REPEAT(64),
  [170] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_quoted_value_single, 3, 0, 0),
  [172] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_quoted_value_single, 3, 0, 0),
  [174] = {.entry = {.count = 1, .reusable = false}}, SHIFT(23),
  [176] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [178] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_quoted_value_single, 2, 0, 0),
  [180] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_quoted_value_single, 2, 0, 0),
  [182] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_value, 1, 0, 0),
  [184] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable_value, 1, 0, 0),
  [186] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_export_statement, 7, 0, 0),
  [188] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_export_statement, 7, 0, 0),
  [190] = {.entry = {.count = 1, .reusable = false}}, SHIFT(47),
  [192] = {.entry = {.count = 1, .reusable = false}}, SHIFT(36),
  [194] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_assignment, 6, 0, 0),
  [196] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable_assignment, 6, 0, 0),
  [198] = {.entry = {.count = 1, .reusable = false}}, SHIFT(37),
  [200] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_export_statement, 8, 0, 0),
  [202] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_export_statement, 8, 0, 0),
  [204] = {.entry = {.count = 1, .reusable = false}}, SHIFT(48),
  [206] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_assignment, 7, 0, 0),
  [208] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable_assignment, 7, 0, 0),
  [210] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_line, 1, 0, 0),
  [212] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_line, 1, 0, 0),
  [214] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_export_statement, 9, 0, 0),
  [216] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_export_statement, 9, 0, 0),
  [218] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_quoted_value_single_repeat1, 2, 0, 0),
  [220] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_quoted_value_single_repeat1, 2, 0, 0), SHIFT_REPEAT(50),
  [223] = {.entry = {.count = 1, .reusable = false}}, SHIFT(25),
  [225] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [227] = {.entry = {.count = 1, .reusable = false}}, SHIFT(28),
  [229] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [231] = {.entry = {.count = 1, .reusable = false}}, SHIFT(3),
  [233] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [235] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [237] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [239] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [241] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [243] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [245] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [247] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [249] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [251] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [253] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [255] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_dotenv(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
