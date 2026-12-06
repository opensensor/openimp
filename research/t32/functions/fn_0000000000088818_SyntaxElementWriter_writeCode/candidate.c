int32_t SyntaxElementWriter_writeCode(int32_t *arg1)
{
    int32_t *interface = (int32_t *)(uintptr_t)*arg1;
    return BitInterface_write(interface);
}
