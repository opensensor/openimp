
int32_t CKEvent_create(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp + 504;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(16); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    s0 = v0;

    /* fragment 2: Branch */
    gp = local_10;
    if (v0 == 0) { goto CKEvent_create0x50; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(v0, 0, 0); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_10;
    if (v0 != 0) { goto CKEvent_create0x64; }

CKEvent_create0x50:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Arithmetic */
    v0 = s0;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

CKEvent_create0x64:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 2260, (*(uint32_t *)((char *)(gp) + -32716)) - 2352, 137, (*(uint32_t *)((char *)(gp) + -32716)) - 2192); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
