#ifndef AST_NODE_H
#define AST_NODE_H

#include <stdio.h>
#include <stdlib.h>

// AST Node types
enum NodeType {
    NODE_TYPE_NUMBER,
    NODE_TYPE_VARIABLE,
    NODE_TYPE_BINARY_OP,
    NODE_TYPE_UNARY_OP,
    NODE_TYPE_FUNCTION_CALL
};

struct AstNode;
typedef struct AstNode AstNode;

// AST Node
struct AstNode {
    enum NodeType type;
    union {
        int number;
        char* variable;
        AstNode* left;
        AstNode* right;
        AstNode* function_call;
    } value;
    AstNode* parent;
};

// AST Node manipulation functions
AstNode* create_ast_node(enum NodeType type);
void free_ast_node(AstNode* node);

#endif // AST_NODE_H