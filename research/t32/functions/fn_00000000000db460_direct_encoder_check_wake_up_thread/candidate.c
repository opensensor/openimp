extern unsigned char g_EncChannel[];
int32_t* direct_encoder_check_wake_up_thread(uint32_t arg1)
{
    uint32_t *gEncoder = *(uint32_t **)(*(uint32_t *)(0x22511c) + 20764);
    uint32_t *g_EncChannel = *(uint32_t **)(*(uint32_t *)(0x22511c) + 20768);
    uint32_t *EncChannel_2;
    uint32_t *EncChannel_1;
    uint32_t s2;
    uint32_t s0;
    uint32_t s1;
    uint32_t a2;
    uint32_t a0;
    uint32_t a1;
    uint32_t v0;
    uint32_t hi;
    uint32_t (*force_wake_up)(uint32_t);
    uint32_t (*wake_up)(uint32_t);

    if (*(int32_t *)((char *)gEncoder + 0x128) < 2) {
        return g_EncChannel;
    }

    if (arg1 >= 10) {
        s2 = 0;
        goto label_db544;
    }

    if (((585 >> (arg1 & 0x1f)) & 1) == 0) {
        s2 = 0;
        goto label_db544;
    }

    hi = ((uint64_t)arg1 * 0x55555556) >> 32;
    a0 = (int32_t)arg1 >> 31;
    a2 = hi - a0;

    EncChannel_1 = g_EncChannel;
    EncChannel_2 = EncChannel_1;
    a1 = (uint32_t)EncChannel_1 + 27008;

    while (1) {
        if (*(int32_t *)((char *)EncChannel_2 + 0) >= 0) {
            if (*(int32_t *)((char *)EncChannel_2 + 0x160c) > 0) {
                if (*(uint32_t *)((char *)EncChannel_2 + 8) != 0) {
                    a0 = *(uint32_t *)((char *)EncChannel_2 + 4);
                    a0 = *(uint8_t *)((char *)a0 + 0x14);
                    if (a0 == a2) {
                        a0 = *(uint32_t *)((char *)EncChannel_2 + 0x148);
                        EncChannel_2 = (uint32_t *)((char *)EncChannel_2 + 0x1698);
                        if (a0 != 0) {
                            s2 = 0;
                            goto label_db544;
                        }
                        goto label_db4f8;
                    }
                }
            }
        }
        EncChannel_2 = (uint32_t *)((char *)EncChannel_2 + 0x1698);
    label_db4f8:
        s2 = 1;
        if ((uint32_t)EncChannel_2 == a1) {
            goto label_db544;
        }
        if (*(int32_t *)((char *)EncChannel_2 + 0) < 0) {
            continue;
        }
    }

label_db544:
    s0 = 0;
    s1 = 27008;
    EncChannel_1 = g_EncChannel;

    while (s0 != s1) {
        v0 = (uint32_t)EncChannel_1 + s0;
        if (*(int32_t *)((char *)v0 + 0) >= 0) {
            if (*(int32_t *)((char *)v0 + 0x160c) > 0) {
                if (*(uint32_t *)((char *)v0 + 8) != 0) {
                    force_wake_up = (uint32_t (*)(uint32_t))0x00000000; 
                    wake_up = (uint32_t (*)(uint32_t))0x00000000;
                    
                    uint32_t ptr = *(uint32_t *)((char *)v0 + 4);
                    uint32_t val = *(uint8_t *)((char *)ptr + 0x14);
                    
                    if (s2 == 0) {
                        wake_up(val);
                    } else {
                        force_wake_up(val);
                    }
                }
            }
        }
        s0 += 0x1698;
        EncChannel_1 = g_EncChannel;
    }

    return g_EncChannel;
}
