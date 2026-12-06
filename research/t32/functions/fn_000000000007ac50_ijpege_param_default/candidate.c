int32_t ijpege_param_default(void *arg1)
{
    memset(arg1, 0, 0x5c);
    *(uint32_t *)((char *)arg1 + 0x4) = 1;
    *(uint32_t *)((char *)arg1 + 0xc) = 1;
    *(uint32_t *)((char *)arg1 + 0x18) = 0xffffffff;
    *(uint32_t *)((char *)arg1 + 0x1c) = 0x500;
    *(uint32_t *)((char *)arg1 + 0x20) = 0x2d0;
    *(uint32_t *)((char *)arg1 + 0x24) = 4;
    *(uint8_t *)((char *)arg1 + 0x55) = 0x28;
    *(uint32_t *)((char *)arg1 + 0x8) = 0;
    *(uint32_t *)((char *)arg1 + 0x28) = (uint32_t)c_log_default;
    *(uint32_t *)((char *)arg1 + 0x10) = 0;
    *(uint32_t *)((char *)arg1 + 0x2c) = (uint32_t)"ijpege";
    *(uint32_t *)((char *)arg1 + 0x30) = 2;
    return 2;
}
