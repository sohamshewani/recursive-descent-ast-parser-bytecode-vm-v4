#include "ast_node.h"
#include <assert.h>

void test_ast_node() {
    AstNode* node = create_ast_node(NODE_TYPE_NUMBER);
    assert(node != NULL);
    free_ast_node(node);
}
