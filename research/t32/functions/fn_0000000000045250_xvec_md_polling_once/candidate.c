
int32_t xvec_md_polling_once(void)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;

    /* fragment 0: Arithmetic */
    v0 = 321126400;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: Arithmetic */
    v0 = (v0 >> 1) & 0x1;

    return (int32_t)v0;
}
