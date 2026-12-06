
int32_t c_malloc(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1900544;
    gp = gp + 28816;
    gp = gp + t9;
    local_10 = gp;
    s0 = a2;
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)getpagesize)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    v1 = v0 < s0;

    /* fragment 2: Branch */
    gp = local_10;
    if (v1 != 0) { goto c_malloc0x68; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)memalign)(s0, s1); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_10;
    if (v0 == 0) { goto c_malloc0x98; }

c_malloc0x54:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

c_malloc0x68:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_log)(0, (*(uint32_t *)((char *)(gp) + -32720)) + 32388, v0); /* jalr target resolved by relocation */

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Arithmetic */
    v0 = 0;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

c_malloc0x98:
    /* fragment 10: CallSetup */
    local_18 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_log)(0, (*(uint32_t *)((char *)(gp) + -32720)) + 32412, s1, s0); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    v0 = local_18;
    goto c_malloc0x54;

    return (int32_t)v0;
}
