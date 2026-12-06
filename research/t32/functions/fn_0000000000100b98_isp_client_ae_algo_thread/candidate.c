void* isp_client_ae_algo_thread(void* arg1)
{
    uint32_t s0 = (uint32_t)(uintptr_t)arg1 * 0x3974;
    uint32_t gISPdev_1 = gISPdev_1;
    uint32_t s7 = (uint32_t)(uintptr_t)arg1;
    uint32_t s1 = *(uint32_t *)((char *)gISPdev_1 + 0x52d4);
    uint32_t s2 = s1 + s0 + 0x47dc;
    uint32_t s3 = s1 + s0 + 0x4fb0;
    uint32_t s6 = s0;
    uint32_t s0_base = s1 + s0;
    uint32_t s5 = s0_base + 0x4fb8;
    uint32_t s4 = s0_base + 0x47e4;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t a0 = 0;
    uint32_t a3 = 0;
    uint32_t s2_line = 0;
    uint32_t var_3c = 0;
    uint32_t v0_opt = 0;
    const char* v1_msg = 0;

    prctl(0xf, (char *)s1 + s0 + 0x471c);
    memset((void *)s2, 0, 0x7d4);
    memset((void *)s3, 0, 0x40);

    *(uint32_t *)((char *)s0_base + 0x47e0) = s7;
    *(uint32_t *)((char *)s0_base + 0x47dc) = 0x13501f4;
    *(uint32_t *)((char *)s0_base + 0x4fb4) = s7;
    *(uint32_t *)((char *)s0_base + 0x4fb0) = 0x13501f4;

    while (1) {
        uint32_t s0_cur = s1 + s6;
        pthread_testcancel();
        v0 = ioctl(*(uint32_t *)((char *)s1 + 0x24), 0xc004541b, (void *)s2);
        if (v0 != 0) {
            s2_line = 0xa54;
            var_3c = 0xa54;
            v0_opt = IMP_Log_Get_Option();
            v1_msg = "MSG: TISP_VIDIOC_GET_AE_ALGO_HANDLE error!\n";
            goto cleanup;
        }
        ((void (*)(uint32_t, uint32_t, uint32_t))(*(uint32_t *)((char *)s0_cur + 0x474c)))(
            *(uint32_t *)((char *)s0_cur + 0x4740), s4, s5);
        v0 = *(uint32_t *)((char *)s0_cur + 0x4fb8);
        if (v0 == 0) continue;
        v1 = *(uint32_t *)((char *)s0_cur + 0x4fbc);
        if (v1 == 1) {
            t0 = *(uint32_t *)((char *)s0_cur + 0x4fa4);
            v0 = *(uint32_t *)((char *)s0_cur + 0x4fa0);
            a3 = *(uint32_t *)((char *)s0_cur + 0x4fc0);
            v1 = t0 & 0xffff;
            a0 = v1 << 8;
            t1 = v1 << 3;
            t1 = a0 - t1;
            a0 = t1 << 6;
            a0 = a0 - t1;
            v1 = a0 + v1;
            v1 = v1 << 6;
            v1 = v1 / v0;
            v0 = t0 >> 16;
            a0 = *(uint32_t *)((char *)s0_cur + 0x4fd0);
            v0 = v1 * v0;
            a3 = a3 / v0;
            *(uint32_t *)((char *)s0_cur + 0x4fc0) = a3;
            v0 = a0 / v0;
            *(uint32_t *)((char *)s0_cur + 0x4fd0) = v0;
        }
        v0 = ioctl(*(uint32_t *)((char *)s1 + 0x24), 0xc004541c, (void *)s3);
        if (v0 != 0) {
            s2_line = 0xa61;
            var_3c = 0xa61;
            v0_opt = IMP_Log_Get_Option();
            v1_msg = "MSG: TISP_VIDIOC_SET_AE_ALGO_HANDLE error!\n";
            goto cleanup;
        }
    }

cleanup:
    imp_log_fun(6, v0_opt, 2, "IMP-ISP",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
        s2_line, "isp_client_ae_algo_thread", v1_msg,
        "isp_client_ae_algo_thread", var_3c, 0x1001);
    return 0;
}
