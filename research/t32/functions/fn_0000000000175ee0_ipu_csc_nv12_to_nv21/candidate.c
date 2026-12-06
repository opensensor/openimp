
int32_t ipu_csc_nv12_to_nv21(void)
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
    uint32_t local_108 = 0;
    uint32_t local_10c = 0;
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
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x93bc0;

    /* fragment 1: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32604);
    t9 = t9 + 20376;
    s4 = a0;
    s3 = a1;
    s6 = a2;
    s5 = a3;
    v0 = (uintptr_t)ipu_init(a0);

    /* fragment 2: Branch */
    gp = local_10;
    if (v0 != 0) { goto ipu_csc_nv12_to_nv210x15c; }

    /* fragment 3: CallSetup */
    s8 = *(uint32_t *)((char *)(gp) + -32636);
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    s0 = 536870912;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(*(uint32_t *)((char *)(gp) + -31040)); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    local_18 = 16;
    local_24 = 24;
    s7 = (uintptr_t)&local_e0;
    s2 = 1048576;
    local_2c = 25;
    local_e0 = *(uint32_t *)((char *)(s8) + 25096);
    local_e4 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 25116), s0 + 18806, &local_e0); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_10;
    if (v0 < 0) { goto ipu_csc_nv12_to_nv210x178; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 25116), s0 + 18794, &local_18); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    gp = local_10;
    if (v0 < 0) { goto ipu_csc_nv12_to_nv210x1a8; }

    /* fragment 8: CallSetup */
    local_e0 = *(uint32_t *)((char *)(s8) + 25096);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 25116), s0 | 18806, s7); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_10;
    if (v0 < 0) { goto ipu_csc_nv12_to_nv210x178; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -31040)); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    v0 = 0;

ipu_csc_nv12_to_nv210x12c:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

ipu_csc_nv12_to_nv210x15c:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 24372, v0); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    v0 = -1;
    goto ipu_csc_nv12_to_nv210x12c;

ipu_csc_nv12_to_nv210x178:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 24512, v0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_10;

ipu_csc_nv12_to_nv210x190:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -31040)); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    v0 = -1;
    goto ipu_csc_nv12_to_nv210x12c;

ipu_csc_nv12_to_nv210x1a8:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 24584, v0); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    gp = local_10;
    goto ipu_csc_nv12_to_nv210x190;

ipu_init:
    ;
    return (int32_t)v0;
}
