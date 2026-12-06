uint32_t func_get_local_ip_ipv4(int32_t *arg1)
{
    void *ifap;
    void *ifa;
    uint16_t *sa;
    char ip_str[16];
    uint32_t *ipw;
    uint32_t count;

    count = 0;
    *(uint32_t *)0x202558 = 0;
    getifaddrs(&ifap);
    ifa = ifap;
    if (ifa != NULL) {
        for (;;) {
            sa = *(uint16_t **)((char *)ifa + 12);
            if (*sa == 2) {
                inet_ntop(2, (char *)sa + 4, ip_str, 16);
                if (strcmp(ip_str, "127.0.0.1") != 0) {
                    ipw = (uint32_t *)ip_str;
                    if (*(uint32_t *)0x202558 == 0) {
                        ((void **)arg1)[0] = (int32_t)ipw[0];
                        ((void **)arg1)[1] = (int32_t)ipw[1];
                        ((void **)arg1)[2] = (int32_t)ipw[2];
                        ((void **)arg1)[3] = (int32_t)ipw[3];
                    } else {
                        ((void **)arg1)[4] = (int32_t)ipw[0];
                        ((void **)arg1)[5] = (int32_t)ipw[1];
                        ((void **)arg1)[6] = (int32_t)ipw[2];
                        ((void **)arg1)[7] = (int32_t)ipw[3];
                    }
                    *(uint32_t *)0x202558 = *(uint32_t *)0x202558 + 1;
                }
            }
            ifa = *(void **)ifa;
            if (ifa == NULL)
                break;
        }
    }
    freeifaddrs(0);
    return *(uint32_t *)0x202558;
}
