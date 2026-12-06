int32_t psyCost_pp_4(char *arg1, int32_t arg2, void *arg3, int32_t arg4)
{
    extern uint8_t zeroBuf[];
    uint8_t *zeroBufPtr;
    uint8_t zero0;
    uint8_t zero1;
    uint8_t zero2;
    uint8_t zero3;
    uint8_t zero4;
    uint8_t zero5;
    uint8_t zero6;
    uint8_t zero7;
    int32_t result;
    int32_t outerCount;
    char *src1;
    char *src2End;
    int32_t stride1;
    int32_t stride2;
    int32_t buf[32];
    int32_t *bufPtr;
    int32_t *bufEnd;
    char *src1Cur;
    char *src2Cur;
    char *src1Block;
    char *src2Block;
    int32_t *bufRead;
    int32_t *bufReadEnd;
    int32_t *bufWrite;
    int32_t *bufWriteEnd;
    int32_t a0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t t0;
    int32_t t1;
    int32_t t2;
    int32_t t3;
    int32_t t4;
    int32_t t5;
    int32_t t6;
    int32_t t7;
    int32_t t8;
    int32_t t9;
    int32_t s0;
    int32_t s1;
    int32_t s2;
    int32_t s3;
    int32_t s4;
    int32_t s5;
    int32_t s6;
    int32_t s7;
    int32_t s8;
    int32_t v0;
    int32_t v1;
    int32_t mask;
    int32_t cost1;
    int32_t cost2;
    int32_t absCost1;
    int32_t absCost2;
    int32_t diff;
    int32_t sign;
    int32_t j;
    int32_t sum1;
    int32_t sum2;
    char *cmp1;
    char *cmp1End;
    char *cmp2;
    char *cmp2End;
    uint8_t cmpVal1;
    uint8_t cmpVal2;
    uint8_t zeroRef;

    zeroBufPtr = zeroBuf + 22800;
    zero0 = zeroBufPtr[0];
    zero1 = zeroBufPtr[1];
    zero2 = zeroBufPtr[2];
    zero3 = zeroBufPtr[3];
    zero4 = zeroBufPtr[4];
    zero5 = zeroBufPtr[5];
    zero6 = zeroBufPtr[6];
    zero7 = zeroBufPtr[7];

    result = 0;
    outerCount = 8;
    src1 = arg1;
    src2End = (char *)arg3 + 0x40;
    stride1 = arg2;
    stride2 = arg4;
    bufPtr = buf;
    bufEnd = buf + 32;
    mask = 0x10001;

    while (outerCount != 0) {
        src2Cur = (char *)arg3;
        src1Cur = src1;

        do {
            src1Block = src1Cur;
            src2Block = src2Cur;

            bufWrite = bufPtr;
            bufWriteEnd = bufPtr + 8;

            do {
                t4 = (uint8_t)src1Block[0] - zero0;
                v0 = (uint8_t)src1Block[1] - zero1;
                t3 = (uint8_t)src1Block[2] - zero2;
                t0 = (uint8_t)src1Block[3] - zero3;
                t2 = (uint8_t)src1Block[4] - zero4;
                a3 = (uint8_t)src1Block[5] - zero5;
                t1 = (uint8_t)src1Block[6] - zero6;
                a2 = (uint8_t)src1Block[7] - zero7;

                v1 = t2 - a3;
                t5 = t4 - v0;
                a1 = t3 - t0;
                a0 = t1 - a2;

                v1 = v1 << 16;
                a3 = t2 + a3;
                t5 = t5 << 16;
                v0 = t4 + v0;
                a1 = a1 << 16;
                t0 = t3 + t0;
                a0 = a0 << 16;
                a2 = t1 + a2;

                v0 = t5 + v0;
                a0 = a0 + a2;
                a1 = a1 + t0;
                a3 = v1 + a3;

                t2 = v0 + a1;
                v1 = a3 - a0;
                a1 = v0 - a1;
                v0 = a3 + a0;

                a0 = t2 + v0;
                t2 = t2 - v0;
                v0 = a1 + v1;
                a1 = a1 - v1;

                ((void **)bufWrite)[0] = a0;
                ((void **)bufWrite)[1] = v0;
                ((void **)bufWrite)[2] = t2;
                ((void **)bufWrite)[3] = a1;

                bufWrite += 4;
                src1Block += stride1;
            } while (bufWrite != bufWriteEnd);

            src1Block = src1Cur;
            bufRead = bufPtr;
            bufReadEnd = bufPtr + 4;
            s5 = 0;

            do {
                t0 = bufRead[4];
                a3 = bufRead[12];
                a1 = bufRead[20];
                v0 = bufRead[28];
                t4 = bufRead[0];
                a2 = bufRead[8];
                t3 = bufRead[16];
                v1 = bufRead[24];

                t5 = t4 + t0;
                t2 = a2 + a3;
                a0 = t3 + a1;
                t7 = v1 + v0;
                t4 = t4 - t0;
                t3 = t3 - a1;
                t0 = t5 + t2;
                v1 = v1 - v0;
                a2 = a2 - a3;
                v0 = a0 + t7;
                a3 = t4 + a2;
                a1 = t3 + v1;
                t1 = t0 + v0;
                v0 = t0 - v0;

                s0 = t1 >> 15;
                t0 = a3 + a1;
                t9 = v0 >> 15;
                t2 = t5 - t2;
                a0 = a0 - t7;
                t9 = t9 & mask;
                a1 = a3 - a1;
                s0 = s0 & mask;

                t8 = t0 >> 15;
                a3 = t2 + a0;
                t8 = t8 & mask;
                t5 = t9 << 16;
                t7 = a1 >> 15;
                t6 = s0 << 16;
                v1 = t3 - v1;
                a2 = t4 - a2;
                t3 = t2 - a0;
                t5 = t5 - t9;
                t6 = t6 - s0;
                t7 = t7 & mask;
                a0 = t8 << 16;
                t9 = a3 >> 15;
                t2 = a2 + v1;
                t8 = a0 - t8;
                t9 = t9 & mask;
                a0 = t7 << 16;
                t4 = t3 >> 15;
                t1 = t1 + t6;
                v0 = v0 + t5;
                t7 = a0 - t7;
                a2 = a2 - v1;
                a0 = t2 >> 15;
                t4 = t4 & mask;
                v1 = t9 << 16;
                t6 = t1 ^ t6;
                t5 = v0 ^ t5;
                t0 = t0 + t8;
                t9 = v1 - t9;
                t1 = a0 & mask;
                v1 = a2 >> 15;
                v0 = t6 + t5;
                a0 = t4 << 16;
                t8 = t0 ^ t8;
                a1 = a1 + t7;
                t5 = v1 & mask;
                t4 = a0 - t4;
                t8 = v0 + t8;
                t7 = a1 ^ t7;
                v1 = t1 << 16;
                a3 = a3 + t9;
                v1 = v1 - t1;
                v0 = t5 << 16;
                t0 = t8 + t7;
                a1 = a3 ^ t9;
                t3 = t3 + t4;
                v0 = v0 - t5;
                a1 = t0 + a1;
                a0 = t3 ^ t4;
                t2 = t2 + v1;
                a0 = a1 + a0;
                v1 = t2 ^ v1;
                a2 = a2 + v0;
                v1 = a0 + v1;
                v0 = a2 ^ v0;
                v0 = v1 + v0;
                v1 = v0 & 0xffff;
                v0 = v0 >> 16;
                v0 = v1 + v0;
                s5 += v0;

                bufRead += 1;
            } while (bufRead != bufReadEnd);

            j = 8;
            sum1 = 0;

            do {
                cmp1 = src1Block;
                cmp1End = src1Block + 8;
                cmp2 = zeroBufPtr;
                zeroRef = zero0;

                do {
                    cmpVal1 = (uint8_t
}
}
}
}
}
