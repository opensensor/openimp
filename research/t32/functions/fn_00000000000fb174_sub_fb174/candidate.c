__attribute__((noinline))
int sub_fb174(void *arg1, int arg2, int arg3, int arg4, void *arg5,
              int arg6, int arg7, int arg8, int arg9, int arg10, int arg11,
              double arg12, double arg13, float arg14, int arg15,
              short *arg16, int arg17, void *arg18, int arg19, float *arg20,
              int arg21, int arg22, int arg23, int arg24, int arg25,
              int arg26, int arg27, int arg28, int arg29,
              double arg30, double arg31, double arg32, double arg33,
              double arg34, double arg35, int *arg36)
{
    int v0 = arg4 + 1;
    short a1_1 = (short)(int)arg13 + (short)(arg3 << 4);
    *arg16 = a1_1;

    if (arg7 != 0 && arg8 == arg6) {
        float f0 = arg20[-8136];
        if (f0 <= arg14) {
            __asm__ volatile("" ::: "memory");
            return 0;
        }
    }

    if (arg9 != v0) {
        float f2_1 = ((float *)arg5)[1];
        if (f2_1 < 0.0f)
            f2_1 = 0.0f;
        if (((float *)arg1)[1] < 0.0f) {
            __asm__ volatile("" ::: "memory");
            return 0;
        }
        __asm__ volatile("" ::: "memory");
        return 0;
    }

    do {
        arg6 += 1;
        if (arg10 == arg6) {
            __asm__ volatile("" ::: "memory");
            __asm__ volatile("" ::: "memory");
            {
                int t9_3;
                __asm__ volatile("" : "=r"(t9_3) : : "memory");
                *arg36 = arg19 + 0x80;
                ((void **)arg36)[1] = t9_3;
            }
            *(int *)((char *)arg36 + 0xb) = 0;
            *(char *)((char *)arg36 + 0xc) = 0;
            *(int *)((char *)arg36 + 0xd) = 0;
            *(int *)((char *)arg36 + 0xe) = 0;
            *(int *)((char *)arg36 + 0xf) = 0;
            ((char *)arg36)[8] = 0x54;
            ((char *)arg36)[9] = 0x33;
            ((char *)arg36)[0xa] = 0x33;
            return 0;
        }
    } while (arg9 == 0);

    return 0;
}
