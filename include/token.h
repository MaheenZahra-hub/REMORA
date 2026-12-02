#ifndef TOKEN_H
#define TOKEN_H

// Description:-
// Defines all token types (keywords, data types, operators, punctuation, literals),
// a helper to convert TokenType values to readable names, and the Token struct
// used to pass scanned tokens to the parser.

#include <string>

enum TokenType {
    // Keywords & Data Types
    KW_LAUNCH, KW_CRAFT, KW_GIVES, KW_FORM, KW_FIXED,
    KW_WHEN, KW_OTHERWISE, KW_REPEAT, KW_WHILE, KW_YIELD, KW_DISPLAY,
    TYPE_WHOLE, TYPE_DECIMAL, TYPE_TEXT, TYPE_TRUTH, TYPE_NOTHING,
    LIT_YES, LIT_NO,

    // Word Operators
    OP_IS, OP_ISNT, OP_ABOVE, OP_BELOW, OP_ATLEAST, OP_ATMOST,
    OP_AND, OP_OR, OP_NOT,

    // Symbol Operators
    OP_PLUS, OP_MINUS, OP_MULT, OP_DIV, OP_MOD, OP_ASSIGN,

    // Punctuation
    LPAREN, RPAREN, LBRACE, RBRACE, COLON, SEMICOLON, COMMA,

    // Identifiers & Literals
    IDENTIFIER,
    LIT_WHOLE,
    LIT_DECIMAL,
    LIT_TEXT,

    // End of File
    END_OF_FILE
};

inline const char* tokenTypeToString(TokenType type) {
    switch (type) {
        // Keywords & Data Types
        case KW_LAUNCH:     return "KW_LAUNCH";
        case KW_CRAFT:      return "KW_CRAFT";
        case KW_GIVES:      return "KW_GIVES";
        case KW_FORM:       return "KW_FORM";
        case KW_FIXED:      return "KW_FIXED";
        case KW_WHEN:       return "KW_WHEN";
        case KW_OTHERWISE:  return "KW_OTHERWISE";
        case KW_REPEAT:     return "KW_REPEAT";
        case KW_WHILE:      return "KW_WHILE";
        case KW_YIELD:      return "KW_YIELD";
        case KW_DISPLAY:    return "KW_DISPLAY";
        case TYPE_WHOLE:    return "TYPE_WHOLE";
        case TYPE_DECIMAL:  return "TYPE_DECIMAL";
        case TYPE_TEXT:     return "TYPE_TEXT";
        case TYPE_TRUTH:    return "TYPE_TRUTH";
        case TYPE_NOTHING:  return "TYPE_NOTHING";
        case LIT_YES:       return "LIT_YES";
        case LIT_NO:        return "LIT_NO";

        // Word Operators
        case OP_IS:         return "OP_IS";
        case OP_ISNT:       return "OP_ISNT";
        case OP_ABOVE:      return "OP_ABOVE";
        case OP_BELOW:      return "OP_BELOW";
        case OP_ATLEAST:    return "OP_ATLEAST";
        case OP_ATMOST:     return "OP_ATMOST";
        case OP_AND:        return "OP_AND";
        case OP_OR:         return "OP_OR";
        case OP_NOT:        return "OP_NOT";

        // Symbol Operators
        case OP_PLUS:       return "OP_PLUS";
        case OP_MINUS:      return "OP_MINUS";
        case OP_MULT:       return "OP_MULT";
        case OP_DIV:        return "OP_DIV";
        case OP_MOD:        return "OP_MOD";
        case OP_ASSIGN:     return "OP_ASSIGN";

        // Punctuation
        case LPAREN:        return "LPAREN";
        case RPAREN:        return "RPAREN";
        case LBRACE:        return "LBRACE";
        case RBRACE:        return "RBRACE";
        case COLON:         return "COLON";
        case SEMICOLON:     return "SEMICOLON";
        case COMMA:         return "COMMA";

        // Identifiers & Literals
        case IDENTIFIER:    return "IDENTIFIER";
        case LIT_WHOLE:     return "LIT_WHOLE";
        case LIT_DECIMAL:   return "LIT_DECIMAL";
        case LIT_TEXT:      return "LIT_TEXT";

        // End of File
        case END_OF_FILE:   return "END_OF_FILE";

        default:            return "UNKNOWN";
    }
}

struct Token {
    TokenType type;
    std::string lexeme;
    int line;
};

#endif