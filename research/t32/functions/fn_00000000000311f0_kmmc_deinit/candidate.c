int32_t* kmmc_deinit(void)
{
    uint32_t *gp_base;
    uint32_t v0;
    uint32_t v1;
    uint32_t a0;
    uint32_t a1;
    uint32_t fd;
    uint32_t kmmc;
    uint32_t size;
    uint32_t *ret_ptr;

    gp_base = (uint32_t *)((char *)entry_gp + -32740);
    v0 = *gp_base;
    v1 = *(uint8_t *)((char *)v0 + -18952);

    if (v1 == 0) {
        return (int32_t *)(v0 - 18976);
    }

    v1 = *(uint32_t *)((char *)v0 + -18944);
    if (v1 != 0) {
        return (int32_t *)(v0 - 18976);
    }

    fd = *(uint32_t *)((char *)v0 + -18948);
    kmmc = *(uint32_t *)((char *)v0 + -18976);

    if (fd <= 0) {
        return (int32_t *)kmmc;
    }

    if (kmmc > 0) {
        size = *(uint32_t *)((char *)v0 + -18968);
        if (size != 0) {
            munmap((void *)kmmc, size);
            fd = *(uint32_t *)((char *)v0 + -18948);
        }
    }

    close(fd);

    *(uint32_t *)((char *)v0 + -18948) = 0xffffffff;
    *(uint8_t *)((char *)v0 + -18952) = 0;

    ret_ptr = (uint32_t *)((char *)v0 + -18964);
    *ret_ptr = 0;
    *(ret_ptr + 1) = 0;
    *(ret_ptr + 2) = 0;

    return ret_ptr;
}
