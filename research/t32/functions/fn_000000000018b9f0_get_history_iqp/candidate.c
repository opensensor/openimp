int32_t get_history_iqp(void* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    uint32_t s3;
    uint32_t s0 = (uint32_t)arg1;
    uint32_t s4 = arg5 * *(uint32_t *)((char *)s0 + 0x358);
    uint32_t s2 = arg3;
    uint32_t v0, v1;
    uint32_t a0, a1, a2, a3;
    uint32_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    uint32_t ra;
    uint64_t div_res;

    div_res = __divdi3((uint64_t)s4 * (uint64_t)arg2, 100);
    v0 = (uint32_t)div_res;
    v1 = (uint32_t)(div_res >> 32);

    div_res = __divdi3((uint64_t)s4 * (uint64_t)s2, 100);
    uint32_t v0_2 = (uint32_t)div_res;
    uint32_t v1_1 = (uint32_t)(div_res >> 32);

    a2 = *(uint32_t *)((char *)s0 + 0x1d0);
    a3 = *(uint32_t *)((char *)s0 + 0x1d4);
    t3 = v1_1;

    if ((a2 | a3) == 0) {
        a1 = 0x7fffffff;
        a2 = 0xffffffff;
        t2 = 0xffffffff;
        a0 = 0x7fffffff;
        t0 = 1;
        t1 = 0x33;
        goto label_18be58;
    }

    a1 = (int32_t)v1 < (int32_t)a3 ? 1 : 0;
    t2 = a2 - v0;

    if (a1 == 0) {
        if (a3 == v1) {
            t2 = a2 - v0;
            if ((uint32_t)v0 < (uint32_t)a2) {
                a1 = a3 - v1 - ((uint32_t)a2 < (uint32_t)t2 ? 1 : 0);
                if (t2 == 0xffffffff) {
                    t0 = 1;
                    if (a1 == 0x7fffffff) goto label_18c018;
                    t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22a);
                } else {
                    t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22a);
                }
                if ((int32_t)a3 >= (int32_t)v1_1) goto label_18c024;
                a2 = v0_2 - a2;
                goto label_18c024;
            }
        }
        t2 = 0xffffffff;
        a1 = 0x7fffffff;
        t0 = 1;
        goto label_18c018;
    }

    t4 = (uint32_t)a2 < (uint32_t)t2 ? 1 : 0;
    t5 = a3 - v1;
    a1 = t5 - t4;

    if (t2 == 0xffffffff) {
        t0 = 1;
        if (a1 == 0x7fffffff) goto label_18c018;
        t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22a);
    } else {
        t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22a);
    }

    if ((int32_t)a3 >= (int32_t)v1_1) goto label_18c024;
    a2 = v0_2 - a2;

label_18c024:
    if (v1_1 != a3 || (uint32_t)a2 >= (uint32_t)v0_2) {
        a2 = 0xffffffff;
        a0 = 0x7fffffff;
        t1 = 0x33;
        goto label_18be58;
    }
    a2 = v0_2 - a2;

    t4 = (uint32_t)v0_2 < (uint32_t)a2 ? 1 : 0;
    a0 = v1_1 - a3 - t4;

    if (a2 == 0xffffffff) {
        t1 = 0x33;
        if (a0 == 0x7fffffff) goto label_18be58;
        t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22a);
    } else {
        t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22a);
    }

label_18c018:
    if ((int32_t)a3 < (int32_t)v1_1) {
        a2 = v0_2 - a2;
    }

label_18be58:
    t8 = *(uint32_t *)((char *)s0 + 0x1d8);
    ra = *(uint32_t *)((char *)s0 + 0x1dc);

    if ((t8 | ra) == 0) {
        t4 = *(uint32_t *)((char *)s0 + 0x1e0);
        goto label_18baf4;
    }

    t9 = (int32_t)v1 < (int32_t)ra ? 1 : 0;

label_18be74:
    t4 = t8 - v0;
    if (t9 != 0) {
        t6 = (uint32_t)t8 < (uint32_t)t4 ? 1 : 0;
        t5 = ra - v1;
        t9 = t5 - t6;
        if ((int32_t)t9 < (int32_t)a1) {
            t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22b);
            t2 = t4;
            a1 = t9;
            t4 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
        } else if (a1 != t9) {
            t4 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
        } else {
            if ((uint32_t)t4 < (uint32_t)t2) {
                t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22b);
                t2 = t4;
                a1 = t9;
                t4 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
            } else {
                t4 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
            }
        }
    } else {
        if (ra != v1) {
            t4 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
        } else {
            if ((uint32_t)v0 < (uint32_t)t8) {
                t4 = t8 - v0;
                t6 = (uint32_t)t8 < (uint32_t)t4 ? 1 : 0;
                t5 = ra - v1;
                t9 = t5 - t6;
                if ((int32_t)t9 < (int32_t)a1) {
                    t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22b);
                    t2 = t4;
                    a1 = t9;
                    t4 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
                } else if (a1 != t9) {
                    t4 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
                } else {
                    if ((uint32_t)t4 < (uint32_t)t2) {
                        t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22b);
                        t2 = t4;
                        a1 = t9;
                        t4 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
                    } else {
                        t4 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
                    }
                }
            } else {
                t4 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
            }
        }
    }

    if (t4 != 0) {
        t8 = v0_2 - t8;
        t5 = (uint32_t)v0_2 < (uint32_t)t8 ? 1 : 0;
        ra = v1_1 - ra;
        t9 = ra - t5;
        if ((int32_t)t9 < (int32_t)a0) {
            t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22b);
            a2 = t8;
            a0 = t9;
            t4 = *(uint32_t *)((char *)s0 + 0x1e0);
        } else if (a0 != t9) {
            t4 = *(uint32_t *)((char *)s0 + 0x1e0);
        } else {
            if ((uint32_t)t8 < (uint32_t)a2) {
                t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22b);
                a2 = t8;
                a0 = t9;
                t4 = *(uint32_t *)((char *)s0 + 0x1e0);
            } else {
                t4 = *(uint32_t *)((char *)s0 + 0x1e0);
            }
        }
    } else {
        if (v1_1 != ra) {
            t4 = *(uint32_t *)((char *)s0 + 0x1e0);
        } else {
            if ((uint32_t)t8 < (uint32_t)v0_2) {
                t8 = v0_2 - t8;
                t5 = (uint32_t)v0_2 < (uint32_t)t8 ? 1 : 0;
                ra = v1_1 - ra;
                t9 = ra - t5;
                if ((int32_t)t9 < (int32_t)a0) {
                    t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22b);
                    a2 = t8;
                    a0 = t9;
                    t4 = *(uint32_t *)((char *)s0 + 0x1e0);
                } else if (a0 != t9) {
                    t4 = *(uint32_t *)((char *)s0 + 0x1e0);
                } else {
                    if ((uint32_t)t8 < (uint32_t)a2) {
                        t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22b);
                        a2 = t8;
                        a0 = t9;
                        t4 = *(uint32_t *)((char *)s0 + 0x1e0);
                    } else {
                        t4 = *(uint32_t *)((char *)s0 + 0x1e0);
                    }
                }
            } else {
                t4 = *(uint32_t *)((char *)s0 + 0x1e0);
            }
        }
    }

label_18baf4:
    t8 = *(uint32_t *)((char *)s0 + 0x1e4);
    if ((t4 | t8) == 0) {
        t9 = *(uint32_t *)((char *)s0 + 0x1e8);
    } else {
        t9 = t4 - v0;
        if ((int32_t)v1 < (int32_t)t8) {
            t7 = (uint32_t)t4 < (uint32_t)t9 ? 1 : 0;
            a3 = t8 - v1;
            t6 = a3 - t7;
            if ((int32_t)t6 < (int32_t)a1) {
                t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22c);
                t2 = t9;
                a1 = t6;
                t9 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else if (a1 != t6) {
                t9 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else {
                if ((uint32_t)t9 < (uint32_t)t2) {
                    t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22c);
                    t2 = t9;
                    a1 = t6;
                    t9 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                } else {
                    t9 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                }
            }
        } else {
            if (t8 != v1) {
                t9 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else {
                if ((uint32_t)v0 < (uint32_t)t4) {
                    t9 = t4 - v0;
                    t7 = (uint32_t)t4 < (uint32_t)t9 ? 1 : 0;
                    a3 = t8 - v1;
                    t6 = a3 - t7;
                    if ((int32_t)t6 < (int32_t)a1) {
                        t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22c);
                        t2 = t9;
                        a1 = t6;
                        t9 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                    } else if (a1 != t6) {
                        t9 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                    } else {
                        if ((uint32_t)t9 < (uint32_t)t2) {
                            t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22c);
                            t2 = t9;
                            a1 = t6;
                            t9 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                        } else {
                            t9 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                        }
                    }
                } else {
                    t9 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                }
            }
        }

        if (t9 != 0) {
            t4 = v0_2 - t4;
            t7 = (uint32_t)v0_2 < (uint32_t)t4 ? 1 : 0;
            a3 = v1_1 - t8;
            t6 = a3 - t7;
            if ((int32_t)t6 < (int32_t)a0) {
                t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22c);
                a2 = t4;
                a0 = t6;
                t9 = *(uint32_t *)((char *)s0 + 0x1e8);
            } else if (a0 != t6) {
                t9 = *(uint32_t *)((char *)s0 + 0x1e8);
            } else {
                if ((uint32_t)t4 < (uint32_t)a2) {
                    t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22c);
                    a2 = t4;
                    a0 = t6;
                    t9 = *(uint32_t *)((char *)s0 + 0x1e8);
                } else {
                    t9 = *(uint32_t *)((char *)s0 + 0x1e8);
                }
            }
        } else {
            if (v1_1 != t8) {
                t9 = *(uint32_t *)((char *)s0 + 0x1e8);
            } else {
                if ((uint32_t)t4 < (uint32_t)v0_2) {
                    t4 = v0_2 - t4;
                    t7 = (uint32_t)v0_2 < (uint32_t)t4 ? 1 : 0;
                    a3 = v1_1 - t8;
                    t6 = a3 - t7;
                    if ((int32_t)t6 < (int32_t)a0) {
                        t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22c);
                        a2 = t4;
                        a0 = t6;
                        t9 = *(uint32_t *)((char *)s0 + 0x1e8);
                    } else if (a0 != t6) {
                        t9 = *(uint32_t *)((char *)s0 + 0x1e8);
                    } else {
                        if ((uint32_t)t4 < (uint32_t)a2) {
                            t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22c);
                            a2 = t4;
                            a0 = t6;
                            t9 = *(uint32_t *)((char *)s0 + 0x1e8);
                        } else {
                            t9 = *(uint32_t *)((char *)s0 + 0x1e8);
                        }
                    }
                } else {
                    t9 = *(uint32_t *)((char *)s0 + 0x1e8);
                }
            }
        }
    }

    t8 = *(uint32_t *)((char *)s0 + 0x1ec);
    if ((t9 | t8) == 0) {
        ra = *(uint32_t *)((char *)s0 + 0x1f0);
    } else {
        a3 = t9 - v0;
        if ((int32_t)v1 < (int32_t)t8) {
            ra = (uint32_t)t9 < (uint32_t)a3 ? 1 : 0;
            t5 = t8 - v1;
            t4 = t5 - ra;
            if ((int32_t)t4 < (int32_t)a1) {
                t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22d);
                t2 = a3;
                a1 = t4;
                a3 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else if (a1 != t4) {
                a3 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else {
                if ((uint32_t)a3 < (uint32_t)t2) {
                    t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22d);
                    t2 = a3;
                    a1 = t4;
                    a3 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                } else {
                    a3 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                }
            }
        } else {
            if (t8 != v1) {
                a3 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else {
                if ((uint32_t)v0 < (uint32_t)t9) {
                    a3 = t9 - v0;
                    ra = (uint32_t)t9 < (uint32_t)a3 ? 1 : 0;
                    t5 = t8 - v1;
                    t4 = t5 - ra;
                    if ((int32_t)t4 < (int32_t)a1) {
                        t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22d);
                        t2 = a3;
                        a1 = t4;
                        a3 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                    } else if (a1 != t4) {
                        a3 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                    } else {
                        if ((uint32_t)a3 < (uint32_t)t2) {
                            t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22d);
                            t2 = a3;
                            a1 = t4;
                            a3 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                        } else {
                            a3 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                        }
                    }
                } else {
                    a3 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                }
            }
        }

        if (a3 != 0) {
            t9 = v0_2 - t9;
            ra = (uint32_t)v0_2 < (uint32_t)t9 ? 1 : 0;
            t4 = v1_1 - t8;
            t4 = t4 - ra;
            if ((int32_t)t4 < (int32_t)a0) {
                t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22d);
                a2 = t9;
                a0 = t4;
                ra = *(uint32_t *)((char *)s0 + 0x1f0);
            } else if (a0 != t4) {
                ra = *(uint32_t *)((char *)s0 + 0x1f0);
            } else {
                if ((uint32_t)t9 < (uint32_t)a2) {
                    t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22d);
                    a2 = t9;
                    a0 = t4;
                    ra = *(uint32_t *)((char *)s0 + 0x1f0);
                } else {
                    ra = *(uint32_t *)((char *)s0 + 0x1f0);
                }
            }
        } else {
            if (v1_1 != t8) {
                ra = *(uint32_t *)((char *)s0 + 0x1f0);
            } else {
                if ((uint32_t)t9 < (uint32_t)v0_2) {
                    t9 = v0_2 - t9;
                    ra = (uint32_t)v0_2 < (uint32_t)t9 ? 1 : 0;
                    t4 = v1_1 - t8;
                    t4 = t4 - ra;
                    if ((int32_t)t4 < (int32_t)a0) {
                        t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22d);
                        a2 = t9;
                        a0 = t4;
                        ra = *(uint32_t *)((char *)s0 + 0x1f0);
                    } else if (a0 != t4) {
                        ra = *(uint32_t *)((char *)s0 + 0x1f0);
                    } else {
                        if ((uint32_t)t9 < (uint32_t)a2) {
                            t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22d);
                            a2 = t9;
                            a0 = t4;
                            ra = *(uint32_t *)((char *)s0 + 0x1f0);
                        } else {
                            ra = *(uint32_t *)((char *)s0 + 0x1f0);
                        }
                    }
                } else {
                    ra = *(uint32_t *)((char *)s0 + 0x1f0);
                }
            }
        }
    }

    a3 = *(uint32_t *)((char *)s0 + 0x1f4);
    if ((ra | a3) == 0) {
        t4 = *(uint32_t *)((char *)s0 + 0x1f8);
    } else {
        t4 = ra - v0;
        if ((int32_t)v1 < (int32_t)a3) {
            t7 = (uint32_t)ra < (uint32_t)t4 ? 1 : 0;
            t6 = a3 - v1;
            t9 = t6 - t7;
            if ((int32_t)t9 < (int32_t)a1) {
                t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22e);
                t2 = t4;
                a1 = t9;
                t4 = (int32_t)a3 < (int32_t)v1_1 ? 1 : 0;
            } else if (a1 != t9) {
                t4 = (int32_t)a3 < (int32_t)v1_1 ? 1 : 0;
            } else {
                if ((uint32_t)t4 < (uint32_t)t2) {
                    t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22e);
                    t2 = t4;
                    a1 = t9;
                    t4 = (int32_t)a3 < (int32_t)v1_1 ? 1 : 0;
                } else {
                    t4 = (int32_t)a3 < (int32_t)v1_1 ? 1 : 0;
                }
            }
        } else {
            if (a3 != v1) {
                t4 = (int32_t)a3 < (int32_t)v1_1 ? 1 : 0;
            } else {
                if ((uint32_t)v0 < (uint32_t)ra) {
                    t4 = ra - v0;
                    t7 = (uint32_t)ra < (uint32_t)t4 ? 1 : 0;
                    t6 = a3 - v1;
                    t9 = t6 - t7;
                    if ((int32_t)t9 < (int32_t)a1) {
                        t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22e);
                        t2 = t4;
                        a1 = t9;
                        t4 = (int32_t)a3 < (int32_t)v1_1 ? 1 : 0;
                    } else if (a1 != t9) {
                        t4 = (int32_t)a3 < (int32_t)v1_1 ? 1 : 0;
                    } else {
                        if ((uint32_t)t4 < (uint32_t)t2) {
                            t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22e);
                            t2 = t4;
                            a1 = t9;
                            t4 = (int32_t)a3 < (int32_t)v1_1 ? 1 : 0;
                        } else {
                            t4 = (int32_t)a3 < (int32_t)v1_1 ? 1 : 0;
                        }
                    }
                } else {
                    t4 = (int32_t)a3 < (int32_t)v1_1 ? 1 : 0;
                }
            }
        }

        if (t4 != 0) {
            ra = v0_2 - ra;
            t7 = (uint32_t)v0_2 < (uint32_t)ra ? 1 : 0;
            t9 = v1_1 - a3;
            t9 = t9 - t7;
            if ((int32_t)t9 < (int32_t)a0) {
                t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22e);
                a2 = ra;
                a0 = t9;
                t4 = *(uint32_t *)((char *)s0 + 0x1f8);
            } else if (a0 != t9) {
                t4 = *(uint32_t *)((char *)s0 + 0x1f8);
            } else {
                if ((uint32_t)ra < (uint32_t)a2) {
                    t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22e);
                    a2 = ra;
                    a0 = t9;
                    t4 = *(uint32_t *)((char *)s0 + 0x1f8);
                } else {
                    t4 = *(uint32_t *)((char *)s0 + 0x1f8);
                }
            }
        } else {
            if (v1_1 != a3) {
                t4 = *(uint32_t *)((char *)s0 + 0x1f8);
            } else {
                if ((uint32_t)ra < (uint32_t)v0_2) {
                    ra = v0_2 - ra;
                    t7 = (uint32_t)v0_2 < (uint32_t)ra ? 1 : 0;
                    t9 = v1_1 - a3;
                    t9 = t9 - t7;
                    if ((int32_t)t9 < (int32_t)a0) {
                        t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22e);
                        a2 = ra;
                        a0 = t9;
                        t4 = *(uint32_t *)((char *)s0 + 0x1f8);
                    } else if (a0 != t9) {
                        t4 = *(uint32_t *)((char *)s0 + 0x1f8);
                    } else {
                        if ((uint32_t)ra < (uint32_t)a2) {
                            t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22e);
                            a2 = ra;
                            a0 = t9;
                            t4 = *(uint32_t *)((char *)s0 + 0x1f8);
                        } else {
                            t4 = *(uint32_t *)((char *)s0 + 0x1f8);
                        }
                    }
                } else {
                    t4 = *(uint32_t *)((char *)s0 + 0x1f8);
                }
            }
        }
    }

    ra = *(uint32_t *)((char *)s0 + 0x1fc);
    if ((t4 | ra) == 0) {
        t9 = *(uint32_t *)((char *)s0 + 0x200);
    } else {
        t9 = t4 - v0;
        if ((int32_t)v1 < (int32_t)ra) {
            t8 = (uint32_t)t4 < (uint32_t)t9 ? 1 : 0;
            t5 = ra - v1;
            t6 = t5 - t8;
            if ((int32_t)t6 < (int32_t)a1) {
                t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22f);
                t2 = t9;
                a1 = t6;
                t9 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
            } else if (a1 != t6) {
                t9 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
            } else {
                if ((uint32_t)t9 < (uint32_t)t2) {
                    t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22f);
                    t2 = t9;
                    a1 = t6;
                    t9 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
                } else {
                    t9 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
                }
            }
        } else {
            if (ra != v1) {
                t9 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
            } else {
                if ((uint32_t)v0 < (uint32_t)t4) {
                    t9 = t4 - v0;
                    t8 = (uint32_t)t4 < (uint32_t)t9 ? 1 : 0;
                    t5 = ra - v1;
                    t6 = t5 - t8;
                    if ((int32_t)t6 < (int32_t)a1) {
                        t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22f);
                        t2 = t9;
                        a1 = t6;
                        t9 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
                    } else if (a1 != t6) {
                        t9 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
                    } else {
                        if ((uint32_t)t9 < (uint32_t)t2) {
                            t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x22f);
                            t2 = t9;
                            a1 = t6;
                            t9 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
                        } else {
                            t9 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
                        }
                    }
                } else {
                    t9 = (int32_t)ra < (int32_t)v1_1 ? 1 : 0;
                }
            }
        }

        if (t9 != 0) {
            t4 = v0_2 - t4;
            t8 = (uint32_t)v0_2 < (uint32_t)t4 ? 1 : 0;
            ra = v1_1 - ra;
            t6 = ra - t8;
            if ((int32_t)t6 < (int32_t)a0) {
                t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22f);
                a2 = t4;
                a0 = t6;
                t9 = *(uint32_t *)((char *)s0 + 0x200);
            } else if (a0 != t6) {
                t9 = *(uint32_t *)((char *)s0 + 0x200);
            } else {
                if ((uint32_t)t4 < (uint32_t)a2) {
                    t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22f);
                    a2 = t4;
                    a0 = t6;
                    t9 = *(uint32_t *)((char *)s0 + 0x200);
                } else {
                    t9 = *(uint32_t *)((char *)s0 + 0x200);
                }
            }
        } else {
            if (v1_1 != ra) {
                t9 = *(uint32_t *)((char *)s0 + 0x200);
            } else {
                if ((uint32_t)t4 < (uint32_t)v0_2) {
                    t4 = v0_2 - t4;
                    t8 = (uint32_t)v0_2 < (uint32_t)t4 ? 1 : 0;
                    ra = v1_1 - ra;
                    t6 = ra - t8;
                    if ((int32_t)t6 < (int32_t)a0) {
                        t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22f);
                        a2 = t4;
                        a0 = t6;
                        t9 = *(uint32_t *)((char *)s0 + 0x200);
                    } else if (a0 != t6) {
                        t9 = *(uint32_t *)((char *)s0 + 0x200);
                    } else {
                        if ((uint32_t)t4 < (uint32_t)a2) {
                            t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x22f);
                            a2 = t4;
                            a0 = t6;
                            t9 = *(uint32_t *)((char *)s0 + 0x200);
                        } else {
                            t9 = *(uint32_t *)((char *)s0 + 0x200);
                        }
                    }
                } else {
                    t9 = *(uint32_t *)((char *)s0 + 0x200);
                }
            }
        }
    }

    t8 = *(uint32_t *)((char *)s0 + 0x204);
    if ((t9 | t8) == 0) {
        t9 = *(uint32_t *)((char *)s0 + 0x208);
    } else {
        t6 = t9 - v0;
        if ((int32_t)v1 < (int32_t)t8) {
            t7 = (uint32_t)t9 < (uint32_t)t6 ? 1 : 0;
            a3 = t8 - v1;
            t4 = a3 - t7;
            if ((int32_t)t4 < (int32_t)a1) {
                t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x230);
                t2 = t6;
                a1 = t4;
                t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else if (a1 != t4) {
                t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else {
                if ((uint32_t)t6 < (uint32_t)t2) {
                    t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x230);
                    t2 = t6;
                    a1 = t4;
                    t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                } else {
                    t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                }
            }
        } else {
            if (t8 != v1) {
                t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else {
                if ((uint32_t)v0 < (uint32_t)t9) {
                    t6 = t9 - v0;
                    t7 = (uint32_t)t9 < (uint32_t)t6 ? 1 : 0;
                    a3 = t8 - v1;
                    t4 = a3 - t7;
                    if ((int32_t)t4 < (int32_t)a1) {
                        t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x230);
                        t2 = t6;
                        a1 = t4;
                        t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                    } else if (a1 != t4) {
                        t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                    } else {
                        if ((uint32_t)t6 < (uint32_t)t2) {
                            t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x230);
                            t2 = t6;
                            a1 = t4;
                            t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                        } else {
                            t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                        }
                    }
                } else {
                    t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                }
            }
        }

        if (t6 != 0) {
            t9 = v0_2 - t9;
            t7 = (uint32_t)v0_2 < (uint32_t)t9 ? 1 : 0;
            t8 = v1_1 - t8;
            t4 = t8 - t7;
            if ((int32_t)t4 < (int32_t)a0) {
                t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x230);
                a2 = t9;
                a0 = t4;
                t9 = *(uint32_t *)((char *)s0 + 0x204);
            } else if (a0 != t4) {
                t9 = *(uint32_t *)((char *)s0 + 0x204);
            } else {
                if ((uint32_t)t9 < (uint32_t)a2) {
                    t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x230);
                    a2 = t9;
                    a0 = t4;
                    t9 = *(uint32_t *)((char *)s0 + 0x204);
                } else {
                    t9 = *(uint32_t *)((char *)s0 + 0x204);
                }
            }
        } else if (v1_1 != t8) {
            t9 = *(uint32_t *)((char *)s0 + 0x204);
        } else {
            if ((uint32_t)t9 < (uint32_t)v0_2) {
                t9 = v0_2 - t9;
                t7 = (uint32_t)v0_2 < (uint32_t)t9 ? 1 : 0;
                t8 = v1_1 - t8;
                t4 = t8 - t7;
                if ((int32_t)t4 < (int32_t)a0) {
                    t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x230);
                    a2 = t9;
                    a0 = t4;
                    t9 = *(uint32_t *)((char *)s0 + 0x204);
                } else if (a0 != t4) {
                    t9 = *(uint32_t *)((char *)s0 + 0x204);
                } else {
                    if ((uint32_t)t9 < (uint32_t)a2) {
                        t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x230);
                        a2 = t9;
                        a0 = t4;
                        t9 = *(uint32_t *)((char *)s0 + 0x204);
                    } else {
                        t9 = *(uint32_t *)((char *)s0 + 0x204);
                    }
                }
            } else {
                t9 = *(uint32_t *)((char *)s0 + 0x204);
            }
        }
    }

    t8 = *(uint32_t *)((char *)s0 + 0x208);
    if ((t9 | t8) == 0) {
        t9 = *(uint32_t *)((char *)s0 + 0x20c);
    } else {
        t6 = t9 - v0;
        if ((int32_t)v1 < (int32_t)t8) {
            t7 = (uint32_t)t9 < (uint32_t)t6 ? 1 : 0;
            a3 = t8 - v1;
            t4 = a3 - t7;
            if ((int32_t)t4 < (int32_t)a1) {
                t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x231);
                t2 = t6;
                a1 = t4;
                t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else if (a1 != t4) {
                t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else {
                if ((uint32_t)t6 < (uint32_t)t2) {
                    t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x231);
                    t2 = t6;
                    a1 = t4;
                    t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                } else {
                    t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                }
            }
        } else {
            if (t8 != v1) {
                t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else {
                if ((uint32_t)v0 < (uint32_t)t9) {
                    t6 = t9 - v0;
                    t7 = (uint32_t)t9 < (uint32_t)t6 ? 1 : 0;
                    a3 = t8 - v1;
                    t4 = a3 - t7;
                    if ((int32_t)t4 < (int32_t)a1) {
                        t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x231);
                        t2 = t6;
                        a1 = t4;
                        t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                    } else if (a1 != t4) {
                        t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                    } else {
                        if ((uint32_t)t6 < (uint32_t)t2) {
                            t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x231);
                            t2 = t6;
                            a1 = t4;
                            t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                        } else {
                            t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                        }
                    }
                } else {
                    t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                }
            }
        }

        if (t6 != 0) {
            t9 = v0_2 - t9;
            t7 = (uint32_t)v0_2 < (uint32_t)t9 ? 1 : 0;
            t8 = v1_1 - t8;
            t4 = t8 - t7;
            if ((int32_t)t4 < (int32_t)a0) {
                t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x231);
                a2 = t9;
                a0 = t4;
                t9 = *(uint32_t *)((char *)s0 + 0x20c);
            } else if (a0 != t4) {
                t9 = *(uint32_t *)((char *)s0 + 0x20c);
            } else {
                if ((uint32_t)t9 < (uint32_t)a2) {
                    t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x231);
                    a2 = t9;
                    a0 = t4;
                    t9 = *(uint32_t *)((char *)s0 + 0x20c);
                } else {
                    t9 = *(uint32_t *)((char *)s0 + 0x20c);
                }
            }
        } else if (v1_1 != t8) {
            t9 = *(uint32_t *)((char *)s0 + 0x20c);
        } else {
            if ((uint32_t)t9 < (uint32_t)v0_2) {
                t9 = v0_2 - t9;
                t7 = (uint32_t)v0_2 < (uint32_t)t9 ? 1 : 0;
                t8 = v1_1 - t8;
                t4 = t8 - t7;
                if ((int32_t)t4 < (int32_t)a0) {
                    t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x231);
                    a2 = t9;
                    a0 = t4;
                    t9 = *(uint32_t *)((char *)s0 + 0x20c);
                } else if (a0 != t4) {
                    t9 = *(uint32_t *)((char *)s0 + 0x20c);
                } else {
                    if ((uint32_t)t9 < (uint32_t)a2) {
                        t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x231);
                        a2 = t9;
                        a0 = t4;
                        t9 = *(uint32_t *)((char *)s0 + 0x20c);
                    } else {
                        t9 = *(uint32_t *)((char *)s0 + 0x20c);
                    }
                }
            } else {
                t9 = *(uint32_t *)((char *)s0 + 0x20c);
            }
        }
    }

    t8 = *(uint32_t *)((char *)s0 + 0x210);
    if ((t9 | t8) == 0) {
        t9 = *(uint32_t *)((char *)s0 + 0x214);
    } else {
        t6 = t9 - v0;
        if ((int32_t)v1 < (int32_t)t8) {
            t7 = (uint32_t)t9 < (uint32_t)t6 ? 1 : 0;
            a3 = t8 - v1;
            t4 = a3 - t7;
            if ((int32_t)t4 < (int32_t)a1) {
                t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x232);
                t2 = t6;
                a1 = t4;
                t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else if (a1 != t4) {
                t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else {
                if ((uint32_t)t6 < (uint32_t)t2) {
                    t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x232);
                    t2 = t6;
                    a1 = t4;
                    t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                } else {
                    t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                }
            }
        } else {
            if (t8 != v1) {
                t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else {
                if ((uint32_t)v0 < (uint32_t)t9) {
                    t6 = t9 - v0;
                    t7 = (uint32_t)t9 < (uint32_t)t6 ? 1 : 0;
                    a3 = t8 - v1;
                    t4 = a3 - t7;
                    if ((int32_t)t4 < (int32_t)a1) {
                        t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x232);
                        t2 = t6;
                        a1 = t4;
                        t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                    } else if (a1 != t4) {
                        t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                    } else {
                        if ((uint32_t)t6 < (uint32_t)t2) {
                            t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x232);
                            t2 = t6;
                            a1 = t4;
                            t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                        } else {
                            t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                        }
                    }
                } else {
                    t6 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                }
            }
        }

        if (t6 != 0) {
            t9 = v0_2 - t9;
            t7 = (uint32_t)v0_2 < (uint32_t)t9 ? 1 : 0;
            t8 = v1_1 - t8;
            t4 = t8 - t7;
            if ((int32_t)t4 < (int32_t)a0) {
                t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x232);
                a2 = t9;
                a0 = t4;
                t9 = *(uint32_t *)((char *)s0 + 0x214);
            } else if (a0 != t4) {
                t9 = *(uint32_t *)((char *)s0 + 0x214);
            } else {
                if ((uint32_t)t9 < (uint32_t)a2) {
                    t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x232);
                    a2 = t9;
                    a0 = t4;
                    t9 = *(uint32_t *)((char *)s0 + 0x214);
                } else {
                    t9 = *(uint32_t *)((char *)s0 + 0x214);
                }
            }
        } else if (v1_1 != t8) {
            t9 = *(uint32_t *)((char *)s0 + 0x214);
        } else {
            if ((uint32_t)t9 < (uint32_t)v0_2) {
                t9 = v0_2 - t9;
                t7 = (uint32_t)v0_2 < (uint32_t)t9 ? 1 : 0;
                t8 = v1_1 - t8;
                t4 = t8 - t7;
                if ((int32_t)t4 < (int32_t)a0) {
                    t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x232);
                    a2 = t9;
                    a0 = t4;
                    t9 = *(uint32_t *)((char *)s0 + 0x214);
                } else if (a0 != t4) {
                    t9 = *(uint32_t *)((char *)s0 + 0x214);
                } else {
                    if ((uint32_t)t9 < (uint32_t)a2) {
                        t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x232);
                        a2 = t9;
                        a0 = t4;
                        t9 = *(uint32_t *)((char *)s0 + 0x214);
                    } else {
                        t9 = *(uint32_t *)((char *)s0 + 0x214);
                    }
                }
            } else {
                t9 = *(uint32_t *)((char *)s0 + 0x214);
            }
        }
    }

    t8 = *(uint32_t *)((char *)s0 + 0x218);
    result = arg4;
    if ((t9 | t8) == 0) {
        s3 = result < t1 ? 1 : 0;
    } else {
        if ((int32_t)v1 < (int32_t)t8) {
            a3 = t9 - v0;
            t7 = (uint32_t)t9 < (uint32_t)a3 ? 1 : 0;
            t4 = t8 - v1;
            t6 = t4 - t7;
            if ((int32_t)t6 < (int32_t)a1) {
                t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x233);
                t2 = a3;
                a1 = t6;
                t4 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            } else {
                t4 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                if (a1 == t6) {
                    if ((uint32_t)a3 < (uint32_t)t2) {
                        t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x233);
                        t2 = a3;
                        a1 = t6;
                    } else {
                        t4 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                    }
                }
            }
        } else if (t8 != v1) {
            t4 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
        } else {
            if ((uint32_t)v0 < (uint32_t)t9) {
                a3 = t9 - v0;
                t7 = (uint32_t)t9 < (uint32_t)a3 ? 1 : 0;
                t4 = t8 - v1;
                t6 = t4 - t7;
                if ((int32_t)t6 < (int32_t)a1) {
                    t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x233);
                    t2 = a3;
                    a1 = t6;
                    t4 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                } else {
                    t4 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                    if (a1 == t6) {
                        if ((uint32_t)a3 < (uint32_t)t2) {
                            t0 = (int8_t)*(uint8_t *)((char *)s0 + 0x233);
                            t2 = a3;
                            a1 = t6;
                        } else {
                            t4 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
                        }
                    }
                }
            } else {
                t4 = (int32_t)t8 < (int32_t)v1_1 ? 1 : 0;
            }
        }

        t9 = v0_2 - t9;
        if (t4 != 0) {
            goto lab_c0e4;
        }
        if (v1_1 != t8) {
            s3 = result < t1 ? 1 : 0;
        } else if ((uint32_t)t9 >= (uint32_t)v0_2) {
            s3 = result < t1 ? 1 : 0;
        } else {
            t9 = v0_2 - t9;
lab_c0e4:
            t7 = (uint32_t)v0_2 < (uint32_t)t9 ? 1 : 0;
            t6 = v1_1 - t8;
            t4 = t6 - t7;
            if ((int32_t)t4 < (int32_t)a0) {
                t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x233);
                s3 = result < t1 ? 1 : 0;
            } else if (a0 != t4) {
                s3 = result < t1 ? 1 : 0;
            } else if ((uint32_t)t9 >= (uint32_t)a2) {
                s3 = result < t1 ? 1 : 0;
            } else {
                t1 = (int8_t)*(uint8_t *)((char *)s0 + 0x233);
                s3 = result < t1 ? 1 : 0;
            }
        }
    }

    t4 = t0 < result ? 1 : 0;
    if (s3 == 0) {
        result = (int8_t)((uint8_t)t1 - 1);
        t4 = t0 < result ? 1 : 0;
    }
    if (t4 != 0) {
        return result;
    }
    return (int8_t)((uint8_t)t0 + 1);
}
