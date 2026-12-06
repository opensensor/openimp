int16_t quantize(int32_t arg1, int32_t arg2, int32_t *arg3, int32_t arg4)
{
    int i = 0;
    int32_t v1 = (int32_t)arg1 >> 31;
    int32_t v0 = v1 ^ arg1;
    v1 = v0 - v1;
    v1 = (int16_t)v1;
    v0 = (int32_t)v1 >> 1;

    int32_t t0;
    int32_t t1;

    if (v0 == 0) {
        v0 = 0;
        t1 = 0;
    } else {
        t0 = v0 & 0xffff0000;
        t1 = 16;
        if (t0 == 0) {
            t0 = v0;
            v0 = t0 & 0xff00ff00;
            t1 = 0;
            if (v0 != 0) {
                t1 = 8;
                t0 = v0;
            }
        } else {
            v0 = t0 & 0xff00ff00;
            if (v0 != 0) {
                t1 = 24;
                t0 = v0;
            }
        }

        int32_t t2 = t0 & 0xf0f0f0f0;
        if (t2 != 0) {
            t1 += 4;
            t0 = t2;
        }

        t2 = t0 & 0xcccccccc;
        if (t2 != 0) {
            t0 = t2;
            if ((t0 & 0xaaaaaaaa) != 0) {
                t1 += 2;
            } else {
                t1 += 1;
            }
        } else {
            if ((t0 & 0xaaaaaaaa) != 0) {
                t1 += 2;
            } else {
                t1 += 1;
            }
        }

        t1 &= 0xffff;
        v0 = (t1 << 7) & 0xffff;
    }

    v1 = v1 << 7;
    v1 = (int32_t)v1 >> (t1 & 0x1f);
    v1 &= 0x7f;
    int32_t a1 = (int32_t)arg2 >> 2;
    a1 = v0 - a1;
    int32_t t0_4 = (arg4 - 1) >> 1;
    a1 = v1 + a1;
    i = (int16_t)a1;

    int32_t v0_7;
    int16_t v1_7;

    if (t0_4 <= 0) {
        v1_7 = 0;
        if (arg1 >= 0) {
            return (int16_t)0;
        }
        if ((arg4 & 1) != 0) {
            return (int16_t)arg4;
        }
        return (int16_t)0;
    }

    int32_t *ptr = arg3 + 1;
    if (i < *arg3) {
        v1_7 = 0;
        if (arg1 >= 0) {
            return (int16_t)0;
        }
        if ((arg4 & 1) != 0) {
            return (int16_t)arg4;
        }
        return (int16_t)0;
    }

    v0_7 = 0;
    while (1) {
        v0_7++;
        ptr++;
        if (t0_4 == v0_7) {
            v0_7 = t0_4;
            break;
        }
        if (i < *(ptr - 1)) {
            break;
        }
    }

    v1_7 = (int16_t)v0_7;
    if (arg1 >= 0) {
        return (int16_t)v0_7;
    }

    int32_t res = ((t0_4 << 1) & 0xffff) + 1 - v1_7;
    return (int16_t)res;
}
