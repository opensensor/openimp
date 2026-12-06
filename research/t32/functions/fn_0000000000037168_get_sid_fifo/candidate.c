
int32_t get_sid_fifo(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1900544;
    gp = gp + 10552;
    gp = gp + t9;
    local_10 = gp;
    local_18 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)ivdc_regr)(319815680 + 344, &local_18); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    v1 = local_18;
    ra = local_24;
    v0 = -1;
    v1 = v1 & 7;

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
