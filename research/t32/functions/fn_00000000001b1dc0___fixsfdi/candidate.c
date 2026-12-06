long long __fixsfdi(float a)
{
    if (a < 0.0f) {
        unsigned int bits = *(unsigned int *)&a;
        bits ^= 0x80000000;
        float abs_a = *(float *)&bits;
        unsigned long long u = __fixunssfdi(abs_a);
        unsigned int lo = (unsigned int)u;
        unsigned int hi = (unsigned int)(u >> 32);
        unsigned int neg_lo = -lo;
        unsigned int borrow = (0u < neg_lo) ? 1 : 0;
        unsigned int neg_hi = -hi;
        unsigned int res_hi = neg_hi - borrow;
        return (long long)((unsigned long long)res_hi << 32 | neg_lo);
    }
    return (long long)__fixunssfdi(a);
}
