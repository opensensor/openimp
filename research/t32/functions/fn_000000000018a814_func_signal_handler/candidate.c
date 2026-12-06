void func_signal_handler(void)
{
    uint32_t mode = mode;

    if (mode == 0) {
        func_socket_release_port();
        tisp_vic_cfg_deinit();
        return;
    }

    if (mode != 1) {
        tisp_vic_cfg_deinit();
        return;
    }

    tisp_usb_ctrl_deinit();
    tisp_vic_cfg_deinit();
}
