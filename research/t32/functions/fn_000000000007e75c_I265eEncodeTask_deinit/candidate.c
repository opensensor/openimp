int32_t I265eEncodeTask_deinit(int32_t arg1)
{
    __asm__ volatile(
        "lui $28, 0x19\n\t"
        "addiu $28, $28, -19644\n\t"
        "addu $28, $28, $25\n\t"
        "lw $25, -31372($28)\n\t"
        "jr $25\n\t"
        "addiu $4, $4, 56\n\t"
    );
    __builtin_unreachable();
}
