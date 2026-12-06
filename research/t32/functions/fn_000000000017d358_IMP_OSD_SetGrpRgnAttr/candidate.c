extern unsigned char data_1ddfb4[];
int32_t IMP_OSD_SetGrpRgnAttr(int32_t arg1, int32_t arg2, uint32_t* arg3)
{
    int32_t v0 = 0;
    uint32_t gosd;
    uint32_t s5, t1, s8, s2, s6, s4;
    uint32_t v0_6, s1, v0_7, v0_8, t0;
    uint32_t *i;
    uint32_t a0, v1, a1, a2, a3;
    uint32_t sem_addr;
    uint32_t group_base;
    uint32_t rgn_base;
    uint32_t head, tail, next, prev;
    uint32_t prio_cur, prio_node;

    if (arg1 >= 0x80) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x965,
            "IMP_OSD_SetGrpRgnAttr", "%s, Invalidate IMPRgnHandle\n", "IMP_OSD_SetGrpRgnAttr");
        return 0x80020002;
    }

    if (arg2 >= 0xc) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x96a,
            "IMP_OSD_SetGrpRgnAttr", "%s, Invalidate Group Num\n", "IMP_OSD_SetGrpRgnAttr");
        return 0x80020001;
    }

    s6 = arg1;
    s4 = arg2;
    s5 = arg2 << 3;
    t1 = arg2 << 5;

    imp_log_fun(3, IMP_Log_Get_Option(), 2, &data_1ddfb4,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x96d,
        "IMP_OSD_SetGrpRgnAttr", "[%s][%d]handle:%d,group:%d\n", "IMP_OSD_SetGrpRgnAttr", 0x96d, arg1, arg2);

    s8 = arg1 << 3;
    s2 = arg1 << 6;
    gosd = *(uint32_t *)0x226234;

    v0_6 = (s5 + t1) * 0xe7;
    s1 = gosd + (s8 + s2 + v0_6);
    
    if (*(uint32_t *)(s1 + 8) == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x973,
            "IMP_OSD_SetGrpRgnAttr", "%s, the region %d hasn't been registed to group %d\n", "IMP_OSD_SetGrpRgnAttr", arg1, arg2);
        return 0x80020020;
    }

    s1 += 4;
    v0_7 = gosd + (s8 + s2 + v0_6);
    v0_8 = v0_7 + 0xc;
    i = arg3;
    t0 = (uint32_t)arg3 + 0x20;

    do {
        *(uint32_t *)(v0_8 + 0) = *(uint32_t *)(i + 0);
        *(uint32_t *)(v0_8 + 4) = *(uint32_t *)(i + 1);
        *(uint32_t *)(v0_8 + 8) = *(uint32_t *)(i + 2);
        *(uint32_t *)(v0_8 + 12) = *(uint32_t *)(i + 3);
        i += 4;
        v0_8 += 4;
    } while (i != (uint32_t *)t0);

    *(uint32_t *)(v0_8 + 0) = *(uint32_t *)(i + 0);

    sem_addr = gosd + 0x24520;
    sem_wait(sem_addr);

    group_base = gosd + v0_6;
    rgn_base = gosd + (s8 + s2 + v0_6);
    
    head = *(uint32_t *)(group_base + 0x2404);
    tail = *(uint32_t *)(group_base + 0x2408);

    if (s1 == head) {
        if (s1 != tail) {
            a2 = *(uint32_t *)(rgn_base + 0x48);
            if (a2 != 0) {
                a1 = *(uint32_t *)(rgn_base + 0x2c);
                v1 = *(uint32_t *)(a2 + 0x28);
                if (a1 < v1) {
                    goto cleanup_sem_post;
                }
                v1 = a2;
                while (1) {
                    a0 = *(uint32_t *)(v1 + 0x44);
                    if (a0 == 0) {
                        *(uint32_t *)(group_base + 0x2404) = a2;
                        *(uint32_t *)(a2 + 0x40) = 0;
                        *(uint32_t *)(v1 + 0x44) = s1;
                        *(uint32_t *)(rgn_base + 0x44) = v1;
                        *(uint32_t *)(rgn_base + 0x48) = 0;
                        *(uint32_t *)(group_base + 0x2408) = s1;
                        goto cleanup_sem_post;
                    }
                    v1 = *(uint32_t *)(a0 + 0x28);
                    if (a1 < v1) {
                        *(uint32_t *)(group_base + 0x2404) = a2;
                        *(uint32_t *)(a2 + 0x40) = 0;
                        *(uint32_t *)(a0 + 0x40) = s1;
                        *(uint32_t *)(rgn_base + 0x48) = a0;
                        *(uint32_t *)(rgn_base + 0x44) = v1;
                        *(uint32_t *)(v1 + 0x44) = s1;
                        goto cleanup_sem_post;
                    }
                    v1 = a0;
                }
            }
        }
        goto cleanup_sem_post;
    } else if (s1 == tail) {
        if (head != 0) {
            a0 = *(uint32_t *)(rgn_base + 0x2c);
            i = head;
            while (1) {
                v1 = *(uint32_t *)(i + 0x28);
                if (a0 < v1) {
                    a1 = *(uint32_t *)(i + 0x40);
                    if (a1 == 0) {
                        a0 = *(uint32_t *)(rgn_base + 0x44);
                        if (a0 != 0) {
                            *(uint32_t *)(group_base + 0x2408) = a0;
                            *(uint32_t *)(a0 + 0x44) = 0;
                        }
                        *(uint32_t *)(i + 0x40) = s1;
                        *(uint32_t *)(rgn_base + 0x48) = i;
                        *(uint32_t *)(rgn_base + 0x44) = 0;
                        *(uint32_t *)(group_base + 0x2404) = s1;
                        break;
                    }
                    v1 = *(uint32_t *)(a1 + 0x28);
                    if (a0 >= v1) {
                        a0 = *(uint32_t *)(rgn_base + 0x44);
                        if (a0 != 0) {
                            *(uint32_t *)(group_base + 0x2408) = a0;
                            *(uint32_t *)(a0 + 0x44) = 0;
                        }
                        *(uint32_t *)(a1 + 0x44) = s1;
                        *(uint32_t *)(rgn_base + 0x44) = a1;
                        *(uint32_t *)(rgn_base + 0x48) = i;
                        *(uint32_t *)(i + 0x40) = s1;
                        break;
                    }
                }
                i = *(uint32_t *)(i + 0x44);
                if (i == 0) break;
            }
        }
        goto cleanup_sem_post;
    } else if (head != 0) {
        a0 = *(uint32_t *)(rgn_base + 0x2c);
        i = head;
        v1 = *(uint32_t *)(i + 0x28);
        
        while (1) {
            if (a0 < v1) {
                v1 = *(uint32_t *)(i + 0x40);
                if (v1 == 0) {
                    a1 = *(uint32_t *)(rgn_base + 0x48);
                    a2 = *(uint32_t *)(rgn_base + 0x44);
                    *(uint32_t *)(a1 + 0x40) = a2;
                    *(uint32_t *)(a2 + 0x44) = a1;
                    *(uint32_t *)(i + 0x40) = s1;
                    *(uint32_t *)(rgn_base + 0x44) = 0;
                    *(uint32_t *)(rgn_base + 0x48) = i;
                    *(uint32_t *)(group_base + 0x2404) = s1;
                    break;
                }
                v1 = *(uint32_t *)(v1 + 0x28);
                if (a0 < v1) {
                    a1 = *(uint32_t *)(rgn_base + 0x48);
                    a2 = *(uint32_t *)(rgn_base + 0x44);
                    *(uint32_t *)(a1 + 0x40) = a2;
                    *(uint32_t *)(a2 + 0x44) = a1;
                    *(uint32_t *)(rgn_base + 0x48) = i;
                    *(uint32_t *)(rgn_base + 0x44) = *(uint32_t *)(i + 0x40);
                    *(uint32_t *)(*(uint32_t *)(i + 0x40) + 0x44) = s1;
                    *(uint32_t *)(i + 0x40) = s1;
                    break;
                }
                goto label_17d570;
            }
            
            if (s1 == i) {
                goto label_17d570;
            }
            
            a1 = *(uint32_t *)(i + 0x44);
            if (a1 == 0) {
                a1 = *(uint32_t *)(rgn_base + 0x48);
                a2 = *(uint32_t *)(rgn_base + 0x44);
                *(uint32_t *)(a1 + 0x40) = a2;
                *(uint32_t *)(a2 + 0x44) = a1;
                *(uint32_t *)(i + 0x44) = s1;
                *(uint32_t *)(rgn_base + 0x44) = i;
                *(uint32_t *)(rgn_base + 0x48) = 0;
                *(uint32_t *)(group_base + 0x2408) = s1;
                break;
            }
            
            v1 = *(uint32_t *)(a1 + 0x28);
            if (a0 < v1) {
                a1 = *(uint32_t *)(rgn_base + 0x48);
                a2 = *(uint32_t *)(rgn_base + 0x44);
                *(uint32_t *)(a1 + 0x40) = a2;
                *(uint32_t *)(a2 + 0x44) = a1;
                v1 = *(uint32_t *)(i + 0x44);
                *(uint32_t *)(v1 + 0x40) = s1;
                *(uint32_t *)(rgn_base + 0x48) = v1;
                *(uint32_t *)(rgn_base + 0x44) = i;
                *(uint32_t *)(i + 0x44) = s1;
                break;
            }
            
            i = a1;
            v1 = *(uint32_t *)(i + 0x28);
            continue;

        label_17d570:
            i = *(uint32_t *)(i + 0x44);
            if (i == 0) {
                goto cleanup_sem_post;
            }
            v1 = *(uint32_t *)(i + 0x28);
        }
    }

cleanup_sem_post:
    sem_post(sem_addr);
    return 0;
}
