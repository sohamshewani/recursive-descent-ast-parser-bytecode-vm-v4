#include "parser.h"
#include <assert.h>

void test_parser() {
    AstNode* root = parse_expression("2 + 3 * 4");
    assert(root != NULL);
    free_ast_node(root);
}
