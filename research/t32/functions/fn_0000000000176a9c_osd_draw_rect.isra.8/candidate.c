int32_t osd_draw_rect_isra_8(void* arg1, uint32_t* arg2, void* arg3)
{
    uint32_t t5 = arg2[1];
    uint32_t t4 = arg2[3];
    uint32_t t6 = arg2[2];
    uint32_t v0 = arg2[4];

    if (t5 == t4) {
        if (t6 == v0) {
            return v0;
        }
    }

    uint32_t var_128[68];
    uint32_t* i = arg2;
    uint32_t* v1 = var_128;
    uint32_t* t3 = arg2 + 68;

    do {
        uint32_t t2 = i[0];
        uint32_t t1 = i[1];
        uint32_t t0 = i[2];
        uint32_t a3 = i[3];
        i += 4;
        ((void **)v1)[0] = t2;
        ((void **)v1)[1] = t1;
        ((void **)v1)[2] = t0;
        ((void **)v1)[3] = a3;
        v1 += 4;
    } while (i != t3);

    uint32_t s2 = *(uint32_t *)((char *)arg1 + 0x6398);
    uint32_t s0 = (uint32_t)arg2;
    uint32_t s3 = (uint32_t)arg1;
    uint32_t s4 = (uint32_t)arg3;

    ((void **)var_128)[0] = t5;
    ((void **)var_128)[1] = t6;
    ((void **)var_128)[2] = t4;
    ((void **)var_128)[3] = t6;
    osd_draw_line_isra_3(s3, (uintptr_t)var_128, s4);

    uint32_t v0_1 = *(uint32_t *)(s0 + 4);
    uint32_t a3_1 = *(uint32_t *)(s0 + 8);
    uint32_t v1_1 = *(uint32_t *)(s0 + 16);
    ((void **)var_128)[0] = v0_1;
    ((void **)var_128)[1] = a3_1;
    ((void **)var_128)[2] = v0_1;
    ((void **)var_128)[3] = v1_1;
    osd_draw_line_isra_3(s3, (uintptr_t)var_128, s4);

    uint32_t v0_2 = *(uint32_t *)(s0 + 16);
    uint32_t a3_2 = *(uint32_t *)(s0 + 4);
    uint32_t v1_2 = *(uint32_t *)(s0 + 12);
    ((void **)var_128)[0] = a3_2;
    ((void **)var_128)[1] = v0_2;
    ((void **)var_128)[2] = v1_2;
    ((void **)var_128)[3] = v0_2;
    osd_draw_line_isra_3(s3, (uintptr_t)var_128, s4);

    uint32_t v0_3 = *(uint32_t *)(s0 + 12);
    uint32_t a3_3 = *(uint32_t *)(s0 + 8);
    uint32_t v1_3 = *(uint32_t *)(s0 + 16);
    ((void **)var_128)[0] = v0_3;
    ((void **)var_128)[1] = a3_3;
    ((void **)var_128)[2] = v0_3;
    ((void **)var_128)[3] = v1_3;
    return osd_draw_line_isra_3(s3, (uintptr_t)var_128, s4);
}
