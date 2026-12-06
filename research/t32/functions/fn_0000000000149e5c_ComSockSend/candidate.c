int32_t ComSockSend(int32_t arg1, void *arg2, uint32_t arg3)
{
    int32_t s2;
    int32_t s2_1;
    int32_t result;
    uint32_t n;
    uint32_t n_1;
    int32_t err;
    int32_t ret;
    int32_t pid;
    char *errstr;

    s2 = (int32_t)(arg3 + 0x7e);
    if ((int32_t)(arg3 + 0x3f) >= 0)
        s2 = (int32_t)(arg3 + 0x3f);

    if (arg1 < 0 || arg2 == 0 || arg3 == 0) {
        printf("%s:invalid param,sockfd=%d,buf=%p,len=%d\n",
               "ComSockSend", arg1, arg2, arg3);
        return -1;
    }

    s2_1 = s2 >> 6;
    result = 0;
    n_1 = arg3;

    while (1) {
        if ((int32_t)n_1 <= 0)
            return result;

        while (1) {
            if (s2_1 <= 0)
                return result;

            n = n_1;
            ret = (int32_t)send(arg1, arg2, n, 0);

            if (ret < 0)
                break;

            result += ret;
            n_1 = arg3 - (uint32_t)result;

            if ((int32_t)n_1 <= 0)
                return result;
        }

        err = *(int32_t *)__errno_location();

        if (err == 0xb) {
            s2_1 -= 1;
            continue;
        }

        if (err == 0x4)
            continue;

        errstr = strerror(err);
        pid = getpid();
        printf("send sockfd(%d) sendTotalSize=%ld bytes failed:%s,pid=%d\n",
               arg1, result, errstr, pid);
        return -1;
    }
}
