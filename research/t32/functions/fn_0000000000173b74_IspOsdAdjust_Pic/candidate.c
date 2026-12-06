char const* IspOsdAdjust_Pic(int32_t arg1, int32_t* arg2)
{
    void *s6;
    void *s0;
    uint32_t s5, s4, s8;
    uint32_t s2, s1, s3, t4;
    uint32_t s7, v1;
    uint32_t t6;
    uint32_t v0;
    int32_t result;
    uint32_t var_40;
    uint32_t var_10, var_14, var_18, var_1c;
    uint32_t var_20, var_24, var_28, var_2c, var_30;
    uint32_t var_44, var_48, var_4c, var_50, var_54;
    uint32_t entry_gp;

    entry_gp = 0;
    if (arg2 == 0) {
        v0 = IMP_Log_Get_Option();
        imp_log_fun(6, v0, 2, "ISPOSD", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c", 0x248, "IspOsdAdjust_Pic", "[%s][%d]pIspRgnList is null,check!\n", "IspOsdAdjust_Pic", 0x248);
        return (char const *)v0;
    }

    s6 = (void *)*arg2;
    if (s6 == 0) {
        return (char const *)0;
    }

    var_44 = (uint32_t)"ISPOSD";
    var_48 = (uint32_t)"/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c";
    var_4c = (uint32_t)"IspOsdAdjust_Pic";
    var_50 = (uint32_t)"hand%d has changed showflg,positon(%d,%d)(w,h)(%d,%d)\n";
    var_54 = (uint32_t)"src_pinum = %d, dst_pinum = %d, src_overflag = %d, dst_overflag = %d\n";

    while (1) {
        if (*(uint8_t *)((char *)s6 + 0x41) == 0) {
            goto next_s6;
        }

        s5 = *(uint8_t *)((char *)s6 + 0x40);
        s0 = (void *)*(uint32_t *)((char *)s6 + 0x18);
        t4 = *(uint16_t *)((char *)s6 + 0x46);
        s4 = s5 & 0xffff;
        s8 = (s4 < 4) ^ 1;
        s3 = *(uint16_t *)((char *)s6 + 0x48);
        s2 = *(uint16_t *)((char *)s6 + 0x42);
        s1 = *(uint16_t *)((char *)s6 + 0x44);

        if (s0 == 0) {
            goto next_s6;
        }

        while (1) {
            if (*(uint8_t *)((char *)s0 + 0x41) == 0) {
                goto next_s0;
            }

            s7 = *(uint8_t *)((char *)s0 + 0x40);
            v1 = s7 & 0xffff;
            v0 = (v1 < 4) ^ 1;

            if (v0 != s8) {
                goto next_s0;
            }

            if (s4 == v1) {
                goto next_s0;
            }

            t6 = *(uint16_t *)((char *)s0 + 0x44);
            var_40 = t4;
            
            var_10 = *(uint16_t *)((char *)s0 + 0x42);
            var_14 = t6;
            var_18 = (var_10 + *(uint16_t *)((char *)s0 + 0x46)) & 0xffff;
            var_1c = (t6 + *(uint16_t *)((char *)s0 + 0x48)) & 0xffff;

            result = iscrossrect(s2, s1, (t4 + s2) & 0xffff, (s3 + s1) & 0xffff, var_10, var_14, var_18, var_1c);

            if (result == 0) {
                goto next_s0;
            }

            printf((char *)var_54, s5, s7, s8, s8);
            v0 = IMP_Log_Get_Option();
            
            var_30 = *(uint16_t *)((char *)s0 + 0x48);
            var_2c = *(uint16_t *)((char *)s0 + 0x46);
            var_28 = *(uint16_t *)((char *)s0 + 0x44);
            var_24 = *(uint16_t *)((char *)s0 + 0x42);
            var_20 = *(uint32_t *)((char *)s0 + 0x4);
            
            imp_log_fun(6, v0, 2, (char *)var_44, (char *)var_48, 0x274, (char *)var_4c, (char *)var_50, var_20, var_24, var_28, var_2c, var_30);

            *(uint8_t *)((char *)s0 + 0x41) = 0;
            *(uint8_t *)((char *)s0 + 0xc) = 0;
            s0 = (void *)*(uint32_t *)((char *)s0 + 0x18);
            t4 = var_40;
            
            if (s0 == 0) {
                goto next_s6;
            }
            continue;

        next_s0:
            s0 = (void *)*(uint32_t *)((char *)s0 + 0x18);
            if (s0 == 0) {
                goto next_s6;
            }
        }

    next_s6:
        s6 = (void *)*(uint32_t *)((char *)s6 + 0x18);
        if (s6 == 0) {
            break;
        }
    }

    return (char const *)result;
}
