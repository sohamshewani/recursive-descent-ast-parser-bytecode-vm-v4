CC=gcc
CFLAGS=-Wall -Wextra -std=c99 -Iinclude
SRC=$(wildcard src/*.c)
TEST_SRC=$(wildcard tests/*.c)
OBJ=$(SRC:.c=.o)
TEST_OBJ=$(TEST_SRC:.c=.o)
EXEC=recursive-descent-ast-parser-bytecode-vm

all: $(EXEC)

$(EXEC): $(OBJ)
	$(CC) -o $@ $^ -lm

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

run-tests: $(TEST_OBJ)
	./parser_test
	./ast_node_test
	./bytecode_test
	./vm_test

clean:
	rm -f $(OBJ) $(TEST_OBJ) $(EXEC)

.PHONY: all run-tests clean