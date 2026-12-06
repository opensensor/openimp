/* interp_hv_pp_8_32x16 */

int interp_hv_pp_8_32x16(void *arg1, int arg2, char *arg3, int arg4,
                         int arg5, int arg6)
{
    char tmp[1504];
    void *buf = (void *)(((unsigned long)(tmp + 63)) & ~31UL);
    unsigned long gt;

    __asm__ volatile("lui %0, %%hi(_gp_disp)" : "=r"(gt));
    __asm__ volatile("addiu %0, %0, %%lo(_gp_disp)" : "+r"(gt));
    __asm__ volatile("addu %0, %0, $25" : "+r"(gt));
    __asm__ volatile(
        "lw $25, -32648(%1)\n\t"
        "addiu $25, $25, -29824\n\t"
        "jalr $25\n\t"
        "nop"
        :
        : "r"(gt), "r"(arg1), "r"(arg2), "r"(buf)
        : "$25", "$4", "$5", "$6", "$7", "$8", "$9",
          "$10", "$11", "$12", "$13", "$14", "$15",
          "$24", "memory");
    return filterVertical_sp_8_0x0((char *)buf + 192, 32, arg3, arg4,
                                   32, 16, arg6);
}
