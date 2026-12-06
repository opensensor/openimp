typedef signed int SItype;
typedef unsigned int USItype;
typedef long long DItype;
typedef unsigned long long UDItype;
typedef float DFtype __attribute__((mode(DF)));

DItype __fixdfdi(DFtype a)
{
    DFtype tmp;
    UDItype retvar;
    DItype result;
    SItype lo;
    SItype hi;

    if (a >= 0.0) {
        return (DItype)__fixunsdfdi(a);
    }

    tmp = a;
    *(unsigned long long *)&tmp ^= 0x8000000000000000ULL;
    retvar = (UDItype)__fixunsdfdi(tmp);
    
    lo = -(SItype)retvar;
    hi = -(SItype)(retvar >> 32);
    if ((unsigned int)lo > 0) {
        hi--;
    }
    
    result = (DItype)lo | ((DItype)hi << 32);
    return result;
}
