int32_t i264e_icodec_init(void* arg1)
{
    uint32_t var_b8[42];
    uint32_t var_ac;
    uint32_t var_b0;
    uint32_t var_a8;
    uint32_t var_a4;
    uint32_t var_a0;
    uint32_t var_9c;
    uint32_t var_98;
    uint32_t var_94;
    uint32_t var_90;
    uint32_t var_88;
    uint32_t var_84;
    uint32_t var_80;
    uint32_t var_78;
    uint32_t var_74;
    uint32_t var_70;
    uint32_t var_6c;
    uint32_t var_68;
    uint32_t var_64;
    uint32_t var_60;
    uint32_t var_5c;
    uint32_t var_58;
    uint32_t var_54;
    uint32_t var_50;
    void* var_4c;
    uint32_t var_48;
    uint32_t var_40;
    uint32_t var_3c;
    uint32_t var_38;
    uint32_t var_34;
    uint32_t var_30;
    uint32_t var_2c;
    uint32_t var_28;
    uint32_t var_24;
    uint32_t var_20;
    uint32_t var_1c;
    uint32_t var_18;
    uint32_t var_14;
    uint32_t* s0;
    uint32_t v1;
    uint32_t v0;
    uint32_t t6;
    uint32_t t1;
    uint32_t t0;
    uint32_t a3;
    uint32_t t5;
    uint32_t t4;
    uint32_t t3;
    uint32_t t2;
    uint32_t a2;
    uint32_t a1;
    uint32_t a0;
    uint32_t v1_2;
    uint32_t a1_1;
    uint32_t a2_1;
    uint32_t v0_8;
    uint32_t v0_13;

    memset(var_b8, 0, 0xa8);
    s0 = *(uint32_t **)((char *)arg1 + 0x1540);
    v1 = s0[2];
    v0 = s0[1];
    t6 = s0[0];
    var_ac = v1;
    v1 = s0[3];
    var_b0 = v0;
    var_a8 = v1;
    t1 = s0[4];
    t0 = s0[10];
    a3 = s0[11];
    t5 = s0[0xb1];
    t4 = s0[0xb2];
    t3 = s0[0xb3];
    t2 = s0[0xb4];
    var_28 = (uint32_t)"hwicodec";
    a0 = *(uint32_t *)((char *)s0 + 0x1e10);
    *(void **)var_b8 = (void *)t6;
    var_2c = (uint32_t)c_log_default;
    var_24 = 2;
    var_20 = t5;
    var_1c = t4;
    var_18 = t3;
    var_14 = t2;
    var_a4 = t1;
    var_a0 = t0;
    var_9c = a3;
    var_98 = a2;
    var_94 = a1;
    var_90 = a0;
    v0 = *(uint8_t *)((char *)s0 + 0x344);
    var_80 = 0;
    if (v0 != 0) {
        var_80 = 2;
    }
    v0 = *(uint8_t *)((char *)s0 + 0x25c);
    var_78 = 0;
    if (v0 != 0) {
        var_78 = 1;
    }
    v1_2 = s0[12];
    var_74 = v1_2;
    a1_1 = s0[13];
    var_6c = a1_1;
    a2_1 = s0[14];
    var_70 = a2_1;
    v1 = v1_2 & 1;
    v0 = (a1_1 & 1) << 2;
    v0 = v0 | ((a2_1 & 1) << 1);
    v0 = v0 | v1;
    var_88 = 0;
    if (a1_1 != 0) {
        *(uint8_t *)((char *)s0 + 0x305) = 1;
        s0 = *(uint32_t **)((char *)arg1 + 0x1540);
        var_88 = *(uint8_t *)((char *)s0 + 0x305);
    }
    v0_8 = 0;
    if (v0 == 7) {
        v0_8 = c_align(s0[15], 0x40, 0) << 2;
        s0 = *(uint32_t **)((char *)arg1 + 0x1540);
    }
    var_84 = v0_8;
    var_68 = s0[7];
    var_64 = s0[8];
    var_60 = s0[6];
    var_5c = s0[9];
    var_58 = s0[0x11];
    var_54 = *(uint32_t *)((char *)s0 + 0xc60);
    var_50 = *(uint32_t *)((char *)s0 + 0xc64);
    var_4c = (char *)s0 + 0xd80;
    var_48 = *(uint32_t *)((char *)s0 + 0x2a40);
    var_40 = s0[0xb5];
    var_3c = s0[0xb6];
    var_38 = s0[0xb7];
    var_34 = s0[0xb8];
    v0_13 = hwicodec_init((uintptr_t)var_b8);
    *(uint32_t *)((char *)s0 + 0xe28) = v0_13;
    if (v0_13 == 0) {
        i264e_log(*(void **)((char *)arg1 + 0x1540), 0, (int32_t)"hwicodec_init failed\n");
        return -1;
    }
    var_30 = var_90;
    *(uint32_t *)((char *)*(uint32_t **)((char *)arg1 + 0x1540) + 0x2c78) = var_30;
    return 0;
}
