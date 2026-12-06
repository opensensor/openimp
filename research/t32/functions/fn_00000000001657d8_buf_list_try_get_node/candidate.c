
int32_t buf_list_try_get_node(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa42c8;

    /* fragment 1: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (a0 == 0) { goto buf_list_try_get_node0x30; }

    /* fragment 2: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 3: Branch */
    if (v0 == 0) { goto buf_list_try_get_node0x28; }

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 12);

buf_list_try_get_node0x28:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: CallSetup */
    v0 = 0;

buf_list_try_get_node0x30:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 13844, a1 + 13728, 135); /* jalr target resolved by relocation */

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Arithmetic */
    v0 = 0;

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
