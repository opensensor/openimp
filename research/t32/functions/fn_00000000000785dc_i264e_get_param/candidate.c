int32_t i264e_get_param(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t idx = arg2;
    uint32_t *table_base;
    uint32_t entry;
    uint32_t target;

    if (idx >= 23) {
        i264e_log(arg1, 0, "error param id\n");
        return -1;
    }

    table_base = (uint32_t *)((char *)0x1c59e0 + (idx << 2));
    entry = *table_base;
    target = entry + 0x209aa0;

    switch (idx) {
        case 0:
            return i264e_reconfig_color2gray_get((void *)arg1, (int *)arg3);
        case 1:
            return i264e_reconfig_cut_get((void *)arg1, (int *)arg3);
        case 2:
            return i264e_reconfig_roi_get((void *)arg1, (int *)arg3);
        case 3:
            return i264e_reconfig_rc_get((void *)arg1, (int *)arg3);
        case 4:
            return i264e_reconfig_rc_trig_get((uintptr_t)arg1, (uintptr_t)arg3);
        case 5:
            return i264e_reconfig_fps_get((void *)arg1, (void *)arg3);
        case 6:
            return i264e_reconfig_enidr_get((void *)arg1, (int32_t *)arg3);
        case 7:
            return i264e_reconfig_gop_get((void *)arg1, (int32_t *)arg3);
        case 8:
            return i264e_reconfig_dn_get((void *)arg1, (int32_t *)arg3);
        case 9:
            return i264e_reconfig_hskip_get((void *)arg1, (int32_t *)arg3);
        case 0xb:
            return i264e_mb_rc_get((void *)arg1, (int32_t *)arg3);
        case 0xc:
            return i264e_change_ref_get((void *)arg1, (int32_t *)arg3);
        case 0xd:
            return i264e_super_rc_get((void *)arg1, (int32_t *)arg3);
        case 0xe:
            return i264e_reconfig_trans_get((void *)arg1, (uint32_t *)arg3);
        case 0xf:
            return i264e_reconfig_qpgmode_get((void *)arg1, (uint32_t *)arg3);
        case 0x10:
            return i264e_reconfig_rcfile_get((uintptr_t)arg1);
        case 0x16:
            return i264e_reconfig_vui_get((void *)arg1, (char *)arg3);
        default:
            i264e_log(arg1, 0, "error param id\n");
            return -1;
    }
}
