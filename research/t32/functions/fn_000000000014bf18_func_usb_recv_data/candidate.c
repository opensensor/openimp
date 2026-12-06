int32_t func_usb_recv_data(void *arg1, void *arg2)
{
    uint32_t *tisp_par_ioctl = *tisp_par_ioctl;
    uint32_t s2 = *(uint32_t *)((char *)arg1 + 8);
    uint32_t v0 = *(uint32_t *)((char *)arg1 + 12);
    uint32_t s0 = (uint32_t)arg1;
    uint32_t var_18;
    uint32_t cmd;

    *(uint32_t *)((char *)tisp_par_ioctl + 8) = v0;
    *(uint8_t *)((char *)tisp_par_ioctl + 26) = *(uint8_t *)((char *)arg1 + 20);
    cmd = *(uint32_t *)((char *)arg1 + 4);

    if (cmd == 0x2a) {
        memcpy((char *)tisp_par_ioctl + 27, arg2, s2);
        if (*(uint32_t *)((char *)arg1 + 4) != *(uint8_t *)((char *)tisp_par_ioctl + s2 + 26)) {
            var_18 = 3;
            tisp_usb_ctrl_send(&var_18, 4);
        } else {
            var_18 = 2;
            tisp_set_api_cfg(tisp_par_ioctl);
            tisp_usb_ctrl_send(&var_18, 4);
        }
    } else if (cmd == 0x2e) {
        memcpy((char *)tisp_par_ioctl + 27, arg2, s2);
        if (JZ_ISP_LDC_online_Set_LUT(*(uint8_t *)((char *)arg1 + 20), (uintptr_t)((char *)tisp_par_ioctl + 27), s2) != 0) {
            printf("[%s, %d]: JZ_ISP_LDC_online_Set_LUT failed, sensorId=%d, len=%u\n", "func_usb_recv_data", 355, *(uint8_t *)((char *)arg1 + 20), s2);
            var_18 = 3;
            tisp_usb_ctrl_send(&var_18, 4);
        } else {
            var_18 = 2;
            tisp_usb_ctrl_send(&var_18, 4);
        }
    } else if (cmd == 0x1f) {
        memcpy((char *)tisp_par_ioctl + 27, arg2, s2);
        if (*(uint32_t *)((char *)arg1 + 4) != *(uint8_t *)((char *)tisp_par_ioctl + s2 + 26)) {
            var_18 = 3;
            tisp_usb_ctrl_send(&var_18, 4);
        } else {
            var_18 = 2;
            tisp_set_vic_par(tisp_par_ioctl);
            tisp_usb_ctrl_send(&var_18, 4);
        }
    } else {
        memcpy((char *)tisp_par_ioctl + 27, arg2, s2);
        uint32_t a1 = *(uint32_t *)((char *)arg1 + 4);
        if (a1 == *(uint8_t *)((char *)tisp_par_ioctl + s2 + 26)) {
            var_18 = 2;
            tisp_set_modules_par(tisp_par_ioctl, a1);
            tisp_usb_ctrl_send(&var_18, 4);
        } else {
            var_18 = 3;
            tisp_usb_ctrl_send(&var_18, 4);
        }
    }
    return 0;
}
