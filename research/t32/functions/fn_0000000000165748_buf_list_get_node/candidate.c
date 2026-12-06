
void* buf_list_get_node(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa4358;

    /* fragment 1: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (a0 == 0) { goto buf_list_get_node0x5c; }

    /* fragment 2: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 3: Branch */
    if (v1 == 0) { goto buf_list_get_node0x54; }

    /* fragment 4: Arithmetic */
    v0 = 1;

    /* fragment 5: Branch */
    int _bc_v1_5 = v1 == v0;
    v1 = v1 - 1;
    if (_bc_v1_5) { goto buf_list_get_node0x40; }

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 12);
    a1 = *(uint32_t *)((char *)v0 + 8);
    *(uint32_t *)((char *)a0 + 0) = v1;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: MemoryAccess */
    *(uint32_t *)((char *)a0 + 12) = a1;

buf_list_get_node0x40:
    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 12);
    *(uint32_t *)((char *)a0 + 16) = 0;
    *(uint32_t *)((char *)a0 + 12) = 0;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = 0;

buf_list_get_node0x54:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: CallSetup */
    v0 = 0;

buf_list_get_node0x5c:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 13844, a1 + 13728, 109); /* jalr target resolved by relocation */

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: Arithmetic */
    v0 = 0;

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    return (void*)v0;
}
