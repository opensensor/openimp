extern void *jz_force_signal_flag;
extern void *jz_direct_cond;

int32_t force_signal_wait_cond(uint32_t a0)
{
    *(uint32_t *)((char *)jz_force_signal_flag + (a0 << 2)) = 1;
    return pthread_cond_signal((void *)((char *)jz_direct_cond + a0 * 0x30));
}
