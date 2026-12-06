
int32_t Bitstream_writeByte(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x181470;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 16);
    local_10 = gp;
    local_1c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32712);
    if (v0 != 0) { goto Bitstream_writeByte0x38; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: Arithmetic */
    a1 = a1 & 255;
    t9 = t9 - 32160;

    /* fragment 5: Branch */
    goto Bitstream_push_back;

Bitstream_writeByte0x38:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32716)) - 14840); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

Bitstream_push_back:
    ;
    return (int32_t)v0;
}
