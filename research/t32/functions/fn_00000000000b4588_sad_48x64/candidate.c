int sad_48x64(char *arg1, int arg2, char *arg3, int arg4)
{
    int i;
    int result = 0;

    for (i = 64; i != 0; i--) {
        char *j = arg1;
        char *k = arg3;
        char *end = arg1 + 48;

        do {
            int b = (unsigned char)*k;
            int a = (unsigned char)*j;
            int d;
            int m;

            j++;
            k++;

            d = a - b;
            m = d >> 31;
            result += (d ^ m) - m;
        } while (j != end);

        arg1 += arg2;
        arg3 += arg4;
    }

    return result;
}
