void H265E_sort(int *keys, int *idx, int n)
{
    int i = n - 1;
    int *end;
    int *p;
    int *q;

    if (i <= 0)
        return;

    end = keys + n;
    do {
        p = keys + 1;
        q = idx;
        do {
            int a = p[-1];
            int b = p[0];
            if ((b & 0x7fff) < (a & 0x7fff)) {
                ((void **)p)[-1] = b;
                ((void **)p)[0] = a;
                int t = q[1];
                ((void **)q)[1] = q[0];
                ((void **)q)[0] = t;
            }
            p++;
            q++;
        } while (p != end);
        i--;
        end--;
    } while (i != 0);
}
