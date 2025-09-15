#include <stdint.h>;

/* Comment from tutorial */
// Comment by me. If time stamped, I was unsure about it at that time.

/* Memory */
// Shifting left is equivalent to multiplication by powers of 2.
// So 6 << 1 is equivalent to 6 * 2, and 6 << 3 is equivalent to 6 * 8.
// Van https://stackoverflow.com/a/141873 (let op: Java-specifiek antwoord)
// 65536 memory locations, each of which stores a 16-bit value. Total memory is 128 KB (hoe bereken je dit?)
#define MEMORY_MAX (1 << 16)
uint16_t memory[MEMORY_MAX];

/* Registers */
enum {
    R_R0 = 0,
    R_R1,
    R_R2,
    R_R3,
    R_R4,
    R_R5,
    R_R6,
    R_R7,
    R_PC, /* program counter */ // address of the next instruction in memory to execute
    R_COND,
    R_COUNT,
};

uint16_t reg[R_COUNT];

/* Condition flags */
// Provide information about the most recently executed calculation.
enum {
    FL_POS = 1 << 0, /* Positive */ // 1
    FL_ZRO = 1 << 1, /* Zero */     // 2
    FL_NEG = 1 << 2, /* Negative */ // 4
};

/* Instruction set */
enum {
    OP_BR = 0,
    OP_ADD,    /* add  */
    OP_LD,     /* load */
    OP_ST,     /* store */
    OP_JSR,    /* jump register */
    OP_AND,    /* bitwise and */
    OP_LDR,    /* load register */
    OP_STR,    /* store register */
    OP_RTI,    /* unused */
    OP_NOT,    /* bitwise not */
    OP_LDI,    /* load indirect */
    OP_STI,    /* store indirect */
    OP_JMP,    /* jump */
    OP_RES,    /* reserved (unused) */
    OP_LEA,    /* load effective address */
    OP_TRAP    /* execute trap */
};

// 05-09-2025: I think the second parameter should be read as argv is always an array of character pointers.
int main(int argc, const char* argv[]) {
    if (argc < 2) {
        printf("At least 1 image file is required.\nlc3 [image-file-1] [optional-image-file-2] ...");

        // 05-09-2025: Code seems very arbitrary. Check if some kind of standard exists.
        exit(2);
    }

    for (int imageCount = 1; imageCount < argc; imageCount++) {
        if (!read_image(argv[imageCount])) {
            printf("Failed to read image %s:", argv[imageCount]);

            // 05-09-2025: Code seems very arbitrary. Check if some kind of standard exists.
            exit(1);
        }
    }


    reg[R_COND] = FL_ZRO;

    /* Program counter should start at address 0x3000 */
    // 05-09-2025: I assume this is LC-3 architecture specific.
    enum {
        PC_START = 0x3000
    }
    reg[R_PC] = PC_START;

    int running = 1;

    while (running) {
        // Increment counter after returning value.
        uint16_t instruction = mem_read(reg[R_PC]++);
        // First 4 bits contain the operation, final 12 contain the instuction.
        // 05-09-2025: How does the bit shift work in this scenario? I guess I'll know after implementing mem_read.
        uint16_t operation = instruction >> 12;

        switch (operation)
        {
            case OP_ADD:

                break;

            case OP_AND:

                break;

            case OP_NOT:

                break;

            case OP_BR:

                break;

            case OP_JMP:

                break;

            case OP_JSR:

                break;

            case OP_LD:

                break;

            case OP_LDI:

                break;

            case OP_LDR:

                break;

            case OP_LEA:

                break;

            case OP_ST:

                break;

            case OP_STI:

                break;

            case OP_STR:

                break;

            case OP_TRAP:

                break;

            case OP_RES:
            case OP_RTI:
            default:

                break;

        }
    }
}
