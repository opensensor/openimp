
uint32_t satd4_8x4(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1376256;
    gp = gp + 5416;
    gp = gp + t9;
    t9 = *(uint32_t *)((char *)(gp) + -32652);
    local_10 = gp;
    s1 = a1;
    s0 = a0;
    s2 = a2;
    t9 = t9 + 31924;
    s3 = a3;
    v0 = (uintptr_t)satd_4x4(a0);

    /* fragment 1: CallSetup */
    s0 = v0;
    v0 = (uintptr_t)satd_4x4(s0 + 4, s1, s2 + 4, s3);

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: Arithmetic */
    v0 = s0 + v0;

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

satd_4x4:
    ;
    return (uint32_t)v0;
}
