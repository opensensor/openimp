int32_t i264e_set_param(void* arg1, int32_t arg2, int32_t arg3)
{
    int32_t (*fn)(void*, int32_t);

    if ((uint32_t)arg2 >= 0x17) {
        i264e_log(arg1, 0, (int32_t)"error param id\n");
        return -1;
    }

    switch (arg2) {
        case 0:
            fn = i264e_reconfig_color2gray_set;
            break;
        case 1:
            fn = i264e_reconfig_cut_set;
            break;
        case 2:
            fn = i264e_reconfig_roi_set;
            break;
        case 3:
            fn = i264e_reconfig_rc_set;
            break;
        case 4:
            fn = i264e_reconfig_rc_trig_set;
            break;
        case 5:
            fn = i264e_reconfig_fps_set;
            break;
        case 6:
            fn = i264e_reconfig_enidr_set;
            break;
        case 7:
            fn = i264e_reconfig_gop_set;
            break;
        case 8:
            fn = i264e_reconfig_dn_set;
            break;
        case 9:
            fn = i264e_reconfig_hskip_set;
            break;
        case 0xa:
            fn = i264e_reconfig_black_enhance_set;
            break;
        case 0xb:
            fn = i264e_mb_rc_set;
            break;
        case 0xc:
            fn = i264e_change_ref_set;
            break;
        case 0xd:
            fn = i264e_super_rc_set;
            break;
        case 0xe:
            fn = i264e_reconfig_trans_set;
            break;
        case 0xf:
            fn = i264e_reconfig_qpgmode_set;
            break;
        case 0x10:
            fn = i264e_reconfig_rcfile_set;
            break;
        case 0x11:
            fn = i264e_reconfig_bitrate_set;
            break;
        case 0x12:
            fn = i264e_reconfig_qpbound_set;
            break;
        case 0x13:
            fn = i264e_reconfig_perqpbound_set;
            break;
        case 0x14:
            fn = i264e_reconfig_maxpicsize_set;
            break;
        case 0x15:
            fn = i264e_reconfig_qpgai_set;
            break;
        case 0x16:
            fn = i264e_reconfig_vui_set;
            break;
    }

    return fn(arg1, arg3);
}
