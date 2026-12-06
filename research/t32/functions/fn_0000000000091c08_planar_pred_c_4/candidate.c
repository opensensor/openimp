char planar_pred_c_4(int arg1, int arg2, void *arg3)
{
    unsigned char *out = (unsigned char *)arg1;
    unsigned char *src = (unsigned char *)arg3;
    int top13 = (int)src[13];
    int left5 = (int)src[5];
    unsigned char *col = src + 9;
    int acc = top13;
    int i = 3;
    int sentinel = -1;
    unsigned char *row = src + 1;
    unsigned char *dst = out;
    int base = left5;
    char res = 0;

    do {
        unsigned char *r = row;
        unsigned char *d = dst;
        int b = base;
        int k = 3;

        do {
            int v0 = (int)*r++;
            int v1 = (int)*col;
            int lo;

            d++;
            lo = v0 * i + v1 * k;
            k--;
            b += left5;
            res = (char)((lo + b + acc + 4) >> 3);
            *d = (unsigned char)res;
        } while (k != sentinel);

        dst += arg2;
        col++;
        acc += top13;
    } while (i-- != sentinel);

    return res;
}
