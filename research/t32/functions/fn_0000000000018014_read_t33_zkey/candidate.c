uint32_t read_t33_zkey(void)
{
    uint32_t value = 0;
    read_reg_32(0x13540212u, (uintptr_t)&value);
    return (uint32_t)((unsigned char *)&value)[1];
}
