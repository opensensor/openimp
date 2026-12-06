
int32_t librc_h265_get_version(void)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;

    /* fragment 0: Arithmetic */
    v0 = 20250624;

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: Arithmetic */
    v0 = v0 + 594;

    return (int32_t)v0;
}
