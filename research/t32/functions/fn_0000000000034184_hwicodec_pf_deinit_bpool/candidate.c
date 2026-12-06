int32_t hwicodec_pf_deinit_bpool(int32_t *arg1)
{
    int32_t (*fn)(int32_t, int32_t);

    fn = (int32_t (*)(int32_t, int32_t))arg1[0x9c / 4];
    return fn(*(int32_t *)((char *)arg1 + 0xd0), *arg1);
}
