#ifndef BYTECODE_H
#define BYTECODE_H

#include <stdio.h>
#include <stdlib.h>

// Bytecode Instruction
struct Bytecode {
    int opcode;
    union {
        int operand1;
        int operand2;
    } operand;
};

// Bytecode manipulation functions
void emit_bytecode(int opcode, int operand1, int operand2);

#endif // BYTECODE_H