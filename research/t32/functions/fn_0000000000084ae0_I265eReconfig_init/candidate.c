int32_t I265eReconfig_init(void *arg1)
{
    ((uint32_t *)arg1)[6] = 0;  /* +0x18 */
    ((uint32_t *)arg1)[7] = 0;  /* +0x1c */
    return 0;
}
