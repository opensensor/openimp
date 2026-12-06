int32_t i265e_relese_frame(int32_t arg1, int32_t arg2)
{
    uint32_t vaddr = (uint32_t)arg2;
    (void)arg1;
    return VBMUnlockFrameByVaddr(vaddr);
}
