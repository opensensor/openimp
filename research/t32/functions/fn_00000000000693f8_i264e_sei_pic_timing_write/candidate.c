
int32_t i264e_sei_pic_timing_write(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_84 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp + 1704;
    gp = gp + t9;
    s0 = (uintptr_t)&local_18;
    local_10 = gp;
    s1 = a1;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_18, 0, 100); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(0); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    local_18 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_sei_write)(s1, s0, 0, 1); /* jalr target resolved by relocation */

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
