char *intra_pred_ang_c_32(char *dst, int stride, char *src, int mode, int flag)
{
    char pad[256];
    char *ptr;
    char *out;
    int i, j;
    int delta;
    int acc;
    int frac;
    int base;
    unsigned int top;
    unsigned int left;

    ((void **)pad)[0] = src[0];
    if (mode < 18) {
        char *s = src + 65;
        char *d = pad + 1;
        do {
            char a = *s;
            char b = s[-64];
            ((void **)d)[0] = a;
            ((void **)d)[63] = b;
            d++;
            s++;
        } while (d != pad + 65);

        delta = 10 - mode;
        delta = (int)pad[204 + delta];
        out = dst;
        if (delta == 0) {
            char *row = dst;
            for (i = 32; i != 0; i--) {
                char *p = pad + 1;
                char *q = row;
                do {
                    char c = *p;
                    ((void **)q)[0] = c;
                    q++;
                    p++;
                } while (q != row + 32);
                row += stride;
            }
            if (flag) {
                char *r = pad + 65;
                char *cur = dst;
                char *end = pad + 97;
                unsigned int t3;
                top = (unsigned int)(unsigned char)pad[1];
                left = (unsigned int)(unsigned char)pad[0];
                t3 = top & 0xffff;
                for (;;) {
                    int diff = ((int)(unsigned char)*r - (int)left) >> 1;
                    int sum = (int)t3 + diff;
                    if (sum < 256) {
                        if (sum >= 0) {
                            *cur = (char)((top + (unsigned int)diff) & 0xffu);
                        } else {
                            r++;
                            *cur = 0;
                            cur += stride;
                            if (r == end)
                                break;
                            continue;
                        }
                    } else {
                        r++;
                        *cur = -1;
                    }
                    cur += stride;
                    if (r == end)
                        break;
                }
            }
            goto end;
            int n = -delta;
            char *t6 = pad + 132 - delta;
            int h = (int)*(short *)(pad + 216 + ((-delta) << 1));
            if (n != 0) {
                char *q = t6 - 2;
                int acc2 = 128;
                char *stop = t6 - n - 2;
                do {
                    acc2 += h;
                    ((void **)q)[1] = pad[64 + (unsigned)(acc2 >> 8)];
                    q--;
                } while (q != stop);
            }
            {
                char *a = pad;
                char *b = t6 - 1;
                do {
                    char c = *a;
                    ((void **)b)[1] = c;
                    a++;
                    b++;
                } while (b != t6 + 32);
            }
            ptr = t6;
        } else {
            ptr = pad + 1;
        }
        acc = 0;
        for (j = 32; j != 0; j--) {
            frac = acc & 31;
            base = acc >> 5;
            if (frac == 0) {
                char *p = ptr + base;
                char *q = dst;
                char *e = p + 32;
                do {
                    char c = *p;
                    *q = c;
                    p++;
                    q++;
                } while (p != e);
            } else {
                char *p = ptr + base;
                char *q = dst;
                char *e = p + 32;
                int w = 32 - frac;
                do {
                    int x = (int)(unsigned char)p[1] * frac;
                    int y = (int)(unsigned char)*p * w;
                    ((void **)q)[0] = (char)(((x + y + 16) >> 5) & 0xff);
                    p++;
                    q++;
                } while (p != e);
            }
            dst += stride;
            acc += delta;
        }
        goto end;
    }

    {
        char *s = src + 65;
        char *d = pad + 1;
        do {
            char a = *s;
            char b = s[-64];
            ((void **)d)[0] = a;
            ((void **)d)[63] = b;
            d++;
            s++;
        } while (d != pad + 65);
    }
    out = dst;
    if (delta == 0) {
        char *row = dst;
        for (i = 32; i != 0; i--) {
            char *p = pad + 1;
            char *q = row;
            do {
                char c = *p;
                *q = c;
                q++;
                p++;
            } while (q != row + 32);
            row += stride;
        }
        goto refcopy;
    }
    if (delta < 0) {
        int n = -delta;
        char *t6 = pad + 132 - delta;
        int h = (int)*(short *)(pad + 216 + ((-delta) << 1));
        if (n != 0) {
            char *q = t6 - 2;
            int acc2 = 128;
            char *stop = t6 - n - 2;
            do {
                acc2 += h;
                ((void **)q)[1] = pad[64 + (unsigned)(acc2 >> 8)];
                q--;
            } while (q != stop);
        }
        {
            char *a = pad;
            char *b = t6 - 1;
            do {
                char c = *a;
                ((void **)b)[1] = c;
                a++;
                b++;
            } while (b != t6 + 32);
        }
        ptr = t6;
    } else {
        ptr = pad + 1;
    }
    acc = 0;
    for (j = 32; j != 0; j--) {
        frac = acc & 31;
        base = acc >> 5;
        if (frac == 0) {
            char *p = ptr + base;
            char *q = dst;
            char *e = p + 32;
            do {
                char c = *p;
                *q = c;
                p++;
                q++;
            } while (p != e);
        } else {
            char *p = ptr + base;
            char *q = dst;
            char *e = p + 32;
            int w = 32 - frac;
            do {
                int x = (int)(unsigned char)p[1] * frac;
                int y = (int)(unsigned char)*p * w;
                *q = (char)(((x + y + 16) >> 5) & 0xff);
                p++;
                q++;
            } while (p != e);
        }
        dst += stride;
        acc += delta;
    }
    goto end;

refcopy:
    {
        char *row = out;
        for (i = 32; i != 0; i--) {
            char *p = pad + 1;
            char *q = row;
            do {
                char c = *p;
                *q = c;
                q++;
                p++;
            } while (q != row + 32);
            row += stride;
        }
    }
    if (flag) {
        char *r = pad + 65;
        char *cur = out;
        unsigned int t3 = (unsigned int)(unsigned char)pad[1];
        unsigned int l0 = (unsigned int)(unsigned char)pad[0];
        do {
            int d2 = ((int)(unsigned char)*r - (int)l0) >> 1;
            int sum = (int)t3 + d2;
            if (sum < 256) {
                if (sum >= 0) {
                    *cur = (char)((t3 + (unsigned int)d2) & 0xffu);
                } else {
                    *cur = 0;
                }
            } else {
                *cur = -1;
            }
            r++;
            cur += stride;
        } while (r != pad + 97);
    }
    goto end;

end:
    {
        char *i7 = out;
        char *q;
        for (i = 0; i != 31; i++) {
            char *v1 = i7 + stride;
            q = i7;
            for (j = i + 1; j != 32; j++) {
                char a2 = q[1];
                q++;
                *q = *v1;
                *v1 = a2;
                v1 += stride;
            }
            i7 += stride + 1;
        }
        dst = q;
    }
    return dst;
}
