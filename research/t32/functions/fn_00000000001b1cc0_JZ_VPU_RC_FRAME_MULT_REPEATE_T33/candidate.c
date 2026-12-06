
int32_t JZ_VPU_RC_FRAME_MULT_REPEATE_T33(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uintptr_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x57de0;

    /* fragment 1: MemoryAccess */
    v1 = *(uint8_t *)((char *)a0 + 48);

    /* fragment 2: Branch */
    v0 = 0;
    if (v1 != 0) { goto JZ_VPU_RC_FRAME_MULT_REPEATE_T330x20; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: CallSetup */
    /* unmatched fragment 4 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1b1cdc:	00000000 	nop */

JZ_VPU_RC_FRAME_MULT_REPEATE_T330x20:
    /* fragment 5: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 6: CallSetup */
    t0 = *(uint32_t *)((char *)(a0) + 1004);
    t9 = *(uint32_t *)((char *)(gp) + -32588);
    *(uint8_t *)((char *)a0 + 80) = (*(uint8_t *)((char *)(a0) + 896));
    *(uint8_t *)((char *)a0 + 83) = (*(uint8_t *)((char *)(a0) + 897));
    t9 = t9 - 668;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(a0) + 1024)) + 16) = (*(uint32_t *)((char *)(a0) + 748));
    *(uint32_t *)((char *)t0 + 12) = (*(uint32_t *)((char *)(a0) + 748));
    s0 = a0;
    v0 = (uintptr_t)IFA_get_frm_feature(a0);

    /* fragment 7: CallSetup */
    gp = local_10;
    t1 = *(uint32_t *)((char *)(gp) + -32720);
    t9 = t1 - 31040;
    v0 = (uintptr_t)VPI_set_sliceinfo(s0);

    /* fragment 8: CallSetup */
    gp = local_10;
    t2 = *(uint32_t *)((char *)(gp) + -32588);
    t9 = t2 + 12568;
    v0 = (uintptr_t)RC_output_param(s0, 1);

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Arithmetic */
    v0 = 1;

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

IFA_get_frm_feature:
    ;
RC_output_param:
    ;
VPI_set_sliceinfo:
    ;
    return (int32_t)v0;
}
