int get_history_iqp(void *arg1, int arg2, int arg3, int arg4, int arg5) {
    char *b = (char *)arg1;
    long long s4 = (long long)((int)(*(int *)(b + 0x358) * arg5));
    long long pr1 = ((long long)s4 * arg2) / 100;
    long long pr2 = ((long long)s4 * arg3) / 100;
    int v01 = (int)pr1, v1 = (int)(pr1 >> 32);
    int v11 = (int)pr2, v11h = (int)(pr2 >> 32);
    int a1 = arg4, a0 = 0x7fffffff, a2c = 0xffffffff, t2 = 0xffffffff, t0 = 1, t1 = 0x33;
    int p0, p1, d1, c1, d2, c2, q0, q1, r1, r2;
    int t8, ra, t9, t4, s0;

    p0 = *(int *)(b + 0x1d0);
    p1 = *(int *)(b + 0x1d4);
    if ((p0 | p1) == 0) {
        a1 = 0x7fffffff;
        a2c = 0xffffffff;
        t2 = 0xffffffff;
        a0 = 0x7fffffff;
        t0 = 1;
        t1 = 0x33;
        goto loop_entry;
    }
    t2 = p0 - v01;
    if (v1 < p1 || (p1 == v1 && (unsigned)v01 < (unsigned)p0)) {
        a1 = p1 - v1 - ((unsigned)p0 < (unsigned)t2 ? 1 : 0);
        t0 = (t2 == 0xffffffff && a1 == 0x7fffffff) ? 1 : (signed char)b[0x22a];
        if (p1 >= v11)
            goto q2_ge;
        a2c = v11 - p0;
    } else {
        t2 = 0xffffffff;
        a1 = 0x7fffffff;
        t0 = 1;
        if (p1 < v11)
            a2c = v11 - p0;
        else
            goto q2_ge;
    }
    if (v11 != p1 || (unsigned)p0 >= (unsigned)v11) {
        a2c = 0xffffffff;
        a0 = 0x7fffffff;
        t1 = 0x33;
        goto loop_entry;
    }
    a2c = v11 - p0;
q2_ge:
    a0 = v11 - p1 - ((unsigned)v11 < (unsigned)a2c ? 1 : 0);
    t1 = (a2c == 0xffffffff && a0 == 0x7fffffff) ? 0x33 : (signed char)b[0x22a];
loop_entry:
    t8 = *(int *)(b + 0x1d8);
    ra = *(int *)(b + 0x1dc);
    if ((t8 | ra) == 0) {
        t4 = *(int *)(b + 0x1e0);
    } else {
        c1 = (v1 < ra);
        d1 = t8 - v01;
        if (c1) {
            goto cmp1;
        }
        c2 = (ra < v11);
        if (ra == v1 && (unsigned)v01 < (unsigned)t8) {
            d1 = t8 - v01;
        }
cmp1:
        r1 = ra - v1 - ((unsigned)t8 < (unsigned)d1 ? 1 : 0);
        if (r1 < a1) {
            t0 = *(signed char *)(b + 0x22b);
            goto upd1;
        } else if (a1 != r1) {
            c2 = (ra < v11);
        } else {
            if ((unsigned)d1 < (unsigned)t2) {
                t0 = *(signed char *)(b + 0x22b);
                goto upd1;
            }
            c2 = (ra < v11);
        }
        if (c2) {
            d2 = v11 - t8;
            goto cmp2;
        } else if (v11 != ra) {
            t4 = *(int *)(b + 0x1e0);
        } else {
            if ((unsigned)t8 < (unsigned)v11) {
                d2 = v11 - t8;
                goto cmp2;
            }
            t4 = *(int *)(b + 0x1e0);
        }
        goto after1;
cmp2:
        r2 = v11 - ra - ((unsigned)v11 < (unsigned)d2 ? 1 : 0);
        if (r2 < a0) {
            t1 = *(signed char *)(b + 0x22b);
            goto upd2;
        } else if (a0 != r2) {
            t4 = *(int *)(b + 0x1e0);
        } else {
            if ((unsigned)d2 < (unsigned)a2c) {
                t1 = *(signed char *)(b + 0x22b);
                goto upd2;
            }
            t4 = *(int *)(b + 0x1e0);
        }
        goto after1;
upd1:
        t2 = d1;
        a1 = r1;
        c2 = (ra < v11);
        if (c2) {
            d2 = v11 - t8;
            goto cmp2;
        }
        goto cmp2_tail;
upd2:
        a2c = d2;
        a0 = r2;
        t4 = *(int *)(b + 0x1e0);
        goto after1;
cmp2_tail:
        if (v11 != ra) {
            t4 = *(int *)(b + 0x1e0);
        } else if ((unsigned)t8 < (unsigned)v11) {
            d2 = v11 - t8;
            goto cmp2;
        } else {
            t4 = *(int *)(b + 0x1e0);
        }
after1:
        ;
    }
    /* stage 2 */
    {
        int e0 = t4;
        int e1 = *(int *)(b + 0x1e4);
        if ((e0 | e1) == 0) {
            q0 = *(int *)(b + 0x1e8);
        } else {
            d1 = e0 - v01;
            if (v1 < e1)
                goto s1a;
            c2 = (e1 < v11);
            if (e1 == v1 && (unsigned)v01 < (unsigned)e0)
                d1 = e0 - v01;
s1a:
            r1 = e1 - v1 - ((unsigned)e0 < (unsigned)d1 ? 1 : 0);
            if (r1 < a1) {
                t0 = *(signed char *)(b + 0x22c);
                t2 = d1; a1 = r1; c2 = (e1 < v11);
                if (c2) { d2 = v11 - e0; goto s1b; }
                q0 = *(int *)(b + 0x1e8);
                goto s1done;
            } else if (a1 != r1) {
                c2 = (e1 < v11);
            } else {
                if ((unsigned)d1 < (unsigned)t2) {
                    t0 = *(signed char *)(b + 0x22c);
                    t2 = d1; a1 = r1; c2 = (e1 < v11);
                    if (c2) { d2 = v11 - e0; goto s1b; }
                    q0 = *(int *)(b + 0x1e8);
                    goto s1done;
                }
                c2 = (e1 < v11);
            }
            if (c2) {
                d2 = v11 - e0;
s1b:
                r2 = v11 - e1 - ((unsigned)v11 < (unsigned)d2 ? 1 : 0);
                if (r2 < a0) {
                    t1 = *(signed char *)(b + 0x22c);
                    a2c = d2; a0 = r2; q0 = *(int *)(b + 0x1e8);
                    goto s1done;
                } else if (a0 != r2) {
                    q0 = *(int *)(b + 0x1e8);
                } else {
                    if ((unsigned)d2 < (unsigned)a2c) {
                        t1 = *(signed char *)(b + 0x22c);
                        a2c = d2; a0 = r2; q0 = *(int *)(b + 0x1e8);
                        goto s1done;
                    }
                    q0 = *(int *)(b + 0x1e8);
                }
                goto s1done;
            } else if (v11 == e1) {
                if ((unsigned)e0 < (unsigned)v11) {
                    d2 = v11 - e0;
                    goto s1b;
                }
                q0 = *(int *)(b + 0x1e8);
            } else {
                q0 = *(int *)(b + 0x1e8);
            }
        }
s1done:
        /* stage 3 */
        {
            int f0 = q0;
            int f1 = *(int *)(b + 0x1ec);
            if ((f0 | f1) == 0) {
                q1 = *(int *)(b + 0x1f0);
            } else {
                d1 = f0 - v01;
                if (v1 < f1)
                    goto s2a;
                c2 = (f1 < v11);
                if (f1 == v1 && (unsigned)v01 < (unsigned)f0)
                    d1 = f0 - v01;
s2a:
                r1 = f1 - v1 - ((unsigned)f0 < (unsigned)d1 ? 1 : 0);
                if (r1 < a1) {
                    t0 = *(signed char *)(b + 0x22d);
                    t2 = d1; a1 = r1; c2 = (f1 < v11);
                    if (c2) { d2 = v11 - f0; goto s2b; }
                    q1 = *(int *)(b + 0x1f0);
                    goto s2done;
                } else if (a1 != r1) {
                    c2 = (f1 < v11);
                } else {
                    if ((unsigned)d1 < (unsigned)t2) {
                        t0 = *(signed char *)(b + 0x22d);
                        t2 = d1; a1 = r1; c2 = (f1 < v11);
                        if (c2) { d2 = v11 - f0; goto s2b; }
                        q1 = *(int *)(b + 0x1f0);
                        goto s2done;
                    }
                    c2 = (f1 < v11);
                }
                if (c2) {
                    d2 = v11 - f0;
s2b:
                    r2 = v11 - f1 - ((unsigned)v11 < (unsigned)d2 ? 1 : 0);
                    if (r2 < a0) {
                        t1 = *(signed char *)(b + 0x22d);
                        a2c = d2; a0 = r2; q1 = *(int *)(b + 0x1f0);
                        goto s2done;
                    } else if (a0 != r2) {
                        q1 = *(int *)(b + 0x1f0);
                    } else {
                        if ((unsigned)d2 < (unsigned)a2c) {
                            t1 = *(signed char *)(b + 0x22d);
                            a2c = d2; a0 = r2; q1 = *(int *)(b + 0x1f0);
                            goto s2done;
                        }
                        q1 = *(int *)(b + 0x1f0);
                    }
                    goto s2done;
                } else if (v11 == f1) {
                    if ((unsigned)f0 < (unsigned)v11) {
                        d2 = v11 - f0;
                        goto s2b;
                    }
                    q1 = *(int *)(b + 0x1f0);
                } else {
                    q1 = *(int *)(b + 0x1f0);
                }
            }
s2done:
            /* stage 4 */
            {
                int g0 = q1;
                int g1 = *(int *)(b + 0x1f4);
                if ((g0 | g1) == 0) {
                    t4 = *(int *)(b + 0x1f8);
                } else {
                    d1 = g0 - v01;
                    if (v1 < g1)
                        goto s3a;
                    c2 = (g1 < v11);
                    if (g1 == v1 && (unsigned)v01 < (unsigned)g0)
                        d1 = g0 - v01;
s3a:
                    r1 = g1 - v1 - ((unsigned)g0 < (unsigned)d1 ? 1 : 0);
                    if (r1 < a1) {
                        t0 = *(signed char *)(b + 0x22e);
                        t2 = d1; a1 = r1; c2 = (g1 < v11);
                        if (c2) { d2 = v11 - g0; goto s3b; }
                        t4 = *(int *)(b + 0x1f8);
                        goto s3done;
                    } else if (a1 != r1) {
                        c2 = (g1 < v11);
                    } else {
                        if ((unsigned)d1 < (unsigned)t2) {
                            t0 = *(signed char *)(b + 0x22e);
                            t2 = d1; a1 = r1; c2 = (g1 < v11);
                            if (c2) { d2 = v11 - g0; goto s3b; }
                            t4 = *(int *)(b + 0x1f8);
                            goto s3done;
                        }
                        c2 = (g1 < v11);
                    }
                    if (c2) {
                        d2 = v11 - g0;
s3b:
                        r2 = v11 - g1 - ((unsigned)v11 < (unsigned)d2 ? 1 : 0);
                        if (r2 < a0) {
                            t1 = *(signed char *)(b + 0x22e);
                            a2c = d2; a0 = r2; t4 = *(int *)(b + 0x1f8);
                            goto s3done;
                        } else if (a0 != r2) {
                            t4 = *(int *)(b + 0x1f8);
                        } else {
                            if ((unsigned)d2 < (unsigned)a2c) {
                                t1 = *(signed char *)(b + 0x22e);
                                a2c = d2; a0 = r2; t4 = *(int *)(b + 0x1f8);
                                goto s3done;
                            }
                            t4 = *(int *)(b + 0x1f8);
                        }
                        goto s3done;
                    } else if (v11 == g1) {
                        if ((unsigned)g0 < (unsigned)v11) {
                            d2 = v11 - g0;
                            goto s3b;
                        }
                        t4 = *(int *)(b + 0x1f8);
                    } else {
                        t4 = *(int *)(b + 0x1f8);
                    }
                }
s3done:
                /* stage 5 */
                {
                    int h0 = t4;
                    int h1 = *(int *)(b + 0x1fc);
                    if ((h0 | h1) == 0) {
                        q0 = *(int *)(b + 0x200);
                    } else {
                        d1 = h0 - v01;
                        if (v1 < h1)
                            goto s4a;
                        c2 = (h1 < v11);
                        if (h1 == v1 && (unsigned)v01 < (unsigned)h0)
                            d1 = h0 - v01;
s4a:
                        r1 = h1 - v1 - ((unsigned)h0 < (unsigned)d1 ? 1 : 0);
                        if (r1 < a1) {
                            t0 = *(signed char *)(b + 0x22f);
                            t2 = d1; a1 = r1; c2 = (h1 < v11);
                            if (c2) { d2 = v11 - h0; goto s4b; }
                            q0 = *(int *)(b + 0x200);
                            goto s4done;
                        } else if (a1 != r1) {
                            c2 = (h1 < v11);
                        } else {
                            if ((unsigned)d1 < (unsigned)t2) {
                                t0 = *(signed char *)(b + 0x22f);
                                t2 = d1; a1 = r1; c2 = (h1 < v11);
                                if (c2) { d2 = v11 - h0; goto s4b; }
                                q0 = *(int *)(b + 0x200);
                                goto s4done;
                            }
                            c2 = (h1 < v11);
                        }
                        if (c2) {
                            d2 = v11 - h0;
s4b:
                            r2 = v11 - h1 - ((unsigned)v11 < (unsigned)d2 ? 1 : 0);
                            if (r2 < a0) {
                                t1 = *(signed char *)(b + 0x22f);
                                a2c = d2; a0 = r2; q0 = *(int *)(b + 0x200);
                                goto s4done;
                            } else if (a0 != r2) {
                                q0 = *(int *)(b + 0x200);
                            } else {
                                if ((unsigned)d2 < (unsigned)a2c) {
                                    t1 = *(signed char *)(b + 0x22f);
                                    a2c = d2; a0 = r2; q0 = *(int *)(b + 0x200);
                                    goto s4done;
                                }
                                q0 = *(int *)(b + 0x200);
                            }
                            goto s4done;
                        } else if (v11 == h1) {
                            if ((unsigned)h0 < (unsigned)v11) {
                                d2 = v11 - h0;
                                goto s4b;
                            }
                            q0 = *(int *)(b + 0x200);
                        } else {
                            q0 = *(int *)(b + 0x200);
                        }
                    }
s4done:
                    /* stage 6 */
                    {
                        int i0 = q0;
                        int i1 = *(int *)(b + 0x204);
                        if ((i0 | i1) == 0) {
                            q1 = *(int *)(b + 0x208);
                        } else {
                            d1 = i0 - v01;
                            if (v1 < i1)
                                goto s5a;
                            c2 = (i1 < v11);
                            if (i1 == v1 && (unsigned)v01 < (unsigned)i0)
                                d1 = i0 - v01;
s5a:
                            r1 = i1 - v1 - ((unsigned)i0 < (unsigned)d1 ? 1 : 0);
                            if (r1 < a1) {
                                t0 = *(signed char *)(b + 0x230);
                                t2 = d1; a1 = r1; c2 = (i1 < v11);
                                if (c2) { d2 = v11 - i0; goto s5b; }
                                q1 = *(int *)(b + 0x208);
                                goto s5done;
                            } else if (a1 != r1) {
                                c2 = (i1 < v11);
                            } else {
                                if ((unsigned)d1 < (unsigned)t2) {
                                    t0 = *(signed char *)(b + 0x230);
                                    t2 = d1; a1 = r1; c2 = (i1 < v11);
                                    if (c2) { d2 = v11 - i0; goto s5b; }
                                    q1 = *(int *)(b + 0x208);
                                    goto s5done;
                                }
                                c2 = (i1 < v11);
                            }
                            if (c2) {
                                d2 = v11 - i0;
s5b:
                                r2 = v11 - i1 - ((unsigned)v11 < (unsigned)d2 ? 1 : 0);
                                if (r2 < a0) {
                                    t1 = *(signed char *)(b + 0x230);
                                    a2c = d2; a0 = r2; q1 = *(int *)(b + 0x208);
                                    goto s5done;
                                } else if (a0 != r2) {
                                    q1 = *(int *)(b + 0x208);
                                } else {
                                    if ((unsigned)d2 < (unsigned)a2c) {
                                        t1 = *(signed char *)(b + 0x230);
                                        a2c = d2; a0 = r2; q1 = *(int *)(b + 0x208);
                                        goto s5done;
                                    }
                                    q1 = *(int *)(b + 0x208);
                                }
                                goto s5done;
                            } else if (v11 == i1) {
                                if ((unsigned)i0 < (unsigned)v11) {
                                    d2 = v11 - i0;
                                    goto s5b;
                                }
                                q1 = *(int *)(b + 0x208);
                            } else {
                                q1 = *(int *)(b + 0x208);
                            }
                        }
s5done:
                        /* stage 7 */
                        {
                            int j0 = q1;
                            int j1 = *(int *)(b + 0x20c);
                            if ((j0 | j1) == 0) {
                                t4 = *(int *)(b + 0x210);
                            } else {
                                d1 = j0 - v01;
                                if (v1 < j1)
                                    goto s6a;
                                c2 = (j1 < v11);
                                if (j1 == v1 && (unsigned)v01 < (unsigned)j0)
                                    d1 = j0 - v01;
s6a:
                                r1 = j1 - v1 - ((unsigned)j0 < (unsigned)d1 ? 1 : 0);
                                if (r1 < a1) {
                                    t0 = *(signed char *)(b + 0x231);
                                    t2 = d1; a1 = r1; c2 = (j1 < v11);
                                    if (c2) { d2 = v11 - j0; goto s6b; }
                                    t4 = *(int *)(b + 0x210);
                                    goto s6done;
                                } else if (a1 != r1) {
                                    c2 = (j1 < v11);
                                } else {
                                    if ((unsigned)d1 < (unsigned)t2) {
                                        t0 = *(signed char *)(b + 0x231);
                                        t2 = d1; a1 = r1; c2 = (j1 < v11);
                                        if (c2) { d2 = v11 - j0; goto s6b; }
                                        t4 = *(int *)(b + 0x210);
                                        goto s6done;
                                    }
                                    c2 = (j1 < v11);
                                }
                                if (c2) {
                                    d2 = v11 - j0;
s6b:
                                    r2 = v11 - j1 - ((unsigned)v11 < (unsigned)d2 ? 1 : 0);
                                    if (r2 < a0) {
                                        t1 = *(signed char *)(b + 0x231);
                                        a2c = d2; a0 = r2; t4 = *(int *)(b + 0x210);
                                        goto s6done;
                                    } else if (a0 != r2) {
                                        t4 = *(int *)(b + 0x210);
                                    } else {
                                        if ((unsigned)d2 < (unsigned)a2c) {
                                            t1 = *(signed char *)(b + 0x231);
                                            a2c = d2; a0 = r2; t4 = *(int *)(b + 0x210);
                                            goto s6done;
                                        }
                                        t4 = *(int *)(b + 0x210);
                                    }
                                    goto s6done;
                                } else if (v11 == j1) {
                                    if ((unsigned)j0 < (unsigned)v11) {
                                        d2 = v11 - j0;
                                        goto s6b;
                                    }
                                    t4 = *(int *)(b + 0x210);
                                } else {
                                    t4 = *(int *)(b + 0x210);
                                }
                            }
s6done:
                            /* stage 8 */
                            {
                                int k0 = t4;
                                int k1 = *(int *)(b + 0x214);
                                if ((k0 | k1) == 0) {
                                    q0 = *(int *)(b + 0x218);
                                } else {
                                    d1 = k0 - v01;
                                    if (v1 < k1)
                                        goto s7a;
                                    c2 = (k1 < v11);
                                    if (k1 == v1 && (unsigned)v01 < (unsigned)k0)
                                        d1 = k0 - v01;
s7a:
                                    r1 = k1 - v1 - ((unsigned)k0 < (unsigned)d1 ? 1 : 0);
                                    if (r1 < a1) {
                                        t0 = *(signed char *)(b + 0x232);
                                        t2 = d1; a1 = r1; c2 = (k1 < v11);
                                        if (c2) { d2 = v11 - k0; goto s7b; }
                                        q0 = *(int *)(b + 0x218);
                                        goto s7done;
                                    } else if (a1 != r1) {
                                        c2 = (k1 < v11);
                                    } else {
                                        if ((unsigned)d1 < (unsigned)t2) {
                                            t0 = *(signed char *)(b + 0x232);
                                            t2 = d1; a1 = r1; c2 = (k1 < v11);
                                            if (c2) { d2 = v11 - k0; goto s7b; }
                                            q0 = *(int *)(b + 0x218);
                                            goto s7done;
                                        }
                                        c2 = (k1 < v11);
                                    }
                                    if (c2) {
                                        d2 = v11 - k0;
s7b:
                                        r2 = v11 - k1 - ((unsigned)v11 < (unsigned)d2 ? 1 : 0);
                                        if (r2 < a0) {
                                            t1 = *(signed char *)(b + 0x232);
                                            a2c = d2; a0 = r2; q0 = *(int *)(b + 0x218);
                                            goto s7done;
                                        } else if (a0 != r2) {
                                            q0 = *(int *)(b + 0x218);
                                        } else {
                                            if ((unsigned)d2 < (unsigned)a2c) {
                                                t1 = *(signed char *)(b + 0x232);
                                                a2c = d2; a0 = r2; q0 = *(int *)(b + 0x218);
                                                goto s7done;
                                            }
                                            q0 = *(int *)(b + 0x218);
                                        }
                                        goto s7done;
                                    } else if (v11 == k1) {
                                        if ((unsigned)k0 < (unsigned)v11) {
                                            d2 = v11 - k0;
                                            goto s7b;
                                        }
                                        q0 = *(int *)(b + 0x218);
                                    } else {
                                        q0 = *(int *)(b + 0x218);
                                    }
                                }
s7done:
                                /* stage 9 */
                                {
                                    int l0 = q0;
                                    int l1 = *(int *)(b + 0x21c);
                                    if ((l0 | l1) == 0) {
                                        s0 = (arg4 < t1);
                                    } else {
                                        if (v1 >= l1 && l1 != v1) {
                                            c2 = (l1 < v11);
                                        } else if (l1 == v1) {
                                            if ((unsigned)v01 < (unsigned)l0) {
                                                d1 = l0 - v01;
                                                goto s8a;
                                            }
                                            c2 = (l1 < v11);
                                        } else {
                                            c2 = (l1 < v11);
                                        }
                                        d1 = 0;
                                        goto s8tail;
s8a:
                                        r1 = l1 - v1 - ((unsigned)l0 < (unsigned)d1 ? 1 : 0);
                                        if (r1 < a1) {
                                            t0 = *(signed char *)(b + 0x233);
                                            t2 = d1; a1 = r1; c2 = (l1 < v11);
                                        } else {
                                            c2 = (l1 < v11);
                                            if (a1 == r1 && (unsigned)d1 < (unsigned)t2) {
                                                t0 = *(signed char *)(b + 0x233);
                                                t2 = d1; a1 = r1;
                                            }
                                        }
                                        d1 = v11 - l0;
s8tail:
                                        if (c2)
                                            goto s8b;
                                        if (v11 != l1) {
                                            s0 = (arg4 < t1);
                                        } else if ((unsigned)l0 >= (unsigned)v11) {
                                            s0 = (arg4 < t1);
                                        } else {
                                            d1 = v11 - l0;
s8b:
                                            r2 = v11 - l1 - ((unsigned)v11 < (unsigned)d1 ? 1 : 0);
                                            if (r2 < a0) {
                                                t1 = *(signed char *)(b + 0x233);
                                                s0 = (arg4 < t1);
                                            } else if (a0 != r2) {
                                                s0 = (arg4 < t1);
                                            } else if ((unsigned)d1 >= (unsigned)a2c) {
                                                s0 = (arg4 < t1);
                                            } else {
                                                t1 = *(signed char *)(b + 0x233);
                                                s0 = (arg4 < t1);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (s0 == 0)
        arg4 = (int)((signed char)((unsigned char)t1 - 1));
    if (t0 < arg4)
        return arg4;
    return (int)((signed char)((unsigned char)t0 + 1));
}
