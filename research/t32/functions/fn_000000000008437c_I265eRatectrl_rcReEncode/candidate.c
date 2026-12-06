
int32_t I265eRatectrl_rcReEncode(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x185724;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_24 = ra;
    local_20 = s1;
    local_1c = s0;
    v0 = *(uint8_t *)((char *)a0 + 136);

    /* fragment 2: Branch */
    v1 = *(uint32_t *)((char *)(gp) + -32740);
    if (v0 == 0) { goto I265eRatectrl_rcReEncode0x54; }

    /* fragment 3: Arithmetic */
    v0 = 1;

    /* fragment 4: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 1088);

    /* fragment 5: Branch */
    if (v1 == v0) { goto I265eRatectrl_rcReEncode0x54; }

I265eRatectrl_rcReEncode0x3c:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    v0 = 0;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

I265eRatectrl_rcReEncode0x54:
    /* fragment 9: CallSetup */
    s1 = *(uint32_t *)((char *)(a1) + 40);
    s0 = a0;
    *(uint32_t *)((char *)s0 + 164) = ((*(uint32_t *)((char *)(s1) + 4384)) << 3);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_VPU_RC_FRAME_REPEATE_JUDGE_T33)(a0 + 88); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_10;
    if (v0 <= 0) { goto I265eRatectrl_rcReEncode0x3c; }

    /* fragment 11: CallSetup */
    *(uint32_t *)((char *)s1 + 1916) = (*(uint8_t *)((char *)(s0) + 168));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32704)) + 32676); /* jalr target resolved by relocation */

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Arithmetic */
    v0 = 1;

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
