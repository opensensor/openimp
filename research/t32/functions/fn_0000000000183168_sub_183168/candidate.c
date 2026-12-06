int32_t sub_183168(int32_t *arg1, void *arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t a0 = *arg1;
    void *s2;
    void *s0;
    int32_t v0;
    int32_t v1;
    int32_t a1;
    int32_t a3;
    int32_t t9;
    char *entry_gp;

    if (a0 == 0) {
        v0 = IMP_Log_Get_Option(a0);
        a1 = v0;
        v1 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fd4) - 0x7ff0;
        *(int32_t *)((char *)((char *)entry_gp) + 0x20) = v1;
        *(int32_t *)((char *)((char *)entry_gp) + 0x18) = v1;
        *(int32_t *)((char *)((char *)entry_gp) + 0x14) = 0x1e;
        a3 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fb8) + 0x7f7c;
        *(int32_t *)((char *)((char *)entry_gp) + 0x1c) = a3;
        v1 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fb8) + 0x7ec4;
        *(int32_t *)((char *)((char *)entry_gp) + 0x10) = v1;
        a3 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fd4) - 0x787c;
        t9 = *(int32_t *)((char *)((char *)entry_gp) - 0x77f8);
        ((void (*)(int32_t, int32_t, int32_t, int32_t))t9)(6, a1, 2, a3);
        return -1;
    }

    s2 = imp_alloc_move(a0, IMP_IVS_ReleaseData);
    if (s2 == 0) {
        t9 = *(int32_t *)((char *)((char *)entry_gp) - 0x7980);
        v0 = ((int32_t (*)(void))t9)();
        a1 = v0;
        v1 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fb8) + 0x7f90;
        *(int32_t *)((char *)((char *)entry_gp) + 0x1c) = v1;
        v1 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fd4) - 0x7ff0;
        *(int32_t *)((char *)((char *)entry_gp) + 0x18) = v1;
        *(int32_t *)((char *)((char *)entry_gp) + 0x14) = 0x24;
        v1 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fb8) + 0x7ec4;
        *(int32_t *)((char *)((char *)entry_gp) + 0x10) = v1;
        a3 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fd4) - 0x787c;
        t9 = *(int32_t *)((char *)((char *)entry_gp) - 0x77f8);
        ((void (*)(int32_t, int32_t, int32_t, int32_t))t9)(6, a1, 2, a3);
        *(void **)((char *)arg2 + 0x30) = 0;
        return -1;
    }

    t9 = *(int32_t *)((char *)((char *)entry_gp) - 0x775c);
    s0 = ((void *(*)(int32_t, int32_t))t9)(1, 0xc);
    *(void **)((char *)s2 + 0x458) = s0;

    if (s0 == 0) {
        t9 = *(int32_t *)((char *)((char *)entry_gp) - 0x7980);
        v0 = ((int32_t (*)(void))t9)();
        a1 = v0;
        v1 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fb8) + 0x7fac;
        *(int32_t *)((char *)((char *)entry_gp) + 0x1c) = v1;
        v1 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fd4) - 0x7ff0;
        *(int32_t *)((char *)((char *)entry_gp) + 0x18) = v1;
        *(int32_t *)((char *)((char *)entry_gp) + 0x14) = 0x2a;
        v1 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fb8) + 0x7ec4;
        *(int32_t *)((char *)((char *)entry_gp) + 0x10) = v1;
        a3 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fd4) - 0x787c;
        t9 = *(int32_t *)((char *)((char *)entry_gp) - 0x77f8);
        ((void (*)(int32_t, int32_t, int32_t, int32_t))t9)(6, a1, 2, a3);
        goto cleanup;
    }

    t9 = *(int32_t *)((char *)((char *)entry_gp) - 0x775c);
    v0 = ((void *(*)(int32_t, int32_t))t9)(6, 0xd0);
    *(void **)((char *)s0 + 8) = v0;

    if (v0 == 0) {
        t9 = *(int32_t *)((char *)((char *)entry_gp) - 0x7980);
        v0 = ((int32_t (*)(void))t9)();
        a1 = v0;
        v1 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fb8) + 0x7fc4;
        *(int32_t *)((char *)((char *)entry_gp) + 0x1c) = v1;
        v1 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fd4) - 0x7ff0;
        *(int32_t *)((char *)((char *)entry_gp) + 0x18) = v1;
        *(int32_t *)((char *)((char *)entry_gp) + 0x14) = 0x30;
        v1 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fb8) + 0x7ec4;
        *(int32_t *)((char *)((char *)entry_gp) + 0x10) = v1;
        a3 = *(int32_t *)((char *)((char *)entry_gp) - 0x7fd4) - 0x787c;
        t9 = *(int32_t *)((char *)((char *)entry_gp) - 0x77f8);
        ((void (*)(int32_t, int32_t, int32_t, int32_t))t9)(6, a1, 2, a3);
        t9 = *(int32_t *)((char *)((char *)entry_gp) - 0x7bb4);
        ((void (*)(void *))t9)(*(void **)((char *)s2 + 0x458));
        goto cleanup;
    }

    *(int32_t *)((char *)s0 + 4) = 0;
    *(int32_t *)((char *)s0 + 0) = 0;
    *(void **)((char *)arg2 + 0x30) = s2;
    return 0;

cleanup:
    t9 = *(int32_t *)((char *)((char *)entry_gp) - 0x78b8);
    ((void (*)(void *))t9)(s2);
    *(void **)((char *)arg2 + 0x30) = 0;
    return -1;
}
