
int32_t i265e_release_sei(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1245184;
    gp = gp + 18524;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_imp_video_push_queue_tail)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: Arithmetic */
    v0 = 0;

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
