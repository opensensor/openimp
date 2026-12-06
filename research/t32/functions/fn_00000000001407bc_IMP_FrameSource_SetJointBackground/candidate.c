int32_t IMP_FrameSource_SetJointBackground(uint32_t a0)
{
    void *framesource;
    framesource = get_framesource();
    *(uint32_t *)((char *)framesource + 0x39f0) = a0;
    return 0;
}
