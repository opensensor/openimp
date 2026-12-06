int32_t gen_hash_32bit(uint32_t* arg1, int32_t arg2, int32_t* arg3)
{
    uint32_t var_38 = 0xa108c309;
    uint32_t var_34 = 0xb4f84b07;
    uint32_t var_30 = 0xc3073cf8;
    uint32_t var_2c = 0xd2162de9;
    uint32_t var_48 = 0x18b70;
    uint32_t var_40 = arg2;
    uint32_t var_3c;
    uint8_t var_88[64];
    uint32_t* i_1 = arg1;
    int32_t s2 = arg2;
    uint32_t* s0 = (uint32_t*)var_88;
    uint32_t* i;
    uint32_t* v0_10;
    uint32_t* t0;
    uint32_t a3, a2, a0, v1;
    uint32_t v0_3;
    uint32_t s2_1;
    uint32_t v1_1;
    uint32_t v0_5;
    uint32_t a0_5;
    uint32_t v0_6;
    uint32_t v0_7;
    uint32_t v1_2;
    uint32_t var_4c;
    uint32_t var_50;

    while (1) {
        if (s2 < 64) {
            memcpy(var_88, i_1, s2);
            v0_3 = arg2 & 0x3f;
            ((void **)var_88)[v0_3] = 0x80;
            s2_1 = 64 - (v0_3 + 1);
            memset(&var_88[v0_3 + 1], 0, s2_1);
            if (s2_1 < 8) {
                ((void (*)(void*))var_48)(var_88);
                memset(var_88, 0, 64);
            }
            v1_1 = var_40;
            v0_5 = var_3c + 0;
            a0_5 = v1_1 >> 29;
            v0_6 = v0_5 << 3;
            v0_7 = v0_6 | a0_5;
            v1_2 = v1_1 << 3;
            var_4c = v0_7;
            var_50 = v1_2;
            ((void (*)(void*))var_48)(var_88);
            *arg3 = var_38;
            return 0;
        }
        v0_10 = s0;
        i = i_1;
        t0 = i_1 + 16;
        do {
            a3 = *(uint32_t*)((char*)i + 0);
            a2 = *(uint32_t*)((char*)i + 4);
            a0 = *(uint32_t*)((char*)i + 8);
            v1 = *(uint32_t*)((char*)i + 12);
            i += 4;
            *v0_10 = a3;
            *(v0_10 + 1) = a2;
            *(v0_10 + 2) = a0;
            *(v0_10 + 3) = v1;
            v0_10 += 4;
        } while (i != t0);
        i_1 = i;
        s2 -= 64;
        ((void (*)(void*))var_48)(var_88);
    }
}
