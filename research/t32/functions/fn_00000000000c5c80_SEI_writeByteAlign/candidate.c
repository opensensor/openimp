
int32_t SEI_writeByteAlign(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp + 15904;
    gp = gp + t9;
    s0 = a0;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)BitInterface_getNumberOfWrittenBits)(*(uint32_t *)((char *)(a0) + 0)); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    v0 = v0 & 7;

    /* fragment 2: Branch */
    gp = local_10;
    if (v0 != 0) { goto SEI_writeByteAlign0x4c; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

SEI_writeByteAlign0x4c:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, 1); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_10;
    goto SEI_writeByteAlign0x74;

SEI_writeByteAlign0x64:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;

SEI_writeByteAlign0x74:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)BitInterface_getNumberOfWrittenBits)(*(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    gp = local_10;
    v0 = v0 & 7;

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28628);
    if (v0 != 0) { goto SEI_writeByteAlign0x64; }

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
