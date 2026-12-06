
int32_t* tisp_get_api_cfg(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbcd5c;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 8);
    v0 = 1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30648);
    if (v1 == v0) { goto tisp_get_api_cfg0x24; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: CallSetup */
    /* unmatched fragment 4 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 14cd64:	00000000 	nop */

tisp_get_api_cfg0x24:
    /* fragment 5: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 6: CallSetup */
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_ISP_Tuning_GetISPRunningMode)(*(uint8_t *)((char *)(a0) + 26), &local_18); /* jalr target resolved by relocation */

    /* fragment 7: StackAccess */
    v1 = local_18;
    v0 = 4;
    *(uint32_t *)((char *)s0 + 4) = v0;

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14cd94:	aa03001e 	swl	v1,30(s0) */

    /* fragment 9: Arithmetic */
    v0 = s0 + 27;

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14cd9c:	b8430000 	swr	v1,0(v0) */

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t*)v0;
}
