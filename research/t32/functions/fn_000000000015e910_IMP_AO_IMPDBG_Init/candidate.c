
int32_t IMP_AO_IMPDBG_Init(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp - 20080;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)func_init)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)dsys_func_share_mem_register)(5, 0, (*(uint32_t *)((char *)(gp) + -32696)) + 10012, *(uint32_t *)((char *)(gp) + -27420)); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    s0 = s0 + v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)dsys_func_share_mem_register)(5, 1, (*(uint32_t *)((char *)(gp) + -32696)) + 10032, *(uint32_t *)((char *)(gp) + -31836)); /* jalr target resolved by relocation */

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: Arithmetic */
    v0 = s0 + v0;

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
