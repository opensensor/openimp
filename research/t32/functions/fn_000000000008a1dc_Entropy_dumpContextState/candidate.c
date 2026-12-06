extern char _DYNAMIC[];

int Entropy_dumpContextState(void *ctx)
{
    unsigned char *p = (unsigned char *)ctx + 16;
    char *fmt = *(char **)(_DYNAMIC - 12);
    int (*puts_fp)(const char *) = *(int (**)(const char *))(_DYNAMIC + 816);
    int (*printf_fp)(const char *, ...) = *(int (**)(const char *, ...))(_DYNAMIC + 24);
    int (*putchar_fp)(int) = *(int (**)(int))(_DYNAMIC + 192);
    int count = 0;
    int i;

    puts_fp("----------dumpContextState start---------");
    for (i = 1; i <= 160; i++) {
        if (count == 0) {
            printf_fp(fmt, *p);
        } else if ((count & 0xf) != 0) {
            printf_fp(fmt, *p);
            if (i == 160) {
                putchar_fp('\n');
                return puts_fp("----------dumpContextState end---------");
            }
        } else {
            putchar_fp('\n');
            printf_fp(fmt, *p);
            if (i == 160) {
                putchar_fp('\n');
                return puts_fp("----------dumpContextState end---------");
            }
        }
        count++;
        p++;
    }
    return 0;
}
