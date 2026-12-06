
int32_t sub_c6dbc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_18 = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uintptr_t gp = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    local_74 = a2;
    local_70 = a1;
    local_68 = v0;
    local_64 = v1;
    local_60 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sqrt)(a0, a1, a2); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_18;
    a2 = local_74;
    a1 = local_70;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6dec:	c7a2006c 	lwc1	$f2,108(sp) */

    /* fragment 3: StackAccess */
    v0 = local_68;
    v1 = local_64;

    /* fragment 4: Branch */
    a0 = local_60;
    goto determineLevel0x378;

determineLevel0x378:
    ;
    return (int32_t)v0;
}
