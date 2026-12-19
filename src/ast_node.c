#include "ast_node.h"

AstNode* create_ast_node(enum NodeType type) {
    AstNode* node = (AstNode*) malloc(sizeof(AstNode));
    node->type = type;
    node->value.number = 0;
    node->value.variable = NULL;
    node->value.left = NULL;
    node->value.right = NULL;
    node->value.function_call = NULL;
    node->parent = NULL;
    return node;
}

void free_ast_node(AstNode* node) {
    if (node->value.variable != NULL) {
        free(node->value.variable);
    }
    if (node->value.left != NULL) {
        free_ast_node(node->value.left);
    }
    if (node->value.right != NULL) {
        free_ast_node(node->value.right);
    }
    if (node->value.function_call != NULL) {
        free_ast_node(node->value.function_call);
    }
    free(node);
}