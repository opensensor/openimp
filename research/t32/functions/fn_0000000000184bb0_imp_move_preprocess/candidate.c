
int32_t imp_move_preprocess(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 524288;
    gp = gp + 20208;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(a0) + 4)) + 48)), (void *)(uintptr_t)(*(uint32_t *)((char *)(a1) + 28)), (*(uint32_t *)((char *)(a1) + 8)) * (*(uint32_t *)((char *)(a1) + 12))); /* jalr target resolved by relocation */

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: Arithmetic */
    v0 = 1;

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
