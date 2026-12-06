int32_t func_usb_check_isp_version(uint32_t arg1)
{
    uint32_t *tisp_par_ioctl = *(uint32_t **)0x2020b0;
    uint32_t v0 = *tisp_par_ioctl;
    *(uint32_t *)((char *)v0 + 4) = arg1;
    tisp_version_check_isp(v0);
    tisp_par_ioctl = *(uint32_t **)0x2020b0;
    return tisp_usb_ctrl_send(*tisp_par_ioctl + 0x1b, arg1);
}
