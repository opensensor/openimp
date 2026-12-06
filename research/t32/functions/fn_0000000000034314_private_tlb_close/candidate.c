uint32_t private_tlb_close(void *arg1, int32_t arg2)
{
    uint32_t private_tlb_init = *(uint32_t *)((char *)arg1 + 0x205710 - 0x200000 + 0x8000);
    int32_t n;
    struct {
        int32_t a;
        int32_t pad[3];
        int32_t b;
        char c;
    } req;

    if (private_tlb_init == 0) {
        hwicodec_log(arg1, 2, "private tlb is already close\n");
        return private_tlb_init;
    }

    n = *(int32_t *)((char *)arg1 + 0xc0);
    if (n <= 0) {
        private_tlb_init = 0;
        return 0;
    }

    req.a = *(int32_t *)((char *)arg1 + arg2 * 0x48 + 0x355c);
    req.b = *(int32_t *)(*(uint32_t *)((char *)arg1 + 0x205714 - 0x200000 + 0x8000) + 0x5714);
    req.c = 0;

    if (ioctl(n, 0xc040630a, &req) < 0) {
        hwicodec_log(arg1, 0, "ioctl private tlb error\n");
        return 0xffffffff;
    }

    private_tlb_init = 0;
    return 0;
}
