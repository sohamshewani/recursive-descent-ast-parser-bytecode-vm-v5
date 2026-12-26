```c
#ifndef TOKENIZER_H
#define TOKENIZER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef enum {
	TOKEN_ERROR,
	TOKEN_INT,
	TOKEN_FLOAT,
	TOKEN_STRING,
	TOKEN_KEYWORD,
	TOKEN_OPERATOR,
	TOKEN_PUNCTUATION,
	TOKEN_EOF
} TokenType;

struct Token {
	TokenType type;
	union {
		int intValue;
		float floatValue;
		char *stringValue;
	};
	const char *keywordValue;
	const char *operatorValue;
	int line;
	int col;
};
typedef struct Token Token;

Token *tokenize(const char *input, int *line);
void freeTokens(Token **tokens);

#endif /* TOKENIZER_H */