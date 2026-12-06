int sad_x3_64x64(char *arg1, char *arg2, char *arg3, int arg4, int arg5,
                 int *arg6)
{
    int *out = arg6;
    int stride = arg5;
    char *p = arg1;
    char *outer_end = arg1 + 4096;
    int acc2 = 0;
    int acc1 = 0;
    int acc0 = 0;
    int diff = 0;

    ((void **)out)[0] = 0;
    ((void **)out)[1] = 0;
    ((void **)out)[2] = 0;

    do {
        char *blk0 = p;
        char *blk1 = arg2;
        char *blk2 = arg3;
        char *blk3 = (char *)arg4;
        char *inner_end = p + 64;

        p = inner_end;

        do {
            diff = (int)(unsigned char)blk0[0] - (int)(unsigned char)blk1[0];
            blk0++;
            blk3++;
            acc0 += (diff ^ (diff >> 31)) - (diff >> 31);
            ((void **)out)[0] = acc0;

            diff = (int)(unsigned char)blk0[-1] - (int)(unsigned char)blk2[0];
            blk1++;
            blk2++;
            acc1 += (diff ^ (diff >> 31)) - (diff >> 31);
            ((void **)out)[1] = acc1;

            diff = (int)(unsigned char)blk0[-1] - (int)(unsigned char)blk3[-1];
            acc2 += (diff ^ (diff >> 31)) - (diff >> 31);
        } while (blk0 != inner_end);

        ((void **)out)[2] = acc2;

        arg2 += stride;
        arg3 += stride;
        arg4 += stride;
    } while (p != outer_end);

    return diff;
}
