int32_t limit_frm_qp_isra_51(void* arg1, int32_t* arg2, void* arg3, char* arg4)
{
    int32_t result = (int8_t)*(char*)((char*)arg3 + 0x7b);
    int32_t t3;
    uint32_t t6;
    int32_t t5;
    int32_t t4;
    int32_t t0;
    int32_t a1;
    int32_t t2;
    int32_t t7;
    int32_t t8;
    int32_t t9;
    uint32_t hi;

    if (result == 2 || result == 6) {
        t3 = *(int32_t*)((char*)arg3 + 0x90);
        t5 = (int8_t)arg4[1];
        if (t3 >= t5) {
            t5 = (int8_t)arg4[0];
            if (t5 >= t3) {
                t6 = (uint8_t)*(char*)((char*)arg1 + 0x19);
            } else {
                *(int32_t*)((char*)arg3 + 0x90) = t5;
                t3 = t5;
                t6 = (uint8_t)*(char*)((char*)arg1 + 0x19);
            }
        } else {
            *(int32_t*)((char*)arg3 + 0x90) = t5;
            t3 = t5;
            t6 = (uint8_t)*(char*)((char*)arg1 + 0x19);
        }
    } else if (result == 1) {
        a1 = *arg2;
        if (a1 != 0) {
            t2 = a1 << 1;
            t3 = t2 + a1;
            hi = (uint32_t)(((uint64_t)t3 * 0xcccccccdULL) >> 32);
            t8 = hi >> 2;
            t7 = *(int32_t*)((char*)arg3 + 0x4c);
            if (t7 > 0) {
                t3 = *(int32_t*)((char*)arg3 + 0x90);
                t6 = (uint8_t)*(char*)((char*)arg1 + 0x19);
            } else {
                if (t7 != 0) {
                    t0 = (int8_t)*(char*)((char*)arg3 + 0x30);
                    goto label_1a3054;
                }
                t9 = *(int32_t*)((char*)arg3 + 0x48);
                result = (t8 < (uint32_t)t9) ? 1 : 0;
                if (result == 0) {
                    t0 = (int8_t)*(char*)((char*)arg3 + 0x30);
                    goto label_1a3054;
                }
                t3 = *(int32_t*)((char*)arg3 + 0x90);
                t6 = (uint8_t)*(char*)((char*)arg1 + 0x19);
            }
        } else {
            t0 = (int8_t)*(char*)((char*)arg3 + 0x30);
label_1a3054:
            if (t0 == 2) {
                t6 = (uint8_t)*(char*)((char*)arg3 + 0x60);
                t0 = (int8_t)arg4[0x18];
                t4 = (int8_t)((uint8_t)t6 + (uint8_t)t0);
                t5 = (int8_t)((uint8_t)t6 - (uint8_t)t0);
            } else if (t0 == 6) {
                t6 = (uint8_t)*(char*)((char*)arg3 + 0x60);
                t7 = (int8_t)arg4[0x1a];
                t4 = (int8_t)((uint8_t)t6 + (uint8_t)t7);
                t5 = (int8_t)((uint8_t)t6 - (uint8_t)t7);
            } else {
                t2 = (int8_t)*(char*)((char*)arg3 + 0x60);
                a1 = (int8_t)arg4[0x19];
                t4 = (int8_t)((uint8_t)t2 + (uint8_t)a1);
                t5 = (int8_t)((uint8_t)t2 - (uint8_t)a1);
            }
            t3 = *(int32_t*)((char*)arg3 + 0x90);
            if (t3 < t5) {
                *(int32_t*)((char*)arg3 + 0x90) = t5;
                t3 = t5;
                t6 = (uint8_t)*(char*)((char*)arg1 + 0x19);
            } else if (t4 >= t3) {
                t6 = (uint8_t)*(char*)((char*)arg1 + 0x19);
            } else {
                *(int32_t*)((char*)arg3 + 0x90) = t4;
                t3 = t4;
                t6 = (uint8_t)*(char*)((char*)arg1 + 0x19);
            }
        }
    } else {
        t3 = *(int32_t*)((char*)arg3 + 0x90);
        t6 = (uint8_t)*(char*)((char*)arg1 + 0x19);
    }

    if (t3 < (int32_t)t6) {
        *(int32_t*)((char*)arg3 + 0x90) = t6;
    } else {
        t6 = (uint8_t)*(char*)((char*)arg1 + 0x18);
        if ((int32_t)t6 < t3) {
            *(int32_t*)((char*)arg3 + 0x90) = t6;
        }
    }
    return result;
}
