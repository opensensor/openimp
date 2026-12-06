
int32_t _ai_ref_disable(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a0 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp + 30740;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__ai_dev_disable_aec)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    s0 = v0;

    /* fragment 2: Branch */
    gp = local_10;
    if (v0 == 0) { goto _ai_ref_disable0x44; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 1440); /* jalr target resolved by relocation */

_ai_ref_disable0x44:
    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 5: Arithmetic */
    v0 = s0;

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
