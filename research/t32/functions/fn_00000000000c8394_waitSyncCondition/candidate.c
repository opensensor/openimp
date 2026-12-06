
int32_t waitSyncCondition(uint32_t a0, uintptr_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x14170c;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_1c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31200);
    if (a2 != 0) { goto waitSyncCondition0x64; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 16);
    v1 = *(uint32_t *)((char *)a1 + 20);
    a2 = *(uint32_t *)((char *)a0 + -28);
    a1 = v0 - 1;
    v0 = a1 < v0;
    v1 = v1 - 1;

    /* fragment 4: Branch */
    v0 = v0 + v1;
    if (a2 == a1) { goto waitSyncCondition0x54; }

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

waitSyncCondition0x48:
    /* fragment 6: Arithmetic */
    v0 = 0;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

waitSyncCondition0x54:
    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + -24);

    /* fragment 9: Branch */
    if (v1 != v0) { goto waitSyncCondition0x48; }

    /* fragment 10: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31200);

waitSyncCondition0x64:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKAtomic_get)(a0 + 12); /* jalr target resolved by relocation */

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Arithmetic */
    v0 = 0 < v0;

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
