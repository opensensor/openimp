extern uint32_t _gp;
extern uint32_t gosd;
extern uint32_t data_1b140;
extern uint32_t data_1ddfb4;

int32_t IMP_OSD_UpdateRgnAttrData(int32_t arg1, int32_t *arg2)
{
    uint32_t s2 = arg1 << 2;
    uint32_t s6 = arg1 << 5;
    uint32_t s0;
    uint32_t *rgn;
    int32_t type;
    int32_t a0;
    int32_t v1, v0, a2, a3;
    uint32_t l0, l1, l2, l3;
    uint32_t r0, r1, r2, r3;

    if (arg1 >= 0x80) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, (void *)&data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x855,
            "IMP_OSD_UpdateRgnAttrData", "%s, Invalidate IMPRgnHandle\n", "IMP_OSD_UpdateRgnAttrData");
        return 0x80020002;
    }

    s0 = ((s2 + s6 + arg1) << 3) + 0x20000 + gosd;
    rgn = (uint32_t *)(s0 - 0x4dcc);

    if (*(uint32_t *)(s0 - 0x4dcc) == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, (void *)&data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x85a,
            "IMP_OSD_UpdateRgnAttrData", "%s, the region %d hasn't been created\n",
            "IMP_OSD_UpdateRgnAttrData", arg1, &_gp);
        return 0x80020008;
    }

    sem_wait((void *)(gosd + 0x24530));
    type = *(int32_t *)(s0 - 0x4edc);

    if (type == 5) {
        a0 = *(int32_t *)(s0 - 0x4ebc);
        if (a0 != 0) {
            v1 = *(int32_t *)(s0 - 0x4ed8) - *(int32_t *)(s0 - 0x4ed4);
            v0 = *(int32_t *)(s0 - 0x4ed0) - *(int32_t *)(s0 - 0x4ecc);
            a3 = v0 >> 31;
            a2 = v1 >> 31;
            memcpy((void *)a0, (void *)*arg2,
                (((a2 ^ v1) - a2 + 1) * ((a3 ^ v0) - a3 + 1)));
            sem_post((void *)(gosd + 0x24530));
            return 0;
        }
    } else if ((((type - 7) & 0xffffffff) < 2) &&
               ((a0 = *(int32_t *)(s0 - 0x4ebc)) != 0)) {
        v1 = *(int32_t *)(s0 - 0x4ec0);
        v0 = v1 - 21;
        if ((v0 & ~5U) == 0) {
            memcpy((void *)a0, (void *)*arg2, 4);
            sem_post((void *)(gosd + 0x24530));
            return 0;
        }
        v1 -= 10;
        if ((v1 & 0xffffffff) < 2) {
            a3 = *(int32_t *)(s0 - 0x4ed8);
            a2 = *(int32_t *)(s0 - 0x4ed4);
            v0 = *(int32_t *)(s0 - 0x4ed0);
            v1 = *(int32_t *)(s0 - 0x4ecc);
            v0 -= a3;
            v1 -= a2;
            a3 = v0 >> 31;
            a2 = v1 >> 31;
            v0 = (a3 ^ v0) - a3;
            a2 = (a2 ^ v1) - a2;
            v0 += 1;
            a2 += 1;
            a2 = v0 * a2;
            a2 = ((a2 << 1) + a2) >> 1;
            memcpy((void *)a0, (void *)*arg2, a2);
            sem_post((void *)(gosd + 0x24530));
            return 0;
        }
    }

    l0 = *(uint32_t *)((char *)arg2 + 0);
    l1 = *(uint32_t *)((char *)arg2 + 4);
    l2 = *(uint32_t *)((char *)arg2 + 8);
    l3 = *(uint32_t *)((char *)arg2 + 12);
    ((void **)rgn)[1] = l0;
    ((void **)rgn)[2] = l1;
    ((void **)rgn)[3] = l2;
    ((void **)rgn)[4] = l3;

    sem_post((void *)(gosd + 0x24530));
    return 0;
}
