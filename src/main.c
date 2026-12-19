#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "include/parser.h"
#include "include/ast_node.h"
#include "include/bytecode.h"
#include "include/vm.h"

int main(int argc, char *argv[]) {
	if (argc != 2) {
		fprintf(stderr, "Usage: %s <input_file>", argv[0]);
		return EXIT_FAILURE;
	}

	char *input = malloc(strlen(argv[1]) + 1);
	if (!input) {
		fprintf(stderr, "Memory allocation failed.");
		return EXIT_FAILURE;
	}

	strcpy(input, argv[1]);

	ast_node_t *ast = parse(input);
	if (!ast) {
		fprintf(stderr, "Failed to parse input.");
		return EXIT_FAILURE;
	}

	bytecode_t *bytecode = generate_bytecode(ast);
	if (!bytecode) {
		fprintf(stderr, "Failed to generate bytecode.");
		return EXIT_FAILURE;
	}

	void *vm = vm_initialize(bytecode);
	if (!vm) {
		fprintf(stderr, "Failed to initialize VM.");
		return EXIT_FAILURE;
	}

	if (vm_run(vm) != EXIT_SUCCESS) {
		fprintf(stderr, "VM execution failed.");
		return EXIT_FAILURE;
	}

	vm_destroy(vm);
	free(bytecode);
	free(ast);
	free(input);
	return EXIT_SUCCESS;
}