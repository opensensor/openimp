int32_t NV12dump(void *arg1, int32_t arg2)
{
    char name[64];
    FILE *fp;
    int result;
    int width;
    int height;
    int framesize;
    unsigned char *data;
    int *counter = (int *)0x206fc8;

    const char *fmt_null = (const char *)0x1fe674;
    const char *name_str = (const char *)0x200ac8;
    const char *fmt_snprintf = (const char *)0x1fe6c0;
    const char *mode_wb = (const char *)0x1ccef8;
    const char *fmt_info = (const char *)0x1fe6dc;
    const char *fmt_error = (const char *)0x1fe710;

    int (*printf_fn)(const char *, ...) = (int (*)(const char *, ...))0x202770;
    int (*snprintf_fn)(char *, size_t, const char *, ...) =
        (int (*)(char *, size_t, const char *, ...))0x202f60;
    FILE *(*fopen_fn)(const char *, const char *) =
        (FILE *(*)(const char *, const char *))0x201dd8;
    size_t (*fwrite_fn)(const void *, size_t, size_t, FILE *) =
        (size_t (*)(const void *, size_t, size_t, FILE *))0x20273c;

    if (arg1 == 0 || arg2 == 0) {
        return printf_fn(fmt_null, name_str, 1129);
    }

    (*counter)++;
    snprintf_fn(name, 64, fmt_snprintf, *counter, arg2);
    fp = fopen_fn(name, mode_wb);
    if (fp == 0) {
        return printf_fn(fmt_null, name_str, 1140);
    }

    width = *(int *)((char *)arg1 + 8);
    height = *(int *)((char *)arg1 + 12);
    framesize = *(int *)((char *)arg1 + 20);
    data = *(unsigned char **)((char *)arg1 + 28);

    printf_fn(fmt_info, width, height, framesize,
              (width * height * 3) >> 1, *counter);

    result = fwrite_fn(data,
                       ((width + 15) & ~15) * height,
                       1, fp);
    result |= fwrite_fn(data + ((width + 15) & ~15) * height,
                        (width * height) >> 1,
                        1, fp);

    if (result < 0) {
        return printf_fn(fmt_error, name_str, 1149);
    }

    return result;
}
