int32_t func_dispatch(int32_t *arg1, int32_t arg2)
{
    int32_t mid = arg1[0];
    int32_t fid = arg1[1];
    int32_t result = 0;
    int32_t s7, t1, a3, t2, s1, s5, s6;
    int32_t v0, v1, t9;
    int32_t var_50, var_4c, var_48, var_44;
    int32_t s3 = arg2 - 0x18;
    int32_t s2;
    int32_t *s5_ptr;
    int32_t *s6_ptr;
    int32_t *s1_ptr;
    int32_t a2_val;
    int32_t a2_13;

    extern int32_t __got_funcs[];
    extern int32_t __got_printf[];
    extern int32_t __got_memcpy[];
    extern char __str_err[];
    extern char __str_func_dispatch[];
    extern char __str_mid[];
    extern char __str_fid[];
    extern char __str_used[];
    extern char __str_func_mid_fid_name[];
    extern char __str_func_mid_fid_used_cb[];
    extern char __str_info[];
    extern char __str_size[];
    extern char __str_size_ret[];
    extern char __str_should_get_next[];
    extern char __str_should_not_get_next[];

    if (mid >= 7) {
        printf(__str_err, __str_func_dispatch, 0x138);
        printf(__str_mid, mid);
        ((void **)arg1)[3] = -1;
        return -1;
    }

    if (fid >= 0x1e) {
        printf(__str_err, __str_func_dispatch, 0x13d);
        printf(__str_fid, fid);
        ((void **)arg1)[3] = -1;
        return -1;
    }

    s7 = fid << 2;
    t1 = fid << 6;
    a3 = mid << 3;
    t2 = mid << 11;
    s1 = s7 + t1 + t2 - a3;
    s6 = (int32_t)__got_funcs;
    s5_ptr = (int32_t *)((char *)s6 + s1);
    s5 = (int32_t)s5_ptr;

    if (*s5_ptr == 0) {
        printf(__str_err, __str_func_dispatch, 0x142);
        printf(__str_used, *s5_ptr);
        ((void **)arg1)[3] = -1;
        return -1;
    }

    t9 = s5_ptr[6];
    if (t9 != 0) {
        v0 = ((int32_t(*)(int32_t*, int32_t, int32_t*))t9)(arg1, arg2, (int32_t *)((char *)s6 + s1 + 0x24));
        if (v0 != -1) {
            return 0;
        }
        printf(__str_err, __str_func_dispatch, 0x158);
        printf(__str_func_mid_fid_name, mid, fid, (char *)s5_ptr + 4);
        ((void **)arg1)[3] = v0;
        return -1;
    }

    t9 = s5_ptr[7];
    if (t9 == 0) {
        printf(__str_err, __str_func_dispatch, 0x14b);
        printf(__str_func_mid_fid_used_cb, mid, fid, *s5_ptr, s5_ptr[6]);
        ((void **)arg1)[3] = -1;
        return -1;
    }

    if (s5_ptr[0xf] != 0) {
        v0 = arg1[2];
        if ((v0 & 2) != 0) {
            a2_val = s5_ptr[0xb] - (s5_ptr[0x10] - s5_ptr[0xa]);
            if (s3 < a2_val) {
                ((void **)arg1)[3] = 0;
                v1 = s5_ptr[0xc];
                ((void **)arg1)[5] = s3;
                ((void **)arg1)[2] = v0 & 0xfffffeff;
                ((void **)arg1)[4] = v1;
                memcpy((void *)&arg1[6], (void *)s5_ptr[0x10], s3);
                a2_13 = 0x1b3;
                s3 = s5_ptr[0x10] + s3;
                ((void **)s5_ptr)[0xf] = 1;
                ((void **)s5_ptr)[0x10] = s3;
            } else {
                if (s5_ptr[0xd] == 0) {
                    v1 = v0 & 0xfffffeff;
                } else {
                    v1 = v0 | 0x100;
                }
                s1_ptr = (int32_t *)((char *)s6 + s1);
                ((void **)arg1)[3] = 0;
                v0 = s1_ptr[0xc];
                ((void **)arg1)[5] = a2_val;
                ((void **)arg1)[2] = v1;
                ((void **)arg1)[4] = v0;
                memcpy((void *)&arg1[6], (void *)s1_ptr[0x10], a2_val);
                ((void **)s1_ptr)[0xf] = 0;
                ((void **)s1_ptr)[0x10] = 0;
                memset((void *)((char *)s6 + s1 + 0x28), 0, 0x14);
                t9 = s1_ptr[8];
                if (t9 != 0) {
                    ((void(*)(int32_t*))t9)((int32_t *)((char *)s6 + s1 + 0x24));
                }
                a2_13 = 0x1aa;
            }
            printf(__str_info, __str_func_dispatch, a2_13);
            printf(__str_size, arg1[5]);
            return 0;
        }
        printf(__str_err, __str_func_dispatch, 0x192);
        printf(__str_func_mid_fid_name, mid, fid, (char *)s5_ptr + 4);
        ((void **)arg1)[3] = -1;
        ((void **)s5_ptr)[0xf] = 0;
        ((void **)s5_ptr)[0x10] = 0;
        memset((void *)((char *)s6 + s1 + 0x28), 0, 0x14);
        t9 = s5_ptr[8];
        if (t9 != 0) {
            ((void(*)(int32_t*))t9)((int32_t *)((char *)s6 + s1 + 0x24));
        }
        return -1;
    }

    s2 = arg1[2] & 2;
    var_50 = 0;
    var_4c = 0;
    var_48 = 0;
    var_44 = 1;

    if (s2 != 0) {
        printf(__str_err, __str_func_dispatch, 0x169);
        printf(__str_func_mid_fid_name, mid, fid, (char *)s5_ptr + 4);
        ((void **)arg1)[3] = -1;
        ((void **)s5_ptr)[0xf] = 0;
        ((void **)s5_ptr)[0x10] = 0;
        memset((void *)((char *)s6 + s1 + 0x28), 0, 0x14);
        return -1;
    }

    v0 = ((int32_t(*)(int32_t*, int32_t*))t9)(&var_50, (int32_t *)((char *)s6 + s1 + 0x24));
    if (v0 == -1) {
        printf(__str_err, __str_func_dispatch, 0x172);
        printf(__str_func_mid_fid_name, mid, fid, (char *)s5_ptr + 4);
        ((void **)arg1)[3] = v0;
        return -1;
    }

    if (s3 < var_4c) {
        var_50 = var_50;
        arg1[2] &= 0xfffffeff;
        ((void **)arg1)[5] = s3;
        ((void **)arg1)[4] = var_48;
        ((void **)arg1)[3] = 0;
        memcpy((void *)&arg1[6], (void *)var_50, s3);
        ((void **)s5_ptr)[0xf] = 1;
        s6_ptr = (int32_t *)((char *)s6 + s1 + 0x28);
        ((void **)s5_ptr)[0x10] = var_50 + s3;
        ((void **)s6_ptr)[0] = var_50;
        ((void **)s6_ptr)[1] = var_4c;
        ((void **)s6_ptr)[2] = var_48;
        ((void **)s6_ptr)[3] = var_44;
        ((void **)s6_ptr)[4] = (int32_t)arg1;
        printf(__str_info, __str_func_dispatch, 0x18c);
        printf(__str_size_ret, arg1[5], arg1[3]);
        return s2;
    }

    if (var_44 == 0) {
        v0 = arg1[2] & 0xfffffeff;
    } else {
        v0 = arg1[2] | 0x100;
    }
    ((void **)arg1)[2] = v0;
    ((void **)arg1)[5] = var_4c;
    ((void **)arg1)[3] = 0;
    ((void **)arg1)[4] = var_48;
    memcpy((void *)&arg1[6], (void *)var_50, var_4c);
    memset((void *)((char *)s6 + s1 + 0x28), 0, 0x14);
    t9 = *(int32_t *)((char *)s6 + s1 + 0x20);
    if (t9 != 0) {
        ((void(*)(int32_t*, int32_t))t9)((int32_t *)((char *)s6 + s1 + 0x24), 0x1f0000);
    }
    printf(__str_info, __str_func_dispatch, 0x181);
    printf(__str_size, arg1[5]);
    return s2;
}
