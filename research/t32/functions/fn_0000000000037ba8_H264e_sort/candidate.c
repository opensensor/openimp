void H264e_sort(int *keys, int *idx, int n)
{
    int i = n - 1;
    int *end;
    if (i <= 0)
        return;
    end = keys + n;
    do {
        int *p = keys + 1;
        int *q = idx;
        do {
            int a = p[-1];
            int b = p[0];
            if ((b & 0x7fff) < (a & 0x7fff)) {
                ((void **)p)[-1] = b;
                ((void **)p)[0] = a;
                int c = q[0];
                ((void **)q)[0] = q[1];
                ((void **)q)[1] = c;
            }
            p++;
            q++;
        } while (p != end);
        i--;
        end--;
    } while (i != 0);
}
