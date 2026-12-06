char intraFilter_4(char *arg1, char *arg2)
{
    int c0 = (unsigned char) arg1[0];
    int c8 = (unsigned char) arg1[8];
    int c16 = (unsigned char) arg1[16];
    char *src = arg1 + 1;
    char *dst = arg2 + 1;
    char *stop = arg1 + 8;
    char result = 0;

    do {
        result = (((int) (unsigned char) *src << 1)
                  + (int) (unsigned char) src[-1]
                  + (int) (unsigned char) src[1] + 2) >> 2;
        src = src + 1;
        *dst = result;
        dst = dst + 1;
    } while (src != stop);

    ((void **)arg2)[8] = c8;

    ((void **)arg2)[0] = ((c0 << 1)
               + (int) (unsigned char) arg1[1]
               + (int) (unsigned char) arg1[9] + 2) >> 2;

    ((void **)arg2)[9] = (((int) (unsigned char) arg1[9] << 1)
               + c0
               + (int) (unsigned char) arg1[10] + 2) >> 2;

    src = arg1 + 10;
    dst = arg2 + 10;
    stop = arg1 + 16;

    do {
        result = (((int) (unsigned char) *src << 1)
                  + (int) (unsigned char) src[-1]
                  + (int) (unsigned char) src[1] + 2) >> 2;
        src = src + 1;
        *dst = result;
        dst = dst + 1;
    } while (stop != src);

    ((void **)arg2)[16] = c16;

    return result;
}
