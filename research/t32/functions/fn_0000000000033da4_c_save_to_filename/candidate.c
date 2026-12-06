
int32_t c_save_to_filename(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1900544;
    gp = gp + 23804;
    gp = gp + t9;
    local_18 = gp;
    s1 = a1;
    s2 = a2;
    s3 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)open)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_18;
    if (v0 < 0) { goto c_save_to_filename0x9c; }

    /* fragment 2: CallSetup */
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_save_to_file)(v0, s1, s2); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    gp = local_18;
    a0 = s0;

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30400);
    if (v0 < 0) { goto c_save_to_filename0xe8; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(a0); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    v0 = 0;

c_save_to_filename0x80:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

c_save_to_filename0x9c:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_18;
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_log)(0, (*(uint32_t *)((char *)(gp) + -32704)) - 32672, (*(uint32_t *)((char *)(gp) + -32704)) - 32640, s3); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    v0 = -1;
    goto c_save_to_filename0x80;

c_save_to_filename0xe8:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(a0); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    v0 = -1;
    goto c_save_to_filename0x80;

    return (int32_t)v0;
}
