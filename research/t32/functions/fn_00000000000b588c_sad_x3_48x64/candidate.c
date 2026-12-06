int32_t sad_x3_48x64(char *arg1, char *arg2, char *arg3, char *arg4,
                     int32_t arg5, int32_t *arg6)
{
    int32_t sad0 = 0;
    int32_t sad1 = 0;
    int32_t sad2 = 0;
    char *end = arg1 + 4096;

    ((void **)arg6)[0] = 0;
    ((void **)arg6)[1] = 0;
    ((void **)arg6)[2] = 0;

    do {
        char *j = arg1;
        char *p0 = arg2;
        char *p1 = arg3;
        char *p2 = arg4;
        char *limit = arg1 + 48;

        do {
            sad0 += abs(*j - *p0);
            ((void **)arg6)[0] = sad0;
            sad1 += abs(*j - *p1);
            ((void **)arg6)[1] = sad1;
            sad2 += abs(*j - *p2);
            ((void **)arg6)[2] = sad2;
            j++;
            p0++;
            p1++;
            p2++;
        } while (j != limit);

        arg1 += 64;
        arg2 += arg5;
        arg3 += arg5;
        arg4 += arg5;
    } while (arg1 != end);
}
