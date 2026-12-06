int32_t Bitstream_resetBits(void *arg1)
{
    ((uint32_t *)arg1)[4] = 0;   /* +0x10 */
    ((uint32_t *)arg1)[3] = 0;   /* +0x0c */
    ((uint8_t  *)arg1)[20] = 0;  /* +0x14 */
    return 0;
}
