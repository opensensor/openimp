int32_t I265eSlice_computeRPS(void *slice_ /* slice */, void *enc_ /* enc */, void *cfg_ /* cfg */)
{
    int i = 0;
    uint8_t *slice = (uint8_t *)slice_;
    void **rpsList = (void **)((uint8_t *)enc_ + 8960);
    int32_t numRps = *(int32_t *)((uint8_t *)enc_ + 0x2340);
    int32_t picTypeMask = 1 << (*(int32_t *)((uint8_t *)cfg_ + 0x28) & 0x1f);
    int32_t curPoc = I265eSlice_getLSB(slice, *(int32_t *)(slice + 0x784), picTypeMask);
    int32_t slicePoc = *(int32_t *)(slice + 0x784);
    int32_t cur;

    memset(slice + 0x600, 0, 0x170);

    for (cur = 0; numRps != 0; ) {
        void **p = rpsList;
        void **end = rpsList + numRps;
        do {
            uint8_t *rps = (uint8_t *)*p;
            if (rps[0xd8] == 0 && slicePoc != 1) {
                int32_t delta = *(int32_t *)(rps + 0xd0) - slicePoc;
                *(int32_t *)(slice + cur * 4 + 0x610) = *(int32_t *)(rps + 0xd0);
                *(uint8_t *)(slice + cur + 0x690) =
                    (uint8_t)((((uint32_t)(*(int32_t *)(slice + 0x770) - 16)) < 8u) ^ 1u);
                *(int32_t *)(slice + cur * 4 + 0x650) = delta;
                if (delta < 0)
                    *(int32_t *)(slice + 0x604) += 1;
                else
                    *(int32_t *)(slice + 0x608) += 1;
                cur += 1;
                *(int32_t *)(slice + 0x600) += 1;
            }
            p += 1;
        } while (p != end);
        break;
    }

    {
        int32_t i = 0;
        void **q = rpsList;
        do {
            uint8_t *rps = (uint8_t *)*q;
            if (rps[0xd8] != 0 && !(slicePoc < 2)) {
                int32_t poc = *(int32_t *)(rps + 0xd0);
                int32_t lsb;
                *(int32_t *)(slice + cur * 4 + 0x610) = poc;
                *(uint8_t *)(slice + cur + 0x690) =
                    (uint8_t)((((uint32_t)(*(int32_t *)(slice + 0x770) - 16)) < 8u) ^ 1u);
                *(int32_t *)(slice + cur * 4 + 0x650) = poc - slicePoc;
                lsb = I265eSlice_getLSB(slice, poc, picTypeMask);
                *(int32_t *)(slice + cur * 4 + 0x6a0) = lsb;
                *(int32_t *)(slice + cur * 4 + 0x6e0) =
                    *(int32_t *)(slice + cur * 4 + 0x610) - lsb;
                cur += 1;
                if (picTypeMask == 0)
                    __builtin_trap();
                *(int32_t *)(slice + cur * 4 + 0x720) =
                    (curPoc - *(int32_t *)(slice + cur * 4 + 0x6e0)) / picTypeMask;
                *(uint8_t *)(slice + cur + 0x760) = 0;
                *(int32_t *)(slice + 0x60c) += 1;
                *(int32_t *)(slice + 0x600) += 1;
            }
            i += 1;
            q += 1;
        } while (i != numRps);
    }

    if (*(int32_t *)(slice + 0x600) != cur) {
        __assert(0, 0, 0x172, 0);
        return I265eSlice_realEndAddress();
    }

    I265eRPS_sortDeltaPOC(slice + 0x600);
    return I265eRPS_sortPocLSBLT(slice + 0x600);
}
