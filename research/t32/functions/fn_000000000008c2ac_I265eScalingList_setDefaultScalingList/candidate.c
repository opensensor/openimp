typedef int32_t *(*GetDefaultFn)(int32_t *, int32_t, int32_t);

int32_t *I265eScalingList_setDefaultScalingList(int32_t *pScalingList)
{
    volatile GetDefaultFn *ppGet =
        (volatile GetDefaultFn *)((uintptr_t)pScalingList - 26920);
    volatile int32_t *pNum =
        (volatile int32_t *)((uintptr_t)pScalingList - 29432);
    int32_t *pCur = pScalingList;
    int32_t numCoef = 16;

    for (int32_t sizeIdx = 0; sizeIdx < 4; sizeIdx++) {
        int32_t *pDst = pCur;
        for (int32_t listIdx = 0; listIdx < 6; listIdx++) {
            GetDefaultFn getP = *ppGet;
            int32_t *pSrc = getP(pScalingList, sizeIdx, listIdx);
            if (numCoef > 0) {
                int32_t *pEnd = pSrc + numCoef;
                int32_t *pOut = pDst + 24;
                do {
                    *pOut++ = *pSrc++;
                } while (pSrc != pEnd);
            }
            *pDst = 16;
            pDst++;
        }
        pCur += 6;
        pNum++;
        numCoef = *pNum;
    }
    return pNum;
}
