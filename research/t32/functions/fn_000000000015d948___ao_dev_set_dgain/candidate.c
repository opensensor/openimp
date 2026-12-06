
int32_t __ao_dev_set_dgain(uint32_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xac158;

    /* fragment 1: CallSetup */
    local_18 = 1;
    local_1c = *(uint32_t *)((char *)(a2) + 0);
    local_20 = *(uint32_t *)((char *)(a2) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(a0 + ((*(uint32_t *)((char *)(gp) + -32636)) + 22712)) + 8), 1074528256 + 20569, &local_18); /* jalr target resolved by relocation */

    /* fragment 2: Arithmetic */
    s0 = v0;

    /* fragment 3: Branch */
    gp = local_10;
    if (v0 == 0) { goto __ao_dev_set_dgain0x84; }

    /* fragment 4: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32608);
    t9 = t9 - 10148;
    v0 = (uintptr_t)__ao_dev_set_dgain_part_3(a0);

__ao_dev_set_dgain0x84:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Arithmetic */
    v0 = s0;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

__ao_dev_set_dgain_part_3:
    ;
    return (int32_t)v0;
}
