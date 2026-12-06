extern unsigned char data_1ddfb4[];
int32_t IMP_OSD_UnRegisterRgn(int32_t arg1, int32_t arg2)
{
    uint32_t gosd;
    uint32_t sem_addr;
    uint32_t rgn_ptr;
    uint32_t group_ptr;
    uint32_t tmp_v0;
    uint32_t tmp_v1;
    uint32_t tmp_a0;
    uint32_t tmp_a1;
    uint32_t tmp_a2;
    uint32_t tmp_a3;
    uint32_t log_opt;
    uint32_t log_level;
    uint32_t log_line;
    uint32_t log_fmt;
    uint32_t log_file;
    uint32_t log_func;
    uint32_t log_tag;
    uint32_t log_arg1;
    uint32_t log_arg2;
    uint32_t ret_val;
    uint32_t s0_val;
    uint32_t s4_val;
    uint32_t s8_val;
    uint32_t s7_val;
    uint32_t v1_val;
    uint32_t s1_val;
    uint32_t s5_val;
    uint32_t s2_val;
    uint32_t s3_val;
    uint32_t s6_val;
    uint32_t fp_val;

    if (arg1 < 0 || arg1 >= 128) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1ddfb4, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x803, "IMP_OSD_UnRegisterRgn", "%s, Invalidate IMPRgnHandle\n", "IMP_OSD_UnRegisterRgn");
        return 0x80020002;
    }

    if (arg2 < 0 || arg2 >= 12) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1ddfb4, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x807, "IMP_OSD_UnRegisterRgn", "%s, Invalidate Group Num\n", "IMP_OSD_UnRegisterRgn");
        return 0x80020001;
    }

    gosd = *(uint32_t *)0x226234;
    v1_val = arg2 << 5;
    s7_val = arg2 << 3;
    s3_val = arg1;
    tmp_v0 = (s7_val + v1_val) << 3;
    tmp_v0 = tmp_v0 - (s7_val + v1_val);
    s0_val = tmp_v0 << 5;
    s4_val = s3_val << 3;
    fp_val = s3_val << 6;
    s0_val = tmp_v0 + s0_val;
    s1_val = s4_val + fp_val;
    s1_val = s1_val + s0_val;
    s5_val = gosd + 0x24520;
    s1_val = gosd + s1_val;

    sem_wait(s5_val);

    if (*(uint32_t *)(s1_val + 8) == 0) {
        sem_post(s5_val);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1ddfb4, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x810, "IMP_OSD_UnRegisterRgn", "the region %d hasn't been registed to group %d\n", arg1, arg2);
        return 0x80020020;
    }

    tmp_a0 = s1_val + 4;
    group_ptr = gosd + s0_val;

    if (tmp_a0 == *(uint32_t *)(group_ptr + 0x2404)) {
        if (tmp_a0 == *(uint32_t *)(group_ptr + 0x2408)) {
            *(uint32_t *)(group_ptr + 0x2408) = 0;
            *(uint32_t *)(group_ptr + 0x2404) = 0;
        } else {
            tmp_a0 = *(uint32_t *)(s1_val + 0x48);
            *(uint32_t *)(group_ptr + 0x2404) = tmp_a0;
            *(uint32_t *)(tmp_a0 + 0x40) = 0;
        }
    } else if (tmp_a0 == *(uint32_t *)(group_ptr + 0x2408)) {
        tmp_a0 = *(uint32_t *)(s1_val + 0x44);
        *(uint32_t *)(group_ptr + 0x2408) = tmp_a0;
        *(uint32_t *)(tmp_a0 + 0x44) = 0;
    } else {
        tmp_v0 = *(uint32_t *)(s1_val + 0x44);
        tmp_a0 = *(uint32_t *)(s1_val + 0x48);
        *(uint32_t *)(tmp_v0 + 0x44) = tmp_a0;
        tmp_v0 = *(uint32_t *)(s1_val + 0x48);
        tmp_a0 = *(uint32_t *)(s1_val + 0x44);
        *(uint32_t *)(tmp_v0 + 0x40) = tmp_a0;
    }

    tmp_v1 = s7_val + v1_val;
    tmp_v0 = tmp_v1 << 3;
    tmp_v1 = tmp_v0 - tmp_v1;
    tmp_a1 = s3_val << 5;
    tmp_a0 = tmp_v1 << 5;
    tmp_v0 = s3_val << 2;
    tmp_v0 = tmp_v0 + tmp_a1;
    tmp_a0 = tmp_v1 + tmp_a0;
    s4_val = s4_val + fp_val;
    s4_val = s4_val + tmp_a0;
    tmp_v0 = tmp_v0 + s3_val;
    tmp_v1 = gosd + s4_val;
    tmp_v0 = tmp_v0 << 3;
    *(uint32_t *)(tmp_v1 + 8) = 0;
    tmp_v0 = gosd + tmp_v0;
    tmp_v1 = 0x20000;
    tmp_v0 = tmp_v1 + tmp_v0;
    tmp_v1 = *(uint32_t *)(tmp_v0 - 19912);
    tmp_v1 = tmp_v1 - 1;
    *(uint32_t *)(tmp_v0 - 19912) = tmp_v1;
    sem_post(s5_val);
    memset(gosd + s4_val + 12, 0, 36);
    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, &data_1ddfb4, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x826, "IMP_OSD_UnRegisterRgn", "[%s][%d]handle:%d,group:%d\n", "IMP_OSD_UnRegisterRgn", 0x826, arg1, arg2);
    return 0;
}
