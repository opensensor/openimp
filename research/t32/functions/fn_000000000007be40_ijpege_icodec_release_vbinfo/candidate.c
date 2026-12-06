int32_t ijpege_icodec_release_vbinfo(void* arg1)
{
    static int32_t (*const volatile f)(int32_t, int32_t) = hwicodec_release_vbinfo;
    return f(*(int32_t *)((char *)arg1 + 0xb0),
             *(int32_t *)((char *)arg1 + 0xb4));
}
