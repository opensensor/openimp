
void** alloc_get_info(uintptr_t a0, uint32_t a1)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Branch */
    v0 = a0;
    if (a0 == 0) { goto alloc_get_info0x34; }

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 36);

    /* fragment 2: Branch */
    if (a1 != v1) { goto alloc_get_info0x28; }

    /* fragment 3: Branch */
    goto alloc_get_info0x3c;

alloc_get_info0x1c:
    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 36);

    /* fragment 5: Branch */
    if (a1 == v1) { goto alloc_get_info0x3c; }

alloc_get_info0x28:
    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 7: Branch */
    if (v0 != 0) { goto alloc_get_info0x1c; }

alloc_get_info0x34:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19dc8:	00000000 	nop */

alloc_get_info0x3c:
    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19dd0:	00000000 	nop */

    return (void**)v0;
}
