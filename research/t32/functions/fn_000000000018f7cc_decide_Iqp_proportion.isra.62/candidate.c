int32_t decide_Iqp_proportion_isra_62(int32_t *arg1, void *arg2, void *arg3, void *arg4)
{
    int32_t a1 = 0;
    int32_t a2 = 0;
    int32_t a3 = 0;
    int32_t s3;
    void *s4;
    void *s1 = arg2;
    void *s0 = arg3;
    void *s5;
    int32_t a0;
    int32_t v0, v1, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, ra, s2, s6;
    int32_t iqp_avg, qp_min, qp_max, ratio_idx, thrd_idx, val1, val2, diff;
    uint64_t div_res;

    s3 = *arg1;
    a0 = *(int32_t *)((char *)s3 + 0x10);
    if (a0 == 0) {
        __assert("c->cfg->u32FpsDen != 0", "frame_rc/frc_alg.c", 0x37, "decide_Iqp_proportion");
        return 0;
    }

    v0 = *(int32_t *)((char *)s3 + 0x14);
    v1 = (uint32_t)v0 / (uint32_t)a0;
    t0 = (int32_t)(((uint64_t)v1 * 0xaaaaaaabULL) >> 32) >> 1;
    t2 = 10;
    if (t0 < 11) t2 = t0;

    t3 = t2;
    if (t2 == 0) {
        t6 = 0;
        goto calc_avg;
    }

    v1 = (int8_t)((char *)s0)[0x234];
    if (v1 == -1) {
        t7 = 0;
        if (t2 != 1) goto loop_body;
        goto skip_loop;
    }

    t7 = 1;
    ra = 1;
    if (t2 == 1) goto check_div;

loop_body:
    s2 = (int8_t)((char *)s0)[0x235];
    if (s2 == -1) {
        if (t3 < 3) goto sum_done;
        ra = (int8_t)((char *)s0)[0x236];
        goto check_236;
    }
    t7 += 1;
    if (t3 < 3) goto sum_done;

check_236:
    if (ra != -1) {
        t7 += 1;
        if (t3 == 3) goto sum_done;
        if ((int8_t)((char *)s0)[0x237] == -1) goto check_237_eq;
        goto check_237_ne;
    }
    if (t3 == 3) goto sum_done;
    if ((int8_t)((char *)s0)[0x237] == -1) goto check_237_eq;

check_237_ne:
    t7 += 1;
    if (t3 == 4) goto sum_done;
    if ((int8_t)((char *)s0)[0x238] != -1) goto check_238_ne;
    goto check_238_eq;

check_237_eq:
    if (t3 == 4) goto sum_done;
    if ((int8_t)((char *)s0)[0x238] != -1) goto check_238_ne;
    goto check_238_eq;

check_238_ne:
    t7 += 1;
    if (t3 == 5) goto sum_done;
    if ((int8_t)((char *)s0)[0x239] == -1) goto check_239_eq;
    goto check_239_ne;

check_238_eq:
    if (t3 == 5) goto sum_done;
    if ((int8_t)((char *)s0)[0x239] == -1) goto check_239_eq;
    goto check_239_ne;

check_239_ne:
    t7 += 1;
    if (t3 == 6) goto sum_done;
    if ((int8_t)((char *)s0)[0x23a] != -1) goto check_23a_ne;
    goto check_23a_eq;

check_239_eq:
    if (t3 == 6) goto sum_done;
    if ((int8_t)((char *)s0)[0x23a] != -1) goto check_23a_ne;
    goto check_23a_eq;

check_23a_ne:
    t7 += 1;
    if (t3 == 7) goto sum_done;
    if ((int8_t)((char *)s0)[0x23b] == -1) goto check_23b_eq;
    goto check_23b_ne;

check_23a_eq:
    if (t3 == 7) goto sum_done;
    if ((int8_t)((char *)s0)[0x23b] == -1) goto check_23b_eq;
    goto check_23b_ne;

check_23b_ne:
    t7 += 1;
    if (t3 == 8) goto sum_done;
    if ((int8_t)((char *)s0)[0x23c] != -1) goto check_23c_ne;
    goto check_23c_eq;

check_23b_eq:
    if (t3 == 8) goto sum_done;
    if ((int8_t)((char *)s0)[0x23c] != -1) goto check_23c_ne;
    goto check_23c_eq;

check_23c_ne:
    t7 += 1;
    if (t3 != 10) goto sum_done;
    t3 = (int8_t)((char *)s0)[0x23d];
    t7 += (t3 != 0);
    goto sum_done;

check_23c_eq:
    if (t3 != 10) goto sum_done;
    t3 = (int8_t)((char *)s0)[0x23d];
    t7 += (t3 != 0);

sum_done:
    t6 = 0;
    if (t7 == 0) goto calc_avg;

skip_loop:
    if (t7 != 1) {
        v1 += s2;
        if (t7 != 2) {
            v1 += (int8_t)((char *)s0)[0x236];
            if (t7 != 3) {
                v1 += (int8_t)((char *)s0)[0x237];
                if (t7 != 4) {
                    v1 += (int8_t)((char *)s0)[0x238];
                    if (t7 != 5) {
                        v1 += (int8_t)((char *)s0)[0x239];
                        if (t7 != 6) {
                            v1 += (int8_t)((char *)s0)[0x23a];
                            if (t7 != 7) {
                                v1 += (int8_t)((char *)s0)[0x23b];
                                if (t7 != 8) {
                                    v1 += (int8_t)((char *)s0)[0x23c];
                                    if (t7 != 9) {
                                        v1 += (int8_t)((char *)s0)[0x23d];
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    ra = (t7 > 0);

check_div:
    if (ra == 0) t7 = 1;
    t6 = v1 / t7;

calc_avg:
    t7 = (int8_t)((char *)s5 + 0x1c)[0];
    s2 = t7 + t6;
    v1 = (s2 + (s2 >> 31)) >> 1;
    if (v1 >= t7) t7 = v1;

    div_res = __divdi3(*(uint64_t *)((char *)s0 + 0xa0), 10000);
    v0 = (int32_t)div_res;

    if (v0 >= 8001) {
        t9 = 0; s2 = 90; ra = 0; v1 = 90; t8 = 0;
        goto after_ratio;
    }
    if (v0 >= 6001) {
        ra = 1; s2 = 85; t8 = 0; t9 = 1;
        goto load_v1;
    }
    if (v0 >= 4001) {
        ra = 2; s2 = 80; t8 = 1; t9 = 2;
        goto load_v1;
    }
    if (v0 >= 2001) {
        ra = 3; s2 = 70; t8 = 2; t9 = 3;
        goto load_v1;
    }
    ra = 3; t9 = 0; s2 = 70; t8 = 3;

load_v1:
    v1 = (int8_t)((char *)0x1e9cb0)[t8 * 10 + 4];

after_ratio:
    if (t7 >= 51) {
        t5 = 0; t4 = 50;
    } else if (t7 >= 21) {
        t5 = 1; t4 = 20;
    } else if (t7 >= 11) {
        t5 = 2; t4 = 10;
    } else if (t7 >= 6) {
        t5 = 3; t4 = 5;
    } else if (t7 > 0) {
        t5 = 4; t4 = 0;
    } else {
        t5 = 4; t4 = 0;
    }

    {
        char *p1 = (char *)0x1e9cb0 + ra * 10 + t5;
        char *p2 = (char *)0x1e9cb0 + t8 * 10 + t5;
        int32_t *p3 = (int32_t *)((char *)0x1e9ce0 + t5);
        int32_t s6_val = t7 - t4;
        int32_t t4_val = *p3 - t4;
        s2 = (int8_t)p1[0] - (int8_t)p1[5] * s6_val / t4_val;
        v1 = (int8_t)p2[0] - (int8_t)p2[5] * s6_val / t4_val;
    }

    s3 = *(int32_t *)((char *)s3 + 0xc);
    if (t9 != 0) {
        s6 = *(int32_t *)((char *)0x1e9c9c + ra * 4);
        t8 = t8 << 2;
        v1 = *(int32_t *)((char *)0x1e9c9c + t8);
        diff = v1 - s6;
        t7 = (v1 - s2) * (v0 - s6);
        s2 = s2 + t7 / diff;
    }

    t1 = (int8_t)((char *)s0 + 0xdc)[0];
    if (s3 >= 30) {
        s2 = (((s3 - 30) >> 1) + 30) * s2 / s3;
    }

    if (t1 == -1) {
        goto check_s2;
    }
    if (t1 < 37) {
        t2 = s2 < 6;
        if (t2 != 0) {
            goto check_s2;
        }
        t3 = 37 - t1;
        if (t3 < 31) t3 = 30;
        t8 = s2 - 5;
        v0 = t3 * t8;
        t0 = (int32_t)v0 >> 31;
        s2 = (int32_t)(((uint64_t)v0 * 0x8889ULL) >> 32);
        t3 = s2 >> 4;
        s3 = t0 - t3;
        s2 = s2 + s3;
        goto check_s2;
    }

check_s2:
    if (s2 < 21) {
        s4 = *(void **)((char *)s4 + 60);
        t4 = (int8_t)((char *)s1 + 0x7d)[0];
        if (t4 != 0) {
            ra = *(uint8_t *)((char *)s4 + 4);
            t9 = ra - 3;
            t6 = t9 & 0xfd;
            if (t6 != 0) {
                s4 = *(void **)((char *)s4 + 60);
                goto do_div;
            }
            t3 = *(int32_t *)((char *)s0 + 0x58);
            v1 = t1 + t3;
            v0 = v1 >> 1;
            if (v0 < 11) s2 = 0;
            else if (v0 < 21) s2 = 1;
            else if (v0 < 33) s2 = 2;
            else if (v0 < 46) s2 = 3;
            else if (v0 < 52) s2 = 4;
            else s2 = 5;

            if (t4 == 1) {
                s1 = (void *)((char *)s1 + 0x7e);
                t0 = s2 << 3;
                t3 = (char *)0x1e9c9c - 25640;
                s3 = t0 + t3;
                t5 = s3 + (int8_t)((char *)s1)[0];
                s5 = (void *)((char *)s5 + 0x1d);
                t4 = (int8_t)((char *)t5)[0];
                t9 = 0x51eb851f;
                t6 = (int8_t)((char *)s5)[0] * t4;
                t3 = (int32_t)t6 >> 31;
                v0 = v1 >> 5;
                t1 = t3 - v0;
                t2 = t1 + 100;
                s2 = t2 * s2;
                s6 = (int32_t)s2 >> 31;
                a0 = s2 >> 5;
                s2 = a0 - s6;
            }
            t8 = (int8_t)s2;
            if (t8 < 20) s1 = (void *)20;
            else s1 = (void *)t8;
            s2 = (int32_t)s1;
            goto do_div;
        }
        goto do_div;
    }

do_div:
    if (s4 == 0) {
        v0 = 100;
        goto final_check;
    }
    t0 = *(int32_t *)((char *)s0 + 0x358);
    t1 = *(int32_t *)((char *)s0 + 0x2e4);
    s0 = (void *)*(int32_t *)((char *)s0 + 0x2e0);
    t3 = (int32_t)t0 >> 31;
    s3 = (uint32_t)s4 >> 10;
    t5 = s3 << 2;
    s5 = s3 << 4;
    t4 = t5 + s5;
    ra = t4 << 2;
    a0 = t4 + ra;
    t1 = 0;
    t1 = t6 + v1;
    t2 = t1 << 22;
    div_res = __divdi3(a0, t1);
    v0 = (int32_t)div_res;
    v1 = (int32_t)(div_res >> 32);
    v0 = v0 | t2;
    if (v1 <= 0) {
        if (v0 != 0) {
            if (v0 < 101) v0 = 100;
        } else {
            v0 = 100;
        }
    } else {
        if (v0 < 101) v0 = 100;
    }

final_check:
    if (s2 < 0) return 0;
    if (v0 < s2) v0 = s2;
    return (int8_t)v0;
}
