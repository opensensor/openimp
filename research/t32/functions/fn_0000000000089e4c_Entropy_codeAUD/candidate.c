int32_t Entropy_codeAUD(int32_t arg1, void *arg2)
{
    int32_t idx;
    int32_t code;
    int32_t table_base;
    int32_t table_entry;

    idx = *(int32_t *)((char *)arg2 + 0x774);

    if (idx < 3) {
        code = 7;
    } else {
        table_base = *(int32_t *)((char *)0 + -32716);
        table_base -= 14160;
        table_entry = *(int32_t *)((char *)table_base + (idx << 2));
        code = table_entry;
    }

    return SyntaxElementWriter_writeCode(arg1, code, 3);
}
