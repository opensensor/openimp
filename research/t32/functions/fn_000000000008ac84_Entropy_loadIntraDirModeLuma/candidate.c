
int32_t Entropy_loadIntraDirModeLuma(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17ee1c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint8_t *)((char *)a1 + 944);

    /* fragment 2: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 == 0) { goto Entropy_loadIntraDirModeLuma0x34; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 200);
    v1 = *(uint32_t *)((char *)a1 + 204);
    *(uint32_t *)((char *)a0 + 200) = v0;
    *(uint32_t *)((char *)a0 + 204) = v1;
    v0 = *(uint8_t *)((char *)a1 + 29);

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 5: CallSetup */
    *(uint8_t *)((char *)a0 + 29) = v0;

Entropy_loadIntraDirModeLuma0x34:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(0, 0, a2 - 14380); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
