extern uint8_t i264e_zigzag_scan8[];
extern uint8_t i264e_zigzag_scan4[];
extern uint32_t i264e_cqm_jvt[];
extern uint8_t i264e_ue_size_tab[];

char* scaling_list_write(void* arg1, void* arg2, int32_t arg3)
{
    uint32_t* bs = (uint32_t*)arg1;
    uint32_t* bs_ptr = *(uint32_t**)((char*)arg1 + 4);
    uint32_t bs_bits = *(uint32_t*)((char*)arg1 + 12);
    uint32_t bs_free = *(uint32_t*)((char*)arg1 + 16);
    uint32_t* scaling_list = *(uint32_t**)((char*)arg2 + ((arg3 + 0x10) << 2) + 4);
    uint32_t* ref_list;
    uint32_t* zigzag;
    int32_t size;
    int32_t i;
    int32_t j;
    int32_t val;
    int32_t prev_val;
    int32_t diff;
    int32_t ue_val;
    int32_t ue_size;
    int32_t bits;
    int32_t shift;
    int32_t count;
    int32_t idx;
    int32_t last_idx;
    int32_t last_val;
    int32_t last_diff;
    int32_t last_ue_val;
    int32_t last_ue_size;
    int32_t last_bits;
    int32_t last_shift;
    int32_t last_count;
    int32_t last_idx2;
    int32_t last_val2;
    int32_t last_diff2;
    int32_t last_ue_val2;
    int32_t last_ue_size2;
    int32_t last_bits2;
    int32_t last_shift2;
    int32_t last_count2;
    int32_t last_idx3;
    int32_t last_val3;
    int32_t last_diff3;
    int32_t last_ue_val3;
    int32_t last_ue_size3;
    int32_t last_bits3;
    int32_t last_shift3;
    int32_t last_count3;
    int32_t last_idx4;
    int32_t last_val4;
    int32_t last_diff4;
    int32_t last_ue_val4;
    int32_t last_ue_size4;
    int32_t last_bits4;
    int32_t last_shift4;
    int32_t last_count4;
    int32_t last_idx5;
    int32_t last_val5;
    int32_t last_diff5;
    int32_t last_ue_val5;
    int32_t last_ue_size5;
    int32_t last_bits5;
    int32_t last_shift5;
    int32_t last_count5;
    int32_t last_idx6;
    int32_t last_val6;
    int32_t last_diff6;
    int32_t last_ue_val6;
    int32_t last_ue_size6;
    int32_t last_bits6;
    int32_t last_shift6;
    int32_t last_count6;
    int32_t last_idx7;
    int32_t last_val7;
    int32_t last_diff7;
    int32_t last_ue_val7;
    int32_t last_ue_size7;
    int32_t last_bits7;
    int32_t last_shift7;
    int32_t last_count7;
    int32_t last_idx8;
    int32_t last_val8;
    int32_t last_diff8;
    int32_t last_ue_val8;
    int32_t last_ue_size8;
    int32_t last_bits8;
    int32_t last_shift8;
    int32_t last_count8;
    int32_t last_idx9;
    int32_t last_val9;
    int32_t last_diff9;
    int32_t last_ue_val9;
    int32_t last_ue_size9;
    int32_t last_bits9;
    int32_t last_shift9;
    int32_t last_count9;
    int32_t last_idx10;
    int32_t last_val10;
    int32_t last_diff10;
    int32_t last_ue_val10;
    int32_t last_ue_size10;
    int32_t last_bits10;
    int32_t last_shift10;
    int32_t last_count10;
    int32_t last_idx11;
    int32_t last_val11;
    int32_t last_diff11;
    int32_t last_ue_val11;
    int32_t last_ue_size11;
    int32_t last_bits11;
    int32_t last_shift11;
    int32_t last_count11;
    int32_t last_idx12;
    int32_t last_val12;
    int32_t last_diff12;
    int32_t last_ue_val12;
    int32_t last_ue_size12;
    int32_t last_bits12;
    int32_t last_shift12;
    int32_t last_count12;
    int32_t last_idx13;
    int32_t last_val13;
    int32_t last_diff13;
    int32_t last_ue_val13;
    int32_t last_ue_size13;
    int32_t last_bits13;
    int32_t last_shift13;
    int32_t last_count13;
    int32_t last_idx14;
    int32_t last_val14;
    int32_t last_diff14;
    int32_t last_ue_val14;
    int32_t last_ue_size14;
    int32_t last_bits14;
    int32_t last_shift14;
    int32_t last_count14;
    int32_t last_idx15;
    int32_t last_val15;
    int32_t last_diff15;
    int32_t last_ue_val15;
    int32_t last_ue_size15;
    int32_t last_bits15;
    int32_t last_shift15;
    int32_t last_count15;
    int32_t last_idx16;
    int32_t last_val16;
    int32_t last_diff16;
    int32_t last_ue_val16;
    int32_t last_ue_size16;
    int32_t last_bits16;
    int32_t last_shift16;
    int32_t last_count16;
    int32_t last_idx17;
    int32_t last_val17;
    int32_t last_diff17;
    int32_t last_ue_val17;
    int32_t last_ue_size17;
    int32_t last_bits17;
    int32_t last_shift17;
    int32_t last_count17;
    int32_t last_idx18;
    int32_t last_val18;
    int32_t last_diff18;
    int32_t last_ue_val18;
    int32_t last_ue_size18;
    int32_t last_bits18;
    int32_t last_shift18;
    int32_t last_count18;
    int32_t last_idx19;
    int32_t last_val19;
    int32_t last_diff19;
    int32_t last_ue_val19;
    int32_t last_ue_size19;
    int32_t last_bits19;
    int32_t last_shift19;
    int32_t last_count19;
    int32_t last_idx20;
    int32_t last_val20;
    int32_t last_diff20;
    int32_t last_ue_val20;
    int32_t last_ue_size20;
    int32_t last_bits20;
    int32_t last_shift20;
    int32_t last_count20;
    int32_t last_idx21;
    int32_t last_val21;
    int32_t last_diff21;
    int32_t last_ue_val21;
    int32_t last_ue_size21;
    int32_t last_bits21;
    int32_t last_shift21;
    int32_t last_count21;
    int32_t last_idx22;
    int32_t last_val22;
    int32_t last_diff22;
    int32_t last_ue_val22;
    int32_t last_ue_size22;
    int32_t last_bits22;
    int32_t last_shift22;
    int32_t last_count22;
    int32_t last_idx23;
    int32_t last_val23;
    int32_t last_diff23;
    int32_t last_ue_val23;
    int32_t last_ue_size23;
    int32_t last_bits23;
    int32_t last_shift23;
    int32_t last_count23;

    if (arg3 >= 4) {
        scaling_list = *(uint32_t **)((char *)arg2 + ((arg3 + 0x10) << 2) + 4);
        zigzag = i264e_zigzag_scan8;
        size = 0x40;
        goto label_64558;
    }

    scaling_list = *(uint32_t **)((char *)arg2 + ((arg3 + 0x10) << 2) + 4);
    if (arg3 != 2) {
        if (arg3 == 3) {
            ref_list = *(uint32_t **)((char *)arg2 + 0x48);
            goto label_644c0;
        }
        size = 0x10;
        zigzag = i264e_zigzag_scan4;
        goto label_64558;
    }
    ref_list = *(uint32_t **)((char *)arg2 + 0x44);

label_644c0:
    size = 0x10;
    zigzag = i264e_zigzag_scan4;
    if (memcmp(scaling_list, ref_list, 0x10) != 0)
        goto label_645ac;

label_644f4:
    bs_free = *(uint32_t *)((char *)arg1 + 16) - 1;
    *(uint32_t *)((char *)arg1 + 12) <<= 1;
    *(uint32_t *)((char *)arg1 + 16) = bs_free;
    if (bs_free == 0) {
        *(uint32_t *)bs_ptr = endian_fix32(bs_bits);
        bs_ptr = *(uint32_t **)((char *)arg1 + 4);
        *(uint32_t *)((char *)arg1 + 16) = 0x20;
        bs_free = 0x20;
        bs_ptr = (uint32_t *)((char *)bs_ptr + 4);
        *(uint32_t **)((char *)arg1 + 4) = bs_ptr;
    }
    return (char *)bs_ptr;

label_64558:
    if (arg3 == 6)
        ref_list = *(uint32_t **)((char *)arg2 + 0x54);
    else if (arg3 == 7)
        ref_list = *(uint32_t **)((char *)arg2 + 0x58);
    else
        ref_list = i264e_cqm_jvt[arg3];
    if (memcmp(scaling_list, ref_list, size) == 0)
        goto label_644f4;

label_645ac:
    if (memcmp(scaling_list, i264e_cqm_jvt[arg3], size) == 0) {
        bs_bits = *(uint32_t *)((char *)arg1 + 12);
        bs_free = *(uint32_t *)((char *)arg1 + 16);
        bs_bits = bs_bits << 1 | 1;
        bs_free = bs_free - 1;
        *(uint32_t *)((char *)arg1 + 12) = bs_bits;
        *(uint32_t *)((char *)arg1 + 16) = bs_free;
        if (bs_free == 0) {
            *(uint32_t *)bs_ptr = endian_fix32(bs_bits);
            bs_bits = *(uint32_t *)((char *)arg1 + 12);
            bs_free = 0x17;
            bs_ptr = (uint32_t *)((char *)bs_ptr + 4);
            *(uint32_t **)((char *)arg1 + 4) = bs_ptr;
        } else if (bs_free < 0xa) {
            bs_ptr = *(uint32_t **)((char *)arg1 + 4);
            bs_bits = bs_bits << (bs_free & 0x1f) | (0x11 >> ((9 - bs_free) & 0x1f));
            *(uint32_t *)((char *)arg1 + 12) = bs_bits;
            *bs_ptr = endian_fix(bs_bits);
            bs_ptr = (uint32_t *)((char *)*(uint32_t **)((char *)arg1 + 4) + 4);
            *(uint32_t *)((char *)arg1 + 12) = 0x11;
            *(uint32_t *)((char *)arg1 + 16) = 0x20 - (9 - bs_free);
            *(uint32_t **)((char *)arg1 + 4) = bs_ptr;
            return (char *)bs_ptr;
        } else {
            bs_free = *(uint32_t *)((char *)arg1 + 16) - 0xa;
        }
        *(uint32_t *)((char *)arg1 + 12) = bs_bits << 9 | 0x11;
        *(uint32_t *)((char *)arg1 + 16) = bs_free;
        return (char *)bs_ptr;
    }

    bs_bits = *(uint32_t *)((char *)arg1 + 12);
    bs_free = *(uint32_t *)((char *)arg1 + 16);
    bs_bits = bs_bits << 1 | 1;
    bs_free = bs_free - 1;
    *(uint32_t *)((char *)arg1 + 12) = bs_bits;
    *(uint32_t *)((char *)arg1 + 16) = bs_free;
    if (bs_free == 0) {
        bs_free = 0x20;
        *(uint32_t *)bs_ptr = endian_fix32(bs_bits);
        bs_bits = *(uint32_t *)((char *)arg1 + 12);
        bs_ptr = (uint32_t *)((char *)bs_ptr + 4);
        *(uint32_t **)((char *)arg1 + 4) = bs_ptr;
        *(uint32_t *)((char *)arg1 + 16) = 0x20;
    }

    i = size;
    j = 0;
    val = 0;
    prev_val = 0;
    diff = 0;
    ue_val = 0;
    ue_size = 0;
    bits = 0;
    shift = 0;
    count = 0;
    idx = 0;
    last_idx = 0;
    last_val = 0;
    last_diff = 0;
    last_ue_val = 0;
    last_ue_size = 0;
    last_bits = 0;
    last_shift = 0;
    last_count = 0;
    last_idx2 = 0;
    last_val2 = 0;
    last_diff2 = 0;
    last_ue_val2 = 0;
    last_ue_size2 = 0;
    last_bits2 = 0;
    last_shift2 = 0;
    last_count2 = 0;
    last_idx3 = 0;
    last_val3 = 0;
    last_diff3 = 0;
    last_ue_val3 = 0;
    last_ue_size3 = 0;
    last_bits3 = 0;
    last_shift3 = 0;
    last_count3 = 0;
    last_idx4 = 0;
    last_val4 = 0;
    last_diff4 = 0;
    last_ue_val4 = 0;
    last_ue_size4 = 0;
    last_bits4 = 0;
    last_shift4 = 0;
    last_count4 = 0;
    last_idx5 = 0;
    last_val5 = 0;
    last_diff5 = 0;
    last_ue_val5 = 0;
    last_ue_size5 = 0;
    last_bits5 = 0;
    last_shift5 = 0;
    last_count5 = 0;
    last_idx6 = 0;
    last_val6 = 0;
    last_diff6 = 0;
    last_ue_val6 = 0;
    last_ue_size6 = 0;
    last_bits6 = 0;
    last_shift6 = 0;
    last_count6 = 0;
    last_idx7 = 0;
    last_val7 = 0;
    last_diff7 = 0;
    last_ue_val7 = 0;
    last_ue_size7 = 0;
    last_bits7 = 0;
    last_shift7 = 0;
    last_count7 = 0;
    last_idx8 = 0;
    last_val8 = 0;
    last_diff8 = 0;
    last_ue_val8 = 0;
    last_ue_size8 = 0;
    last_bits8 = 0;
    last_shift8 = 0;
    last_count8 = 0;
    last_idx9 = 0;
    last_val9 = 0;
    last_diff9 = 0;
    last_ue_val9 = 0;
    last_ue_size9 = 0;
    last_bits9 = 0;
    last_shift9 = 0;
    last_count9 = 0;
    last_idx10 = 0;
    last_val10 = 0;
    last_diff10 = 0;
    last_ue_val10 = 0;
    last_ue_size10 = 0;
    last_bits10 = 0;
    last_shift10 = 0;
    last_count10 = 0;
    last_idx11 = 0;
    last_val11 = 0;
    last_diff11 = 0;
    last_ue_val11 = 0;
    last_ue_size11 = 0;
    last_bits11 = 0;
    last_shift11 = 0;
    last_count11 = 0;
    last_idx12 = 0;
    last_val12 = 0;
    last_diff12 = 0;
    last_ue_val12 = 0;
    last_ue_size12 = 0;
    last_bits12 = 0;
    last_shift12 = 0;
    last_count12 = 0;
    last_idx13 = 0;
    last_val13 = 0;
    last_diff13 = 0;
    last_ue_val13 = 0;
    last_ue_size13 = 0;
    last_bits13 = 0;
    last_shift13 = 0;
    last_count13 = 0;
    last_idx14 = 0;
    last_val14 = 0;
    last_diff14 = 0;
    last_ue_val14 = 0;
    last_ue_size14 = 0;
    last_bits14 = 0;
    last_shift14 = 0;
    last_count14 = 0;
    last_idx15 = 0;
    last_val15 = 0;
    last_diff15 = 0;
    last_ue_val15 = 0;
    last_ue_size15 = 0;
    last_bits15 = 0;
    last_shift15 = 0;
    last_count15 = 0;
    last_idx16 = 0;
    last_val16 = 0;
    last_diff16 = 0;
    last_ue_val16 = 0;
    last_ue_size16 = 0;
    last_bits16 = 0;
    last_shift16 = 0;
    last_count16 = 0;
    last_idx17 = 0;
    last_val17 = 0;
    last_diff17 = 0;
    last_ue_val17 = 0;
    last_ue_size17 = 0;
    last_bits17 = 0;
    last_shift17 = 0;
    last_count17 = 0;
    last_idx18 = 0;
    last_val18 = 0;
    last_diff18 = 0;
    last_ue_val18 = 0;
    last_ue_size18 = 0;
    last_bits18 = 0;
    last_shift18 = 0;
    last_count18 = 0;
    last_idx19 = 0;
    last_val19 = 0;
    last_diff19 = 0;
    last_ue_val19 = 0;
    last_ue_size19 = 0;
    last_bits19 = 0;
    last_shift19 = 0;
    last_count19 = 0;
    last_idx20 = 0;
    last_val20 = 0;
    last_diff20 = 0;
    last_ue_val20 = 0;
    last_ue_size20 = 0;
    last_bits20 = 0;
    last_shift20 = 0;
    last_count20 = 0;
    last_idx21 = 0;
    last_val21 = 0;
    last_diff21 = 0;
    last_ue_val21 = 0;
    last_ue_size21 = 0;
    last_bits21 = 0;
    last_shift21 = 0;
    last_count21 = 0;
    last_idx22 = 0;
    last_val22 = 0;
    last_diff22 = 0;
    last_ue_val22 = 0;
    last_ue_size22 = 0;
    last_bits22 = 0;
    last_shift22 = 0;
    last_count22 = 0;
    last_idx23 = 0;
    last_val23 = 0;
    last_diff23 = 0;
    last_ue_val23 = 0;
    last_ue_size23 = 0;
    last_bits23 = 0;
    last_shift23 = 0;
    last_count23 = 0;

    while (1) {
        if (scaling_list[zigzag[i - 1]] == scaling_list[zigzag[i - 2]]) {
            i--;
            if (i != 1)
                continue;
            goto label_64650;
        }
        if (i >= size)
            goto label_6475c;
label_64650:
        idx = zigzag[i];
        count = size - i;
        diff = -((int32_t)(int8_t)scaling_list[idx]) << 1;
        if (1 - diff >= 0) {
            if (1 - diff < 0x100) {
                diff = 1 - diff;
                if (count >= i264e_ue_size_tab[diff])
                    goto label_64938;
                goto label_64698;
            }
            goto label_64938;
        }
label_64698:
        i = size;
label_6475c:
        j = 0;
label_64764:
        count = 0;
        prev_val = 8;
        val = scaling_list[zigzag[j]];
        while (1) {
            diff = ((int32_t)(int8_t)(val - prev_val)) << 1;
            ue_val = 1 - diff;
            if (ue_val < 0) {
                ue_val = diff;
                ue_size = i264e_ue_size_tab[diff];
            } else {
                ue_size = 0x11;
                if (ue_val < 0x100)
                    ue_size = i264e_ue_size_tab[ue_val];
            }
            if (ue_size < bs_free) {
                count++;
                bs_bits = bs_bits << (ue_size & 0x1f) | ue_val;
                bs_free = bs_free - ue_size;
                *(uint32_t *)((char *)arg1 + 12) = bs_bits;
                *(uint32_t *)((char *)arg1 + 16) = bs_free;
                if (count >= i)
                    break;
            } else {
                shift = ue_size - bs_free;
                bits = bs_bits << (bs_free & 0x1f) | (ue_val >> (shift & 0x1f));
                bs_ptr = *(uint32_t **)((char *)arg1 + 4);
                *(uint32_t *)((char *)arg1 + 12) = bits;
                *bs_ptr = endian_fix(bits);
                count++;
                bs_ptr = (uint32_t *)((char *)bs_ptr + 4);
                *(uint32_t **)((char *)arg1 + 4) = bs_ptr;
                *(uint32_t *)((char *)arg1 + 12) = ue_val;
                *(uint32_t *)((char *)arg1 + 16) = 0x20 - shift;
                bs_bits = ue_val;
                bs_free = 0x20 - shift;
                if (count >= i)
                    break;
            }
            bs_bits = *(uint32_t *)((char *)arg1 + 12);
            val = scaling_list[zigzag[j + 1]];
            prev_val = scaling_list[zigzag[j]];
            bs_free = *(uint32_t *)((char *)arg1 + 16);
            j++;
        }
        if (i >= size)
            break;
        bs_bits = *(uint32_t *)((char *)arg1 + 12);
        bs_free = *(uint32_t *)((char *)arg1 + 16);
        idx = zigzag[i];
label_64938:
        j = 0;
        if (i > 0)
            goto label_64764;
        idx = zigzag[idx];
        diff = -((int32_t)(int8_t)scaling_list[idx]) << 1;
        ue_val = 1 - diff;
        if (ue_val < 0) {
            ue_val = diff;
            ue_size = i264e_ue_size_tab[diff];
        } else {
            ue_size = 0x11;
            if (ue_val < 0x100)
                ue_size = i264e_ue_size_tab[ue_val];
        }
        if (ue_size < bs_free) {
            *(uint32_t *)((char *)arg1 + 12) = bs_bits << (ue_size & 0x1f) | ue_val;
            *(uint32_t *)((char *)arg1 + 16) = bs_free - ue_size;
            return (char *)ue_size;
        }
        shift = ue_size - bs_free;
        bits = bs_bits << (bs_free & 0x1f) | (ue_val >> (shift & 0x1f));
        bs_ptr = *(uint32_t **)((char *)arg1 + 4);
        *(uint32_t *)((char *)arg1 + 12) = bits;
        *bs_ptr = endian_fix(bits);
        bs_free = 0x20 - shift;
        bs_ptr = (uint32_t *)((char *)bs_ptr + 4);
        *(uint32_t **)((char *)arg1 + 4) = bs_ptr;
        *(uint32_t *)((char *)arg1 + 12) = ue_val;
        *(uint32_t *)((char *)arg1 + 16) = bs_free;
        break;
    }
    return (char *)bs_ptr;
}
