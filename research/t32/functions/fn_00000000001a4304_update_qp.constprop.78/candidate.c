int32_t update_qp_constprop_78(int32_t arg1, int32_t arg2)
{
    int32_t a0 = arg1;
    int32_t a1 = arg2;
    int32_t v0;
    int32_t v1;
    int32_t a3;
    int32_t t0;
    int32_t t1;
    int32_t t2;
    int32_t t3;
    int32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t a2;
    float f4;
    float f5;
    float f6;
    float f7;
    float f8;
    float f9;
    float f10;
    float f11;
    float f12;
    float f13;
    float f14;
    float f15;
    float f16;
    float f17;
    float f18;
    float f19;
    float f0;
    float f1;
    float f2;
    float f3;

    if (0 >= a0) {
        a0 = 1;
    }

    if (a0 == 1) {
        if (a1 > 0) {
            return 0;
        }
        a1 = 1;
        a0 = 1;
        goto label_1a43f8;
    }

    if (0 >= a0) {
        a0 = 1;
    }
    if (0 >= a1) {
        a1 = 1;
    }

    if (a0 >= a1) {
        goto label_1a43f8;
    }

    f0 = (float)a1;
    f1 = (float)a0;
    f2 = (float)a1;
    f3 = (float)a0;
    f4 = f2 / f3;
    f5 = (float)(int)f4;
    a0 = (int)f5;
    a1 = a0 - 1;
    t1 = a1 << 1;
    t2 = a1 << 3;
    t3 = t2 - t1;
    t4 = t3 < 52;

    if (!t4) {
        return 51;
    }

    t5 = *(uint32_t *)((char *)0x6579c + -32724);
    f6 = (float)(int)f5;
    f7 = f4 - f6;
    f8 = *(float *)((char *)t5 + -25220);
    if (f7 < f8) {
        goto label_1a44c4;
    }

    t6 = *(uint32_t *)((char *)0x6579c + -32724);
    f9 = *(float *)((char *)t6 + -25196);
    if (f7 < f9) {
        goto label_1a44d8;
    }

    t7 = *(uint32_t *)((char *)0x6579c + -32724);
    f10 = *(float *)((char *)t7 + -25192);
    if (f7 < f10) {
        goto label_1a44e0;
    }

    t8 = *(uint32_t *)((char *)0x6579c + -32724);
    f11 = *(float *)((char *)t8 + -25188);
    if (f7 < f11) {
        goto label_1a44e8;
    }

    t9 = *(uint32_t *)((char *)0x6579c + -32724);
    f12 = *(float *)((char *)t9 + -25184);
    if (f7 < f12) {
        goto label_1a44f0;
    }

    a2 = *(uint32_t *)((char *)0x6579c + -32704);
    f13 = *(float *)((char *)a2 + -32748);
    if (f7 < f13) {
        goto label_1a44c8;
    }

    v0 = 5;
    v0 = 0;
    return v0;

label_1a43f8:
    t0 = a1 < a0;
    if (!t0) {
        return 0;
    }

    v0 = 0;
    f14 = (float)a0;
    f16 = (float)a1;
    f15 = (float)a0;
    f17 = (float)a1;
    f18 = f15 / f17;
    t4 = 37;
    f19 = (float)(int)f18;
    a0 = (int)f19;
    f0 = (float)(int)f19;
    a1 = a0 - 1;
    t1 = a1 << 1;
    t2 = a1 << 3;
    t3 = t2 - t1;
    t5 = 37 - t3;
    f2 = f18 - f0;

    if (t5 <= 0) {
        return v0;
    }

    if (f2 < 0.122000001f) {
        goto label_1a44f8;
    }

    goto label_1a4458;

label_1a44c4:
    goto label_1a44c8;

label_1a44c8:
    v1 = t3 + 0;
    a3 = (int8_t)(-(int64_t)v1);
    v0 = (int32_t)a3;
    return v0;

label_1a44d8:
    goto label_1a44e0;

label_1a44e0:
    goto label_1a44e8;

label_1a44e8:
    goto label_1a44f0;

label_1a44f0:
    goto label_1a44f8;

label_1a44f8:
    return v0;

label_1a4458:
    return v0;
}
