__attribute__((naked))
int32_t SyntaxElementWriter_writeFlag(int32_t *arg1, char arg2)
{
    __asm__ volatile(
        "lui $28, 0x18\n"
        "addiu $28, $28, 4508\n"
        "addu $28, $28, $25\n"
        "lw $4, 0($4)\n"
        "lw $25, -27328($28)\n"
        "li $6, 1\n"
        "jr $25\n"
        "andi $5, $5, 0xff\n"
    );
}
