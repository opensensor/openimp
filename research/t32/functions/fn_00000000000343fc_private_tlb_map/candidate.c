extern unsigned char g_p_index[];
int private_tlb_map(int arg1, int arg2, int arg3, int arg4)
{
    int *g_p_index = (int *)0x2056e0;
    int *last_p_index_ptr = (int *)0x205708;
    int *offset_ptr = (int *)0x20570c;
    int *ptab_s_ptr = (int *)0x205718;
    int *vtab_s_ptr = (int *)0x20571c;
    int *vtab_p_ptr = (int *)0x205720;
    int *private_tlb_init_ptr = (int *)0x205710;

    if (*private_tlb_init_ptr == 0) {
        hwicodec_log(0, 0, "%s: private tlb is not open\n", "private_tlb_map");
        return -1;
    }

    if (arg4 == 0) {
        __builtin_memset(g_p_index, 0, 0x30);
    }

    int t2 = arg3 + 0xfff;
    if (t2 < 0) {
        t2 = arg3 + 0x1ffe;
    }
    t2 >>= 12;

    int v1 = (arg3 - 1) + arg1;
    int v0 = (arg2 & 0xfffff000) + (t2 << 12);
    if ((unsigned int)v0 < (unsigned int)v1) {
        t2 += 1;
    }

    if (t2 <= 0) {
        return 0;
    }

    int ptab_s = *ptab_s_ptr;
    int last_p_index_1 = *last_p_index_ptr;
    int vtab_p = *vtab_p_ptr;
    int offset_1 = *offset_ptr;
    int a3 = (unsigned int)arg1 >> 12;
    int vtab_s = *vtab_s_ptr;
    int t2_4 = t2 + a3;
    int s0 = 0;
    int t5 = 0;

    while (1) {
        int last_p_index_2 = (a3 >> 10) & 0x3ff;
        int offset_2;

        if (last_p_index_2 != last_p_index_1) {
            int *v1_ptr = g_p_index;
            offset_2 = 0;
            int found = 0;
            
            while (1) {
                int a0 = *v1_ptr;
                v1_ptr++;
                
                if (last_p_index_2 == a0) {
                    found = 1;
                    break;
                }
                
                if (a0 == 0) {
                    ((void **)g_p_index)[offset_2] = last_p_index_2;
                    found = 1;
                    break;
                }
                
                offset_2++;
                if (offset_2 == 10) {
                    break;
                }
            }

            if (!found) {
                if (t5 != 0) {
                    *last_p_index_ptr = last_p_index_1;
                }
                if (s0 != 0) {
                    *offset_ptr = offset_1;
                }
                hwicodec_log(0, 0, "tlb error\n");
                return -1;
            }
            
            offset_1 = offset_2;
            last_p_index_1 = last_p_index_2;
            s0 = 1;
            t5 = 1;
        } else {
            offset_2 = offset_1;
        }

        int a0_1 = arg2 & 0xfffff000;
        int *v0_ptr = (int *)((char *)vtab_s + (((offset_2 << 10) + (a3 & 0x3ff)) << 2));
        a3++;
        
        *(int *)((char *)vtab_p + (last_p_index_2 << 2)) = ((ptab_s + (offset_2 << 12)) & 0xfffff000) | 1;
        arg2 += 0x1000;
        *v0_ptr = a0_1;

        if (t2_4 == a3) {
            if (t5 != 0) {
                *last_p_index_ptr = last_p_index_1;
            }
            if (s0 != 0) {
                *offset_ptr = offset_1;
            }
            return 0;
        }
    }
}
