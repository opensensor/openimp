
uint32_t CKWorkBond_getBondStatus(uintptr_t a0)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;

    /* fragment 0: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 1: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 12);

    return (uint32_t)v0;
}
