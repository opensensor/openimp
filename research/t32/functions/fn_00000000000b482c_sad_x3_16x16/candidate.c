int32_t sad_x3_16x16(char *arg1, char *arg2, char *arg3, int32_t arg4,
                     int32_t arg5, int32_t *arg6)
{
    int32_t sad0 = 0;
    int32_t sad1 = 0;
    int32_t sad2 = 0;
    char *end = arg1 + 1024;

    ((void **)arg6)[0] = 0;
    ((void **)arg6)[1] = 0;
    ((void **)arg6)[2] = 0;

    do {
        char *p1 = arg1;
        char *p2 = arg2;
        char *p3 = arg3;
        char *p4 = (char *)(uintptr_t)arg4;
        char *limit = arg1 + 16;

        do {
            sad0 += abs((int32_t)(uint8_t)p1[0] - (int32_t)(uint8_t)p2[0]);
            ((void **)arg6)[0] = sad0;
            sad1 += abs((int32_t)(uint8_t)p1[0] - (int32_t)(uint8_t)p3[0]);
            ((void **)arg6)[1] = sad1;
            sad2 += abs((int32_t)(uint8_t)p1[0] - (int32_t)(uint8_t)p4[0]);
            ((void **)arg6)[2] = sad2;
            p1++;
            p2++;
            p3++;
            p4++;
        } while (p1 != limit);

        arg1 += 64;
        arg2 += arg5;
        arg3 += arg5;
        arg4 += arg5;
    } while (arg1 != end);

    return sad2;
}
