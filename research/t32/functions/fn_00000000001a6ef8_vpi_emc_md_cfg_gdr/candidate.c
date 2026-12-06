int vpi_emc_md_cfg_gdr(void *arg1, void *arg2)
{
    uint32_t *a2 = *(uint32_t **)((char *)arg1 + 8);
    uint32_t v0 = *(uint16_t *)((char *)arg2 + 6);
    uint32_t t2 = 0x33333300;
    uint32_t t3 = *(uint32_t *)((char *)a2 + 0x34);
    uint32_t a3 = *(uint32_t *)((char *)a2 + 0x38);
    uint32_t v1 = v0 + 31;
    uint32_t t4 = v0 + 63;
    uint32_t t0 = t3 << 1;
    v0 = (int32_t)v1 >> 5;
    uint32_t t5 = t2 + 13056;
    uint32_t t6 = 819;
    uint32_t t1 = t3 < a3;
    v1 = v0 * t0;
    uint32_t local_8 = 0;
    uint32_t local_c = t5;
    uint32_t local_10 = t6;
    uint32_t local_14 = 0;

    if (t1 == 0) {
        goto vpi_emc_md_cfg_gdr0x50c;
    }

    t4 = (int32_t)t4 >> 6;
    t0 = t3 << 6;
    t2 = t4 << 6;

vpi_emc_md_cfg_gdr0x58:
    uint32_t t7 = 32;
    if (t4 == 0) {
        goto vpi_emc_md_cfg_gdr0x4f8;
    }

    uint32_t a2_1 = *(uint16_t *)((char *)arg2 + 6);
    uint32_t t8_1 = t2 - 64;
    uint32_t t1_1 = t0 + 32;
    uint32_t a3_1 = (t8_1 >> 6) & 1;

    if (a2_1 == 0) {
        goto vpi_emc_md_cfg_gdr0xc8;
    }

    uint32_t t9_1 = *(uint16_t *)((char *)arg2 + 8);
    uint32_t v0_2 = t0 < t9_1;
    t6 = t7 < a2_1;

    if (v0_2 == 0) {
        goto vpi_emc_md_cfg_gdr0xcc;
    }

    uint32_t *t5_1 = *(uint32_t **)((char *)arg2 + 0x2c0);
    t6 = local_8;
    uint32_t a2_2 = v1 << 4;
    uint32_t *t8_2 = (uint32_t *)((char *)t5_1 + a2_2);
    uint32_t t9_2 = local_c;

    *(uint32_t *)((char *)t8_2 + 0) = 0;
    *(uint32_t *)((char *)t8_2 + 4) = 0x33333300;
    *(uint32_t *)((char *)t8_2 + 8) = 0x333;
    *(uint32_t *)((char *)t8_2 + 12) = 0;

    a2_1 = *(uint16_t *)((char *)arg2 + 6);
    v1 = v1 + 1;

vpi_emc_md_cfg_gdr0xc8:
    t6 = t7 < a2_1;

vpi_emc_md_cfg_gdr0xcc:
    if (t6 != 0) {
        goto vpi_emc_md_cfg_gdr0x518;
    }

    v0 = *(uint16_t *)((char *)arg2 + 8);
    v0 = 64;

    if (a2_1 == 0) {
        goto vpi_emc_md_cfg_gdr0x18c;
    }

vpi_emc_md_cfg_gdr0xdc:
    v0 = *(uint16_t *)((char *)arg2 + 8);
    uint32_t t8_3 = t1_1 < v0;

vpi_emc_md_cfg_gdr0xe4:
    v0 = 64;
    if (t8_3 == 0) {
        goto vpi_emc_md_cfg_gdr0x18c;
    }

    uint32_t *t9_3 = *(uint32_t **)((char *)arg2 + 0x2c0);
    t6 = local_8;
    a2_2 = v1 << 4;
    uint32_t *t5_2 = (uint32_t *)((char *)t9_3 + a2_2);
    v0 = local_c;

    *(uint32_t *)((char *)t5_2 + 0) = 0;
    *(uint32_t *)((char *)t5_2 + 4) = 0x33333300;
    *(uint32_t *)((char *)t5_2 + 8) = 0x333;
    *(uint32_t *)((char *)t5_2 + 12) = 0;

    uint32_t t5_3 = *(uint16_t *)((char *)arg2 + 6);
    v1 = v1 + 1;
    t7 = t7 < t5_3;

vpi_emc_md_cfg_gdr0x134:
    v0 = 64;
    if (t7 == 0) {
        goto vpi_emc_md_cfg_gdr0x18c;
    }

    v0 = *(uint16_t *)((char *)arg2 + 8);
    t6 = t1_1 < v0;

vpi_emc_md_cfg_gdr0x144:
    uint32_t t5_4 = local_8;
    if (t6 == 0) {
        goto vpi_emc_md_cfg_gdr0x188;
    }

    uint32_t *v0_3 = *(uint32_t **)((char *)arg2 + 0x2c0);
    a2_2 = v1 << 4;
    uint32_t *t8_4 = (uint32_t *)((char *)v0_3 + a2_2);
    uint32_t t9_4 = local_c;

    *(uint32_t *)((char *)t8_4 + 0) = 0;
    *(uint32_t *)((char *)t8_4 + 4) = 0x33333300;
    *(uint32_t *)((char *)t8_4 + 8) = 0x333;
    *(uint32_t *)((char *)t8_4 + 12) = 0;

    v1 = v1 + 1;

vpi_emc_md_cfg_gdr0x188:
    v0 = 64;

vpi_emc_md_cfg_gdr0x18c:
    if (v0 == t2) {
        goto vpi_emc_md_cfg_gdr0x4f4;
    }

    uint32_t a2_5 = 96;
    if (a3_1 == 0) {
        goto vpi_emc_md_cfg_gdr0x2d4;
    }

    uint32_t t7_2 = *(uint16_t *)((char *)arg2 + 6);
    uint32_t t6_3 = *(uint16_t *)((char *)arg2 + 6);
    uint32_t t5_5 = v0 < t6_3;
    uint32_t t8_5 = a2_5 < t6_3;

    if (t5_5 == 0) {
        goto vpi_emc_md_cfg_gdr0x204;
    }

vpi_emc_md_cfg_gdr0x1ac:
    uint32_t t7_3 = *(uint16_t *)((char *)arg2 + 8);
    t5_5 = t0 < t7_3;
    t8_5 = a2_5 < t6_3;

    if (t5_5 == 0) {
        goto vpi_emc_md_cfg_gdr0x204;
    }

    uint32_t *a3_4 = *(uint32_t **)((char *)arg2 + 0x2c0);
    t6 = local_8;
    uint32_t t9_5 = v1 << 4;
    uint32_t *t8_6 = (uint32_t *)((char *)a3_4 + t9_5);
    uint32_t t7_4 = local_c;

    *(uint32_t *)((char *)t8_6 + 0) = 0;
    *(uint32_t *)((char *)t8_6 + 4) = 0x33333300;
    *(uint32_t *)((char *)t8_6 + 8) = 0x333;
    *(uint32_t *)((char *)t8_6 + 12) = 0;

    t6_3 = *(uint16_t *)((char *)arg2 + 6);
    v1 = v1 + 1;
    t8_5 = a2_5 < t6_3;

vpi_emc_md_cfg_gdr0x204:
    if (t8_5 != 0) {
        goto vpi_emc_md_cfg_gdr0x3c4;
    }

    t7_4 = *(uint16_t *)((char *)arg2 + 8);
    t5_5 = v0 < t6_3;

vpi_emc_md_cfg_gdr0x210:
    if (t5_5 == 0) {
        goto vpi_emc_md_cfg_gdr0x2c8;
    }

    v0 = v0 + 64;

vpi_emc_md_cfg_gdr0x218:
    t7_4 = *(uint16_t *)((char *)arg2 + 8);
    uint32_t t9_6 = t1_1 < t7_4;

vpi_emc_md_cfg_gdr0x220:
    if (t9_6 == 0) {
        goto vpi_emc_md_cfg_gdr0x2c8;
    }

    v0 = v0 + 64;

    a3_4 = *(uint32_t **)((char *)arg2 + 0x2c0);
    t6 = local_8;
    uint32_t t8_7 = v1 << 4;
    uint32_t *t7_6 = (uint32_t *)((char *)a3_4 + t8_7);
    uint32_t t5_6 = local_c;

    *(uint32_t *)((char *)t7_6 + 0) = 0;
    *(uint32_t *)((char *)t7_6 + 4) = 0x33333300;
    *(uint32_t *)((char *)t7_6 + 8) = 0x333;
    *(uint32_t *)((char *)t7_6 + 12) = 0;

    t7_2 = *(uint16_t *)((char *)arg2 + 6);
    v1 = v1 + 1;
    t6_3 = a2_5 < t7_2;

vpi_emc_md_cfg_gdr0x270:
    if (t6_3 == 0) {
        goto vpi_emc_md_cfg_gdr0x2c8;
    }

    v0 = v0 + 64;
    t7_4 = *(uint16_t *)((char *)arg2 + 8);
    t8_5 = t1_1 < t7_4;

vpi_emc_md_cfg_gdr0x280:
    uint32_t t9_7 = local_8;
    if (t8_5 == 0) {
        goto vpi_emc_md_cfg_gdr0x2c4;
    }

    uint32_t *t7_7 = *(uint32_t **)((char *)arg2 + 0x2c0);
    uint32_t t5_7 = v1 << 4;
    uint32_t *a3_5 = (uint32_t *)((char *)t7_7 + t5_7);
    uint32_t t8_8 = local_c;

    *(uint32_t *)((char *)a3_5 + 0) = 0;
    *(uint32_t *)((char *)a3_5 + 4) = 0x33333300;
    *(uint32_t *)((char *)a3_5 + 8) = 0x333;
    *(uint32_t *)((char *)a3_5 + 12) = 0;

    v1 = v1 + 1;

vpi_emc_md_cfg_gdr0x2c4:
    v0 = v0 + 64;

vpi_emc_md_cfg_gdr0x2c8:
    a2_5 = a2_5 + 64;
    if (v0 == t2) {
        goto vpi_emc_md_cfg_gdr0x4f4;
    }

vpi_emc_md_cfg_gdr0x2d4:
    t7_2 = *(uint16_t *)((char *)arg2 + 6);
    t5_5 = v0 < t7_2;
    uint32_t t9_8 = a2_5 < t7_2;

    if (t5_5 == 0) {
        goto vpi_emc_md_cfg_gdr0x334;
    }

    uint32_t t8_9 = *(uint16_t *)((char *)arg2 + 8);
    t6_3 = t0 < t8_9;

    if (t6_3 == 0) {
        goto vpi_emc_md_cfg_gdr0x334;
    }

    t5_6 = local_c;
    a3_4 = *(uint32_t **)((char *)arg2 + 0x2c0);
    t7_4 = local_8;
    t9_5 = v1 << 4;
    uint32_t *t8_10 = (uint32_t *)((char *)a3_4 + t9_5);

    *(uint32_t *)((char *)t8_10 + 0) = 0;
    *(uint32_t *)((char *)t8_10 + 4) = 0x33333300;
    *(uint32_t *)((char *)t8_10 + 8) = 0x333;
    *(uint32_t *)((char *)t8_10 + 12) = 0;

    t7_2 = *(uint16_t *)((char *)arg2 + 6);
    v1 = v1 + 1;
    t9_8 = a2_5 < t7_2;

vpi_emc_md_cfg_gdr0x334:
    if (t9_8 == 0) {
        goto vpi_emc_md_cfg_gdr0x3e4;
    }

    t9_8 = v0 < t7_2;
    t8_9 = *(uint16_t *)((char *)arg2 + 8);
    t5_5 = t0 < t8_9;

    if (t5_5 != 0) {
        goto vpi_emc_md_cfg_gdr0x4a4;
    }

    a3_4 = *(uint32_t **)((char *)arg2 + 0x2c0);
    t7_4 = v0 < t7_2;

    if (t7_4 != 0) {
        goto vpi_emc_md_cfg_gdr0x3f4;
    }

    t8_5 = t1_1 < t8_9;

vpi_emc_md_cfg_gdr0x358:
    t7_4 = t1_1 < t8_5;
    uint32_t t8_11 = local_8;

    if (t7_4 == 0) {
        goto vpi_emc_md_cfg_gdr0x3a0;
    }

    uint32_t *t9_9 = *(uint32_t **)((char *)arg2 + 0x2c0);
    uint32_t a3_6 = v1 << 4;
    uint32_t *t7_12 = (uint32_t *)((char *)t9_9 + a3_6);
    t5_6 = local_c;

    *(uint32_t *)((char *)t7_12 + 0) = 0;
    *(uint32_t *)((char *)t7_12 + 4) = 0x33333300;
    *(uint32_t *)((char *)t7_12 + 8) = 0x333;
    *(uint32_t *)((char *)t7_12 + 12) = 0;

    v1 = v1 + 1;

vpi_emc_md_cfg_gdr0x3a0:
    t6 = 0;
    a2 = *(uint32_t **)((char *)arg1 + 8);
    t3 = t3 + 1;
    t0 = t0 + 64;

    if (t3 < *(uint32_t *)((char *)a2 + 0x38)) {
        goto vpi_emc_md_cfg_gdr0x58;
    }

vpi_emc_md_cfg_gdr0x50c:
    return 0;

vpi_emc_md_cfg_gdr0x518:
    v0 = *(uint16_t *)((char *)arg2 + 8);
    if (t0 < v0) {
        uint32_t *t8_19 = (uint32_t *)((char *)*(uint32_t **)((char *)arg2 + 0x2c0) + (v1 << 4));

        *(uint32_t *)((char *)t8_19 + 0) = 0;
        *(uint32_t *)((char *)t8_19 + 4) = 0x33333300;
        *(uint32_t *)((char *)t8_19 + 8) = 0x333;
        *(uint32_t *)((char *)t8_19 + 12) = 0;

        a2_1 = *(uint16_t *)((char *)arg2 + 6);
        v1 = v1 + 1;
    }

    if (a2_1 != 0) {
        goto vpi_emc_md_cfg_gdr0xdc;
    }

    t6 = t7 < a2_1;
    goto vpi_emc_md_cfg_gdr0x134;

vpi_emc_md_cfg_gdr0x3c4:
    if (t0 < t7_4) {
        uint32_t *t8_17 = (uint32_t *)((char *)*(uint32_t **)((char *)arg2 + 0x2c0) + (v1 << 4));

        *(uint32_t *)((char *)t8_17 + 0) = 0;
        *(uint32_t *)((char *)t8_17 + 4) = 0x33333300;
        *(uint32_t *)((char *)t8_17 + 8) = 0x333;
        *(uint32_t *)((char *)t8_17 + 12) = 0;

        t7_2 = *(uint16_t *)((char *)arg2 + 6);
        v1 = v1 + 1;

        if (v0 < t7_2) {
            goto vpi_emc_md_cfg_gdr0x218;
        }

        t6_3 = a2_5 < t7_2;
        goto vpi_emc_md_cfg_gdr0x270;
    }

    t8_5 = t1_1 < t7_4;
    goto vpi_emc_md_cfg_gdr0x280;

vpi_emc_md_cfg_gdr0x3e4:
    if (v0 < t7_2) {
        goto vpi_emc_md_cfg_gdr0x358;
    }

    t8_11 = t1_1 < t8_9;

    if (t8_11 != 0) {
        uint32_t *t9_9 = (uint32_t *)((char *)*(uint32_t **)((char *)arg2 + 0x2c0) + (v1 << 4));

        *(uint32_t *)((char *)t9_9 + 0) = 0;
        *(uint32_t *)((char *)t9_9 + 4) = 0x33333300;
        *(uint32_t *)((char *)t9_9 + 8) = 0x333;
        *(uint32_t *)((char *)t9_9 + 12) = 0;

        t7_2 = *(uint16_t *)((char *)arg2 + 6);
        v1 = v1 + 1;
        t9_8 = a2_5 < t7_2;
        goto vpi_emc_md_cfg_gdr0x334;
    }

    t6_3 = *(uint16_t *)((char *)arg2 + 6);
    goto vpi_emc_md_cfg_gdr0x2c8;

vpi_emc_md_cfg_gdr0x3f4:
    t8_11 = t1_1 < t8_9;
    goto vpi_emc_md_cfg_gdr0x3a0;

vpi_emc_md_cfg_gdr0x4a4:
    if (v0 < t7_2) {
        goto vpi_emc_md_cfg_gdr0x358;
    }

    t6_3 = *(uint16_t *)((char *)arg2 + 6);
    goto vpi_emc_md_cfg_gdr0x2c8;

vpi_emc_md_cfg_gdr0x4f4:
    if (a3_1 != 0) {
        t6_3 = *(uint16_t *)((char *)arg2 + 6);
        goto vpi_emc_md_cfg_gdr0x210;
    }

vpi_emc_md_cfg_gdr0x4f8:
    t3 = t3 + 1;
    t0 = t0 + 64;

    if (t3 < *(uint32_t *)((char *)a2 + 0x38)) {
        goto vpi_emc_md_cfg_gdr0x58;
    }

    goto vpi_emc_md_cfg_gdr0x50c;
}
