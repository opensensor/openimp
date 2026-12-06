typedef signed int SItype;
typedef unsigned int USItype;
typedef float DFtype __attribute__((mode(DF)));

typedef union {
    DFtype df;
    struct { USItype lsw, msw; } s;
} DFunion;
static DFtype dbl(unsigned long long bits)
{
    volatile DFtype d;
    volatile unsigned long long raw = bits;
    d = (DFtype)raw;
    return d;
}

SItype __fixunsdfdi(DFtype a)
{
    DFunion u;
    DFtype tmp;

    tmp = a * dbl(0x3df0000000000000ULL);
    if (tmp >= dbl(0x41e0000000000000ULL)) {
        u.s.msw = (SItype)(tmp - dbl(0x41e0000000000000ULL));
        u.s.lsw = (SItype)(a - (DFtype)u.s.msw * dbl(0x41f0000000000000ULL));
    } else {
        u.s.msw = 0;
        u.s.lsw = (SItype)a;
    }
    return u.s.lsw;
}
