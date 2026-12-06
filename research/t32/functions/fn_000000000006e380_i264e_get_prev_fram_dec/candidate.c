
void* i264e_get_prev_fram_dec(uintptr_t a0)
{
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t ra = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 3560);
    v1 = 5;

    /* fragment 1: Branch */
    int _bc_v0_1 = v0 == v1;
    v1 = 6;
    if (_bc_v0_1) { goto i264e_get_prev_fram_dec0x98; }

    /* fragment 2: Branch */
    if (v0 != v1) { goto i264e_get_prev_fram_dec0xa8; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 3616);
    v0 = 1;

    /* fragment 4: Branch */
    if (v1 != v0) { goto i264e_get_prev_fram_dec0xa8; }

i264e_get_prev_fram_dec0x28:
    /* fragment 5: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 3608);
    a1 = *(uint32_t *)((char *)a0 + 3612);
    v0 = 0;
    a2 = 3;

i264e_get_prev_fram_dec0x38:
    /* fragment 6: Branch */
    if (v1 == v0) { goto i264e_get_prev_fram_dec0x68; }

    /* fragment 7: Branch */
    if (a1 == v0) { goto i264e_get_prev_fram_dec0x68; }

    /* fragment 8: Arithmetic */
    a1 = v0 << 3;
    v1 = v0 << 5;
    v1 = v1 - a1;
    v0 = v1 - v0;
    v0 = v0 << 4;
    v0 = v0 + 3632;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Arithmetic */
    v0 = a0 + v0;

i264e_get_prev_fram_dec0x68:
    /* fragment 11: Arithmetic */
    v0 = v0 + 1;

    /* fragment 12: Branch */
    if (v0 != a2) { goto i264e_get_prev_fram_dec0x38; }

    /* fragment 13: Arithmetic */
    v0 = -1;
    a1 = v0 << 3;
    v1 = v0 << 5;
    v1 = v1 - a1;
    v0 = v1 - v0;
    v0 = v0 << 4;
    v0 = v0 + 3632;

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Arithmetic */
    v0 = a0 + v0;

i264e_get_prev_fram_dec0x98:
    /* fragment 16: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 3616);
    v0 = 2;

    /* fragment 17: Branch */
    if (v1 == v0) { goto i264e_get_prev_fram_dec0x28; }

i264e_get_prev_fram_dec0xa8:
    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 19: Arithmetic */
    v0 = 0;

    return (void*)v0;
}
