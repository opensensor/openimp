extern unsigned char data_1ddfb4[];
int32_t osd_draw_pic(void *arg1, void *arg2, void *arg3, int32_t arg4)
{
    float *f3 = (float *)arg3;
    float *f4 = (float *)arg3;
    uint32_t *p3 = (uint32_t *)arg3;
    uint32_t *p2 = (uint32_t *)arg2;
    uint32_t *global_ptr;
    float default_val;
    uint32_t type;
    uint32_t mask;
    uint32_t bit;
    uint32_t ret;

    if (arg1 == 0 || arg2 == 0 || arg3 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
            0x54b, "osd_draw_pic", "osd_draw_pic Invalid parameters\n");
        return -1;
    }

    global_ptr = *(uint32_t **)((char *)0 + -32704);
    default_val = *(float *)((char *)global_ptr + -32748);

    if (f3[3] == 0.0f) {
        *(float *)((char *)f3 + 0xc) = default_val;
    }

    if (f4[4] == 0.0f) {
        *(float *)((char *)f4 + 0x10) = default_val;
    }

    type = p2[7];
    if (type < 26) {
        bit = 1 << type;
        mask = 0x22bc000;
        if (bit & mask) {
            goto block_414;
        }
        if (bit & 0x400) {
            goto block_154;
        }
    }

    ret = sub_1788ec((uintptr_t)arg1, (uint32_t)arg4, (uintptr_t)arg3, 0, (uintptr_t)arg2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    return ret;

block_414:
    ret = sub_1788ec((uintptr_t)arg1, (uint32_t)arg4, (uintptr_t)arg3, 0, (uintptr_t)arg2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    return ret;

block_154:
    ret = sub_1788ec((uintptr_t)arg1, (uint32_t)arg4, (uintptr_t)arg3, 0, (uintptr_t)arg2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    return ret;
}
