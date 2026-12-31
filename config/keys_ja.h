#pragma once
#include <dt-bindings/zmk/keys.h>

/* 日本語配列（Windows JIS 前提） */
#define JP_HANZEN GRAVE
#define JP_ZKHK JP_HANZEN
#define JP_EISU CAPS
#define JP_KANA INT2
#define JP_HENKAN INT4
#define JP_MUHENKAN INT5

#define JP_MINUS MINUS
#define JP_CARET EQUAL
#define JP_YEN INT3
#define JP_BACKSLASH INT1
#define JP_AT LBKT
#define JP_LBRACKET RBKT
#define JP_SEMI SEMI
#define JP_COLON SQT
#define JP_RBRACKET NUHS
#define JP_COMMA COMMA
#define JP_DOT DOT
#define JP_SLASH SLASH

#define JP_EXCL LS(N1)
#define JP_DQUOTE LS(N2)
#define JP_HASH LS(N3)
#define JP_DOLLAR LS(N4)
#define JP_PERCENT LS(N5)
#define JP_AMPERSAND LS(N6)
#define JP_QUOTE LS(N7)
#define JP_LPAREN LS(N8)
#define JP_RPAREN LS(N9)
#define JP_EQUAL LS(JP_MINUS)
#define JP_TILDE LS(JP_CARET)
#define JP_PIPE LS(JP_YEN)
#define JP_BACKQUOTE LS(JP_AT)
#define JP_LBRACE LS(JP_LBRACKET)
#define JP_PLUS LS(JP_SEMI)
#define JP_ASTERISK LS(JP_COLON)
#define JP_RBRACE LS(JP_RBRACKET)
#define JP_LESS_THAN LS(JP_COMMA)
#define JP_GREATER_THAN LS(JP_DOT)
#define JP_QUESTION LS(JP_SLASH)
#define JP_UNDERSCORE LS(JP_BACKSLASH)
