
int32_t CKWorkTaskPool_leftTaskCnt(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 5608;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkList_getListCnt)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkQueue_getQueueSize)(s0); /* jalr target resolved by relocation */

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: Arithmetic */
    v0 = s0 - v0;

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
