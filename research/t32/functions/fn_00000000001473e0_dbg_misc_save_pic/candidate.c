int32_t dbg_misc_save_pic(void* arg1)
{
    void* s0 = *(void **)((char *)arg1 + 0x10);
    char *s1 = (char *)s0 + 0x14;
    int32_t type = *(int32_t *)((char *)s0 + 0x10);

    if (strlen(s1) >= 0x33) {
        puts("err: file name too long");
        return 0x80010040;
    }

    printf("info: save pic file name : %s type : %d\n", s1, type);

    if (type >= 7) {
        puts("err: pic format error");
        return 0x80010040;
    }

    switch (type) {
        case 0:
            return snap_pic(s1, 0x22);
        case 1:
            return snap_pic(s1, 0xa);
        case 2:
            return snap_pic(s1, type);
        case 3:
            return snap_pic(s1, 1);
        case 4:
            return snap_pic(s1, 0x12);
        case 5:
            return snap_pic(s1, 0x1d);
        case 6:
            return snap_pic(s1, 0xd);
    }

    return 0x80010040;
}
