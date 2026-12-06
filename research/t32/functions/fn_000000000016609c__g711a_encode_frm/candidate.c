int32_t _g711a_encode_frm(int32_t arg1, void* arg2, int32_t arg3, int32_t* arg4)
{
    int32_t result;
    result = _aenc_pcm2g711a(*(uint32_t *)((char *)arg2 + 8), arg3, *(uint32_t *)((char *)arg2 + 0x1c));
    *arg4 = result;
    return 0;
}
