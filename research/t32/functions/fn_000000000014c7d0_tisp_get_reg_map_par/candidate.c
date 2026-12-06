int32_t tisp_get_reg_map_par(int32_t *arg1, int32_t arg2)
{
    int32_t *buf;
    int32_t count;
    int32_t total_len;
    int32_t *ptr;
    int32_t *end;
    int32_t len;
    int32_t *ioctl_fd_ptr;
    int32_t *counter_ptr;
    int32_t *counter_obj;
    int32_t *s4;

    buf = (int32_t *)malloc(arg1[1]);
    ((void **)arg1)[0] = 28;
    count = arg2 >> 3;
    s4 = (int32_t *)((char *)arg1 + 27);
    total_len = 0;

    if (count != 0) {
        ptr = buf;
        end = buf + (count << 1);
        ioctl_fd_ptr = (int32_t *)0x202d2c;
        counter_ptr = (int32_t *)0x2020b0;

        do {
            ioctl(*ioctl_fd_ptr, 0x20007400, arg1);
            len = arg1[1];
            memcpy(ptr, s4, len);
            counter_obj = (int32_t *)*counter_ptr;
            ptr = (int32_t *)((char *)ptr + 8);
            total_len += len;
            counter_obj[2] += 4;
        } while (ptr != end);
    }

    ((void **)arg1)[1] = total_len;
    memcpy(s4, buf, total_len);
    free(buf);

    return 0;
}
