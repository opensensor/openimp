
void I265e_destroy(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x189ec4;

    /* fragment 1: Branch */
    if (a0 == 0) { goto I265e_destroy0x17c; }

    /* fragment 2: CallSetup */
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265eReconfig_deInitH)(a0 + 9416, a0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    s1 = (uintptr_t)&local_18;
    s2 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265eRatectrl_rcDeInit)(s0 + 8240, s0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)codec_release_vbinfo)(s0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)codec_deinit)(s0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkBond_unbondTaskToThreadPool)(*(uint32_t *)((char *)(s0) + 9948)); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkBond_destroy)(*(uint32_t *)((char *)(s0) + 9948)); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkThreadPool_destroy)(*(uint32_t *)((char *)(s0) + 9944)); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 9944)); /* jalr target resolved by relocation */

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);

    /* fragment 11: Branch */
    gp = local_10;
    if (v0 == 0) { goto I265e_destroy0x114; }

I265e_destroy0xc8:
    /* fragment 12: CallSetup */
    local_18 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)CKWorkTaskPool_taskDequeue)(*(uint32_t *)((char *)(s0) + 3352), s1); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265eEncodeTask_destroyEncodeFrame)(local_18, *(uint32_t *)((char *)(local_18) + 40)); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265eEncodeTask_deinit)(local_18); /* jalr target resolved by relocation */

    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);
    v0 = s2 < v0;

    /* fragment 16: Branch */
    gp = local_10;
    if (v0 != 0) { goto I265e_destroy0xc8; }

I265e_destroy0x114:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkTaskPool_destroy)(*(uint32_t *)((char *)(s0) + 3352)); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 3352)); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)c_free)(-1, *(uint32_t *)((char *)(s0) + 1048)); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265eEncodeTask_destroyEncodeFrame)(s0 + 912, *(uint32_t *)((char *)(s0) + 952)); /* jalr target resolved by relocation */

    /* fragment 21: StackAccess */
    gp = local_10;
    ra = local_2c;
    s2 = local_28;
    s1 = local_24;
    a0 = s0;
    t9 = *(uint32_t *)((char *)gp + -31668);
    s0 = local_20;

    /* fragment 22: IndirectTailCall */
    /* unmatched fragment 22 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 7fd50:	03200008 	jr	t9 */
    /* asm: 7fd54:	27bd0030 	addiu	sp,sp,48 */

I265e_destroy0x17c:
    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7fd5c:	00000000 	nop */

}
