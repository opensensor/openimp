int32_t pad_maproi(void* arg1, void* arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t i, j;
    char *src, *dst;
    char *src_end, *dst_end;
    int32_t misalign;
    int32_t count, diff;
    int32_t condition;
    int32_t t8_val, t7_val, t4_val, v0_val, t9_val;
    char *t7_ptr, *t2_ptr, *v0_ptr, *v1_ptr, *v1_src;
    char tmp;

    if (arg4 > 0) {
        t8_val = 0;
        v0_val = 0;
        t7_val = 0;
        for (i = 0; i < arg4; i++) {
            if (arg3 > 0) {
                src = (char *)arg1 + v0_val;
                src_end = (char *)arg1 + arg3 + v0_val;
                dst = (char *)arg2 + t8_val;
                
                *dst = *src;
                dst++;
                src++;
                
                misalign = (~(src - src_end)) & 3;
                
                if (src != src_end) {
                    if (misalign != 0) {
                        if (misalign != 1) {
                            if (misalign == 2) {
                                tmp = *src;
                            } else {
                                *dst = *src;
                                dst++;
                                src++;
                                tmp = *src;
                            }
                            *dst = tmp;
                            dst++;
                            src++;
                        }
                        tmp = *src;
                        *dst = tmp;
                        dst++;
                        src++;
                    }
                    
                    if (misalign == 0 || src != src_end) {
                        while (src != src_end) {
                            tmp = *src;
                            *dst = tmp;
                            dst++;
                            src++;
                            
                            tmp = *src;
                            *dst = tmp;
                            dst++;
                            src++;
                            
                            tmp = *src;
                            *dst = tmp;
                            dst++;
                            src++;
                            
                            tmp = *src;
                            *dst = tmp;
                            dst++;
                            src++;
                        }
                    }
                }
            }
            v0_val += arg3;
            t8_val += arg5;
        }
    }

    if (arg3 >= arg5) {
        condition = (arg4 < arg6) ? 1 : 0;
    } else if (arg6 <= 0) {
        condition = (arg4 < arg6) ? 1 : 0;
    } else {
        dst = (char *)arg2 + arg3;
        v1_src = (char *)arg1 + arg3;
        count = 0;
        diff = arg5 - arg3;

        do {
            dst_end = dst + diff;
            v0_ptr = dst + 1;
            misalign = (diff - 1) & 3;
            *dst = *(v1_src - 1);

            if (dst_end != v0_ptr) {
                if (misalign != 0) {
                    if (misalign != 1) {
                        if (misalign == 2) {
                            tmp = *(v1_src - 1);
                        } else {
                            *v0_ptr = *(v1_src - 1);
                            v0_ptr = dst + 2;
                            tmp = *(v1_src - 1);
                        }
                        v0_ptr++;
                        *(v0_ptr - 1) = tmp;
                    }
                    v0_ptr++;
                    *(v0_ptr - 1) = *(v1_src - 1);
                }

                if (misalign == 0 || dst_end != v0_ptr) {
                    do {
                        v0_ptr += 4;
                        *(v0_ptr - 4) = *(v1_src - 1);
                        *(v0_ptr - 3) = *(v1_src - 1);
                        *(v0_ptr - 2) = *(v1_src - 1);
                        *(v0_ptr - 1) = *(v1_src - 1);
                    } while (dst_end != v0_ptr);
                }
            }
            count++;
            dst += arg5;
            v1_src += arg3;
        } while (arg6 != count);

        condition = (arg4 < arg6) ? 1 : 0;
    }

    if (condition == 0)
        return 0;

    t9_val = arg5 * (arg4 - 1);
    t4_val = arg4 * arg5;
    t2_ptr = (char *)arg2 + t9_val + arg5;

    do {
        t7_ptr = (char *)arg2 + t9_val;
        if (arg5 > 0) {
            char *dst_row = (char *)arg2 + t4_val;
            v0_ptr = t7_ptr + 1;
            misalign = (~(t7_ptr - t2_ptr)) & 3;
            *dst_row = *t7_ptr;
            v1_ptr = dst_row + 1;

            if (t2_ptr != v0_ptr) {
                if (misalign != 0) {
                    if (misalign != 1) {
                        if (misalign == 2) {
                            tmp = *v0_ptr;
                        } else {
                            v0_ptr = t7_ptr + 2;
                            v1_ptr = dst_row + 2;
                            ((void **)dst_row)[1] = t7_ptr[1];
                            tmp = *v0_ptr;
                        }
                        v1_ptr++;
                        v0_ptr++;
                        *(v1_ptr - 1) = tmp;
                    }
                    tmp = *v0_ptr;
                    v1_ptr++;
                    v0_ptr++;
                    *(v1_ptr - 1) = tmp;
                }

                if (misalign == 0 || t2_ptr != v0_ptr) {
                    do {
                        tmp = *v0_ptr;
                        v1_ptr += 4;
                        v0_ptr += 4;
                        *(v1_ptr - 4) = tmp;
                        *(v1_ptr - 3) = *(v0_ptr - 3);
                        *(v1_ptr - 2) = *(v0_ptr - 2);
                        *(v1_ptr - 1) = *(v0_ptr - 1);
                    } while (t2_ptr != v0_ptr);
                }
            }
        }
        arg4++;
        t4_val += arg5;
    } while (arg6 != arg4);

    return 0;
}
