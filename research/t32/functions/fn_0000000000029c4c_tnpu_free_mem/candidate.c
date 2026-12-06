
int32_t tnpu_free_mem(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uintptr_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp - 428;
    gp = gp + t9;
    local_30 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)((*(uint32_t *)((char *)(gp) + -32720)) + 28816, 6); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    v1 = -1;

    /* fragment 2: Branch */
    gp = local_30;
    if (v0 == v1) { goto tnpu_free_mem0x50; }

    /* fragment 3: MemoryAccess */
    s0 = *(uint32_t *)((char *)gp + -29052);
    v0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 4: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -31248);
    if (v0 != 0) { goto tnpu_free_mem0x64; }

tnpu_free_mem0x50:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

tnpu_free_mem0x64:
    /* fragment 6: CallSetup */
    local_38 = 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)read)(*(uint32_t *)((char *)(s1) + 0), &local_38, 4); /* jalr target resolved by relocation */

    /* fragment 7: StackAccess */
    v1 = local_38;
    v0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 8: Branch */
    gp = local_30;
    if (v1 == v0) { goto tnpu_free_mem0x128; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_30;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 12: StackAccess */
    gp = local_30;
    local_28 = v0;
    a0 = 134;
    v0 = *(uint32_t *)((char *)gp + -32720);
    v1 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32720);
    v0 = v0 + 29128;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 29680;
    v0 = v0 + 28864;
    local_24 = a0;
    local_20 = v1;
    local_18 = v1;
    local_14 = a0;
    local_10 = v0;
    a1 = s0;
    a3 = a3 + 27296;
    a2 = 2;

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(5); /* jalr target resolved by relocation */

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

tnpu_free_mem0x128:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(*(uint32_t *)((char *)(s1) + 0), (*(uint32_t *)((char *)(gp) + -32720)) + 29120, 4); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Free)(*(uint32_t *)((char *)(gp) + -29500), *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -29500)) + 128)); /* jalr target resolved by relocation */

    /* fragment 17: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 18: Branch */
    gp = local_30;
    if (a0 != 0) { goto tnpu_free_mem0x178; }

    /* fragment 19: MemoryAccess */
    *(uint32_t *)((char *)s0 + 0) = 0;

tnpu_free_mem0x164:
    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

tnpu_free_mem0x178:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(a0); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    *(uint32_t *)((char *)s0 + 0) = 0;
    goto tnpu_free_mem0x164;

    return (int32_t)v0;
}
