#ifndef PARSER_H
#define PARSER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Abstract Syntax Tree (AST) Node
struct AstNode;
typedef struct AstNode AstNode;

// Bytecode Instruction
struct Bytecode;
typedef struct Bytecode Bytecode;

// Parser functions
AstNode* parse_expression(const char* input);

#endif // PARSER_H