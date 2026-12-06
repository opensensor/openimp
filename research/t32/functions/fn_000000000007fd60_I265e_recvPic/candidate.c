int32_t I265e_recvPic(void* arg1, int32_t arg2)
{
    void* frame_ctx = *(void **)((char *)arg1 + 0x3b8);
    void* frame = (char *)frame_ctx + 0x21f0;
    I265eFrame_recvPic((uintptr_t)frame, (uintptr_t)arg1, (uintptr_t)arg2);
    return 0;
}
