int32_t nv12_osd_dump_isra_9(int32_t *arg1, int32_t arg2)
{
    char file[128];
    char statbuf[128];
    int32_t access_result;
    int32_t type0;
    int32_t type7;
    int32_t scale;
    int32_t width;
    int32_t height;
    int32_t width_sign;
    int32_t height_sign;
    int32_t abs_width;
    int32_t abs_height;
    int32_t area;
    int32_t n;
    int32_t stat_size;
    int32_t fd;
    int32_t close_result;

    snprintf(file, 128, "/tmp/mountdir/sf_osdsnap%d.pic", arg2);

    access_result = access(file, 6);
    if (access_result != 0) {
        return access_result;
    }

    type0 = arg1[0];
    if ((uint32_t)(type0 - 7) < 2u) {
        scale = 1;
        type7 = arg1[7];

        if (((type7 - 0x15) & 0xfffffffb) == 0) {
            scale = 2;
            goto common_scale;
        }

        if ((uint32_t)(type7 - 10) < 2u) {
            scale = 4;

            width = arg1[3] - arg1[1];
            height = arg1[4] - arg1[2];

            width_sign = width >> 31;
            height_sign = height >> 31;

            abs_width = (width_sign ^ width) - width_sign + 1;
            abs_height = (height_sign ^ height) - height_sign + 1;

            area = abs_width * abs_height;
            n = ((area << 1) + area) >> 1;

            goto after_n;
        }

        goto common_scale;
    }

common_scale:
    width = arg1[3] - arg1[1];
    height = arg1[4] - arg1[2];

    width_sign = width >> 31;
    height_sign = height >> 31;

    abs_width = (width_sign ^ width) - width_sign + 1;
    abs_height = (height_sign ^ height) - height_sign + 1;

    area = abs_width * abs_height;
    n = area * scale;

after_n:
    stat(file, (struct stat *)statbuf);
    stat_size = *(int32_t *)(statbuf + 52);

    if (stat_size < n) {
        fd = open(file, 10);
        if (fd < 0) {
            return fd;
        }

        write(fd, (void *)(uintptr_t)arg1[8], n);
        close_result = close(fd);
        return close_result;
    }

    return 0;
}
