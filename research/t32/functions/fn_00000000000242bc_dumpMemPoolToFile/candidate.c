
int32_t dumpMemPoolToFile(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_230 = 0;
    uint32_t local_234 = 0;
    uint32_t local_238 = 0;
    uint32_t local_23c = 0;
    uint32_t local_240 = 0;
    uint32_t local_244 = 0;
    uint32_t local_248 = 0;
    uint32_t local_249 = 0;
    uint32_t local_24a = 0;
    uint32_t local_270 = 0;
    uint32_t local_274 = 0;
    uint32_t local_278 = 0;
    uint32_t local_27c = 0;
    uint32_t local_280 = 0;
    uint32_t local_284 = 0;
    uint32_t local_288 = 0;
    uint32_t local_28c = 0;
    uint32_t local_290 = 0;
    uint32_t local_294 = 0;
    uint32_t local_298 = 0;
    uint32_t local_29c = 0;
    uint32_t local_2a0 = 0;
    uint32_t local_2a4 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e57e4;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -27872);
    v0 = v1 + 25712;
    t3 = *(uint32_t *)((char *)v1 + 25712);
    t2 = *(uint32_t *)((char *)v0 + 4);
    t1 = *(uint32_t *)((char *)v0 + 8);
    t0 = *(uint32_t *)((char *)v0 + 12);
    a3 = *(uint32_t *)((char *)v0 + 16);
    v1 = *(uint32_t *)((char *)v0 + 20);
    v0 = *(uint16_t *)((char *)v0 + 24);
    a2 = 38;
    local_28 = gp;
    local_280 = s0;
    local_2a4 = ra;
    local_2a0 = s8;
    local_29c = s7;
    local_298 = s6;
    local_294 = s5;
    local_290 = s4;
    local_28c = s3;
    local_288 = s2;
    local_284 = s1;
    s0 = a0;
    a1 = 0;
    local_230 = t3;
    local_234 = t2;
    local_238 = t1;
    local_23c = t0;
    local_240 = a3;

    /* fragment 2: CallSetup */
    local_244 = v1;
    local_248 = v0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_24a, a1, a2); /* jalr target resolved by relocation */

    /* fragment 3: Branch */
    gp = local_28;
    if (s0 == 0) { goto dumpMemPoolToFile0x2f4; }

    /* fragment 4: MemoryAccess */
    t9 = *(uint32_t *)((char *)s0 + 168);

    /* fragment 5: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32720);
    if (t9 == 0) { goto dumpMemPoolToFile0xb8; }

    /* fragment 6: CallSetup */
    /* unmatched fragment 6 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 24364:	0320f809 	jalr	t9 */
    /* asm: 24368:	8e0400d0 	lw	a0,208(s0) */

    /* fragment 7: CallSetup */
    gp = local_28;
    a2 = *(uint32_t *)((char *)gp + -32720);

dumpMemPoolToFile0xb8:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)&local_249, 38, (const char *)(uintptr_t)(a2 + 21948), *(uint32_t *)((char *)(s0) + -28)); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    s1 = (uintptr_t)&local_230;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)(&local_230, 0); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_28;
    if (v0 < 0) { goto dumpMemPoolToFile0x2c0; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s1, (*(uint32_t *)((char *)(gp) + -32704)) + 32752); /* jalr target resolved by relocation */

    /* fragment 12: Arithmetic */
    s2 = v0;

    /* fragment 13: Branch */
    gp = local_28;
    if (v0 == 0) { goto dumpMemPoolToFile0x2fc; }

    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);
    s3 = *(uint32_t *)((char *)gp + -32720);
    s6 = *(uint32_t *)((char *)gp + -32720);
    local_270 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s5 = *(uint32_t *)((char *)gp + -32720);
    s4 = *(uint32_t *)((char *)gp + -32720);
    local_274 = v0;
    v0 = s3 + 17944;
    local_278 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s8 = (uintptr_t)&local_34;
    s7 = (uintptr_t)&local_30;
    v0 = v0 + 17968;
    s6 = s6 + 17880;
    s5 = s5 + 17900;
    s4 = s4 + 17920;
    local_27c = v0;

dumpMemPoolToFile0x158:
    /* fragment 15: CallSetup */
    local_30 = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s8, 0, 508); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s7, 512, (const char *)(uintptr_t)s6, *(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    s1 = 512;
    s3 = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s7 + v0), 512 - v0, (const char *)(uintptr_t)s5, s0 + 4); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    s3 = s3 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s7 + s3), s1 - s3, (const char *)(uintptr_t)s4, *(uint32_t *)((char *)(s0) + 36)); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_28;
    s3 = s3 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s7 + s3), s1 - s3, (const char *)(uintptr_t)local_278, *(uint32_t *)((char *)(s0) + 40)); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_28;
    s3 = s3 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s7 + s3), s1 - s3, (const char *)(uintptr_t)local_27c, *(uint32_t *)((char *)(s0) + 44)); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;
    s3 = s3 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s7 + s3), s1 - s3, (const char *)(uintptr_t)(local_270 + 17988), *(uint32_t *)((char *)(s0) + 48)); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_28;
    s3 = s3 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s7 + s3), s1 - s3, (const char *)(uintptr_t)(local_274 + 18008), *(uint32_t *)((char *)(s0) + 52)); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_28;
    s0 = *(uint32_t *)((char *)(s0) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s7, s3 + v0, 1, s2); /* jalr target resolved by relocation */

    /* fragment 24: Branch */
    gp = local_28;
    if (s0 != 0) { goto dumpMemPoolToFile0x158; }

    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s2); /* jalr target resolved by relocation */

    /* fragment 26: Arithmetic */
    v0 = 0;

dumpMemPoolToFile0x290:
    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

dumpMemPoolToFile0x2c0:
    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 29: Arithmetic */
    v0 = 0;

    /* fragment 30: Epilogue */
    /* function epilogue: restore registers and return */

dumpMemPoolToFile0x2f4:
    /* fragment 31: Branch */
    v0 = -1;
    goto dumpMemPoolToFile0x290;

dumpMemPoolToFile0x2fc:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 25188;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 25880;
    local_14 = 124;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 25204;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 25176); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    v0 = 0;
    goto dumpMemPoolToFile0x290;

    return (int32_t)v0;
}
