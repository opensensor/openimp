
int32_t buf_list_node_get_info(uintptr_t a0)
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
    gp = 0xa4190;

    /* fragment 1: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (a0 == 0) { goto buf_list_node_get_info0x1c; }

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: CallSetup */
    v0 = *(uint32_t *)((char *)a0 + 12);

buf_list_node_get_info0x1c:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 13920, a1 + 13728, 188); /* jalr target resolved by relocation */

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Arithmetic */
    v0 = 0;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
