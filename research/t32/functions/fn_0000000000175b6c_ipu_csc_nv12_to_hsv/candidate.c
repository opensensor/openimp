
int32_t ipu_csc_nv12_to_hsv(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_4c = 0;
    uint32_t local_e0 = 0;
    uint32_t local_e4 = 0;
    uint32_t local_e8 = 0;
    uint32_t local_ec = 0;
    uint32_t local_f0 = 0;
    uint32_t local_f4 = 0;
    uint32_t local_f8 = 0;
    uint32_t local_fc = 0;
    uint32_t local_100 = 0;
    uint32_t local_104 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 589824;
    gp = gp + 16180;
    gp = gp + t9;
    t9 = *(uint32_t *)((char *)(gp) + -32604);
    local_10 = gp;
    t9 = t9 + 20376;
    s4 = a0;
    s3 = a1;
    s6 = a2;
    s5 = a3;
    v0 = (uintptr_t)ipu_init(a0);

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 != 0) { goto ipu_csc_nv12_to_hsv0x148; }

    /* fragment 2: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    s2 = (uintptr_t)&local_e0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(*(uint32_t *)((char *)(gp) + -31040)); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    gp = local_10;
    v1 = 16;
    local_18 = v1;
    v0 = *(uint32_t *)((char *)gp + -32636);
    t9 = *(uint32_t *)((char *)gp + -26960);
    v1 = 24;
    v0 = *(uint32_t *)((char *)v0 + 25096);
    a0 = *(uint32_t *)((char *)s1 + 25116);
    local_24 = v1;
    local_e0 = v0;
    v1 = 27;
    v0 = 1048576;
    s0 = 536870912;
    a2 = s2;
    a1 = s0 + 18806;
    local_1c = s6;
    local_20 = s5;
    local_28 = s4;
    local_2c = v1;
    local_4c = s3;

    /* fragment 4: CallSetup */
    local_e4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ioctl)(a0); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_10;
    if (v0 < 0) { goto ipu_csc_nv12_to_hsv0x164; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 25116), s0 + 18794, &local_18); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    gp = local_10;
    if (v0 < 0) { goto ipu_csc_nv12_to_hsv0x194; }

    /* fragment 8: StackAccess */
    v0 = local_e4;

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 == 0) { goto ipu_csc_nv12_to_hsv0x10c; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 25116), s0 | 18806, s2); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_10;
    if (v0 < 0) { goto ipu_csc_nv12_to_hsv0x164; }

ipu_csc_nv12_to_hsv0x10c:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -31040)); /* jalr target resolved by relocation */

    /* fragment 13: Arithmetic */
    v0 = 0;

ipu_csc_nv12_to_hsv0x120:
    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

ipu_csc_nv12_to_hsv0x148:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 24372, v0); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    v0 = -1;
    goto ipu_csc_nv12_to_hsv0x120;

ipu_csc_nv12_to_hsv0x164:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 24512, v0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_10;

ipu_csc_nv12_to_hsv0x17c:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -31040)); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    v0 = -1;
    goto ipu_csc_nv12_to_hsv0x120;

ipu_csc_nv12_to_hsv0x194:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 24584, v0); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    gp = local_10;
    goto ipu_csc_nv12_to_hsv0x17c;

ipu_init:
    ;
    return (int32_t)v0;
}
