
int32_t set_framesource_fps(uint32_t a0, uint32_t a1)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xcffac;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21688);

    /* fragment 2: Branch */
    if (v0 == 0) { goto set_framesource_fps0x4c; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 4);

    /* fragment 4: Branch */
    if (v1 == a0) { goto set_framesource_fps0x38; }

set_framesource_fps0x28:
    /* fragment 5: MemoryAccess */
    *(uint32_t *)((char *)v0 + 4) = a0;
    *(uint32_t *)((char *)v0 + 8) = a1;

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    v0 = 0;

set_framesource_fps0x38:
    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 8);

    /* fragment 9: Branch */
    if (v1 != a1) { goto set_framesource_fps0x28; }

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: Arithmetic */
    v0 = 0;

set_framesource_fps0x4c:
    /* fragment 12: Arithmetic */
    v0 = 2147549184;

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 14: Arithmetic */
    v0 = v0 + 8;

    return (int32_t)v0;
}
