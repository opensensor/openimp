int32_t i264e_sei_write(void* arg1, char* arg2, int32_t arg3, int32_t arg4)
{
    uint32_t* ctx = (uint32_t*)arg1;
    uint32_t s4 = ctx[1];
    uint32_t s3 = s4 & 3;
    uint32_t v0;
    uint32_t a0;
    uint32_t s8;
    uint32_t s7;
    uint32_t s5;
    uint32_t s0;
    uint32_t s6;
    uint32_t s1 = arg3;
    uint32_t a1;
    uint32_t v1;
    char* s0_ptr;
    uint32_t s7_val;
    uint32_t s3_val;
    uint32_t s0_val;
    uint32_t v0_val;
    uint32_t a0_val;
    uint32_t a1_val;
    uint32_t s4_val;
    uint32_t s6_val;
    uint32_t s3_2;
    uint32_t s6_2;
    uint32_t s3_1;
    uint32_t s7_1;
    uint32_t s0_1;
    uint32_t v0_10;
    uint32_t a0_3;
    uint32_t a0_10;
    uint32_t v1_9;
    uint32_t a1_2;
    uint32_t a0_12;
    uint32_t s1_end;

    if (s3 != 0) {
        s4 = s4 - s3;
        ((void **)ctx)[1] = s4;
        ((void **)ctx)[4] = ((uint32_t)(-(int32_t)s3) << 3) + 0x20;
        v0 = (uint32_t)endian_fix32(*(uint32_t*)s4);
        a0 = 4 - s3;
        v0 = v0 >> ((a0 << 3) & 0x1f);
        s4 = ctx[1];
        ((void **)ctx)[3] = v0;
    } else {
        v0 = ctx[3];
    }

    a0 = ctx[4];
    s8 = arg4 - 0xfe;
    s7 = 0;

    if (s8 > 0) {
        s5 = 8;
        s0 = 255;
        while (1) {
            if (a0 >= 9) {
                s7 += 0xff;
                a1 = v0 << 8;
                v0 = a1 | 0xff;
                a0 -= 8;
                ((void **)ctx)[3] = v0;
                ((void **)ctx)[4] = a0;
                if (s7 >= s8) break;
            } else {
                a1 = v0 << 8;
                s6 = s5 - a0;
                a0_val = (v0 << (a0 & 0x1f)) | (s0 >> (s6 & 0x1f));
                ((void **)ctx)[3] = a0_val;
                *(uint32_t*)s4 = (uint32_t)endian_fix(a0_val);
                s7 += 0xff;
                a0 = 0x20 - s6;
                s4 = ctx[1] + 4;
                ((void **)ctx)[3] = 0xff;
                ((void **)ctx)[1] = s4;
                ((void **)ctx)[4] = a0;
                v0 = 0xff;
                if (s7 >= s8) break;
            }
        }
    }

    s6 = arg4 - s7;
    if (a0 < 9) {
        s3 = 8 - a0;
        a0_val = (v0 << (a0 & 0x1f)) | (s6 >> (s3 & 0x1f));
        ((void **)ctx)[3] = a0_val;
        *(uint32_t*)s4 = (uint32_t)endian_fix(a0_val);
        a0_3 = 0x20 - s3;
        s4 = ctx[1] + 4;
        ((void **)ctx)[1] = s4;
        ((void **)ctx)[3] = s6;
        ((void **)ctx)[4] = a0_3;
    } else {
        v0 = v0 << 8;
        s6 = s6 | v0;
        a0_3 = a0 - 8;
        ((void **)ctx)[3] = s6;
        ((void **)ctx)[4] = a0_3;
    }

    s8 = s1 - 0xfe;
    s3_1 = 0;

    if (s8 > 0) {
        s7 = 8;
        s0 = 255;
        while (1) {
            if (a0_3 >= 9) {
                s3_1 += 0xff;
                v1 = s6 << 8;
                s6 = v1 | 0xff;
                a0_3 -= 8;
                ((void **)ctx)[3] = s6;
                ((void **)ctx)[4] = a0_3;
                if (s3_1 >= s8) break;
            } else {
                v1 = s6 << 8;
                s5 = s7 - a0_3;
                a0_val = (s6 << (a0_3 & 0x1f)) | (s0 >> (s5 & 0x1f));
                ((void **)ctx)[3] = a0_val;
                *(uint32_t*)s4 = (uint32_t)endian_fix(a0_val);
                s3_1 += 0xff;
                a0_3 = 0x20 - s5;
                s4 = ctx[1] + 4;
                ((void **)ctx)[3] = 0xff;
                ((void **)ctx)[1] = s4;
                ((void **)ctx)[4] = a0_3;
                s6 = 0xff;
                if (s3_1 >= s8) break;
            }
        }
    }

    s3_2 = s1 - s3_1;
    if (a0_3 < 9) {
        s5 = 8 - a0_3;
        a0_val = (s6 << (a0_3 & 0x1f)) | (s3_2 >> (s5 & 0x1f));
        ((void **)ctx)[3] = a0_val;
        *(uint32_t*)s4 = (uint32_t)endian_fix(a0_val);
        v0_10 = 0x20 - s5;
        s4 = ctx[1] + 4;
        ((void **)ctx)[1] = s4;
        ((void **)ctx)[3] = s3_2;
        ((void **)ctx)[4] = v0_10;
    } else {
        s6 = s6 << 8;
        s3_2 = s3_2 | s6;
        v0_10 = a0_3 - 8;
        ((void **)ctx)[3] = s3_2;
        ((void **)ctx)[4] = v0_10;
    }

    s0_ptr = arg2;
    if (s1 > 0) {
        s1_end = (uint32_t)(s0_ptr + s1);
        s6 = 8;
        s5 = 32;
        while (1) {
            if (v0_10 >= 9) {
                a0 = s3_2 << 8;
                s7_val = *(uint8_t*)s0_ptr;
                v0_10 -= 8;
                s3_2 = a0 | s7_val;
                s0_ptr++;
                ((void **)ctx)[3] = s3_2;
                ((void **)ctx)[4] = v0_10;
                if ((uint32_t)s0_ptr == s1_end) break;
            } else {
                a0 = s3_2 << 8;
                s7_val = *(uint8_t*)s0_ptr;
                s8 = s6 - v0_10;
                a0_val = (s3_2 << (v0_10 & 0x1f)) | (s7_val >> (s8 & 0x1f));
                ((void **)ctx)[3] = a0_val;
                *(uint32_t*)s4 = (uint32_t)endian_fix(a0_val);
                v0_10 = 0x20 - s8;
                s0_ptr++;
                s4 = ctx[1] + 4;
                ((void **)ctx)[3] = s7_val;
                ((void **)ctx)[1] = s4;
                ((void **)ctx)[4] = v0_10;
                s3_2 = s7_val;
                if ((uint32_t)s0_ptr == s1_end) break;
            }
        }
    }

    a0_10 = (s3_2 << 1) | 1;
    s0_1 = v0_10 - 1;
    ((void **)ctx)[3] = a0_10;
    ((void **)ctx)[4] = s0_1;

    if (s0_1 == 0) {
        v0_val = (uint32_t)endian_fix32(a0_10);
        *(uint32_t*)s4 = v0_val;
        a0_10 = ctx[3];
        a1_2 = 0;
        s4 = ctx[1] + 4;
        ((void **)ctx)[1] = s4;
        v1_9 = 0x20;
    } else {
        v0_val = s0_1 & 7;
        if (v0_val < s0_1) {
            v1_9 = s0_1 - v0_val;
            a1_2 = v1_9 & 0x1f;
            s0_1 = v0_val;
            a0_10 = a0_10 << (s0_1 & 0x1f);
            ((void **)ctx)[3] = a0_10;
            ((void **)ctx)[4] = v1_9;
            a0_12 = a0_10 << (a1_2 & 0x1f);
            goto label_690fc;
        }
        a0_10 = a0_10 << (s0_1 & 0x1f);
        ((void **)ctx)[3] = a0_10;
        v0_val = (uint32_t)endian_fix(a0_10);
        *(uint32_t*)s4 = v0_val;
        s4 = ctx[1] + 4;
        ((void **)ctx)[1] = s4;
        ((void **)ctx)[3] = 0;
        ((void **)ctx)[4] = 0x20 - (v0_val - s0_1);
        a0_12 = 0;
    }

label_690fc:
    v0_val = (uint32_t)endian_fix32(a0_12);
    *(uint32_t*)s4 = v0_val;
    v0_val = ctx[4];
    v1_9 = ctx[1];
    a0_12 = (int32_t)v0_val >> 3;
    v0_val = 4 - a0_12;
    v0_val = v1_9 + v0_val;
    ((void **)ctx)[1] = v0_val;
    ((void **)ctx)[4] = 0x20;

    return 0x20;
}
