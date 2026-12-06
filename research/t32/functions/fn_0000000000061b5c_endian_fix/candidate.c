void* endian_fix(int32_t arg1)
{
    uint32_t x = (uint32_t)arg1;
    return (void*)((x << 24) + ((x >> 8) & 0xff00) + ((x << 8) & 0xff0000) + (x >> 24));
}
