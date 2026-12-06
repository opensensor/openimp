/* 0x379e8 */ int32_t hwicodec_request_vbinfo(void* arg1)
{
    return ((int32_t (*)(void*))((char*)arg1 + 0xb8)[0])(arg1);
}
