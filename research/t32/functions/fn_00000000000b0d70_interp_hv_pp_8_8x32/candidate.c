int32_t interp_hv_pp_8_8x32(void *arg1, int32_t arg2, char *arg3, int32_t arg4,
                            int32_t arg5, int32_t arg6)
{
    __attribute__((aligned(32))) char buf[640];

    __asm__ volatile(
        "bal %[interp]\n\t"
        "li $7, 8\n\t"
        :
        : [interp] "b" (interp_horiz_ps_8_8x32)
        : "$1", "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9",
          "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17",
          "$18", "$19", "$20", "$21", "$22", "$23", "$24", "$25",
          "$31", "memory");

    return filterVertical_sp_8_0x0(buf + 48, 8, arg3, arg4, 8, 32, arg6);
}
