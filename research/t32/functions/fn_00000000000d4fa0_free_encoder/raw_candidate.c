
int32_t free_encoder(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x134b00;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_1c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29804);
    if (a0 == 0) { goto free_encoder0x3c; }

    /* fragment 3: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29464);
    if (a0 == 0) { goto free_encoder0x38; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free_device)(a0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;

free_encoder0x38:
    /* fragment 7: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29804);

free_encoder0x3c:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(*(uint32_t *)((char *)(gp) + -27592)); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(*(uint32_t *)((char *)(gp) + -32080)); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(*(uint32_t *)((char *)(gp) + -28764)); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Free)(*(uint32_t *)((char *)(gp) + -31728), *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -31728)) + 128)); /* jalr target resolved by relocation */

    /* fragment 12: StackAccess */
    gp = local_10;
    ra = local_1c;
    a0 = *(uint32_t *)((char *)gp + -29088);
    t9 = *(uint32_t *)((char *)gp + -31592);
    a1 = *(uint32_t *)((char *)a0 + 128);

    /* fragment 13: IndirectTailCall */
    /* unmatched fragment 13 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: d5038:	03200008 	jr	t9 */
    /* asm: d503c:	27bd0020 	addiu	sp,sp,32 */

    return (int32_t)v0;
}
