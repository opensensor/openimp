int32_t i264e_icodec_release_vbinfo(void *arg1)
{
    void *v0 = *(void **)((char *)arg1 + 0x1540);
    void *a0 = *(void **)((char *)v0 + 0xe28);
    void *a1 = *(void **)((char *)v0 + 0xe2c);
    return hwicodec_release_vbinfo(a0, a1);
}
