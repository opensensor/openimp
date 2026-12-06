int32_t ipu_csc_nv12_to_bgra(int32_t a0, int32_t a1, int32_t a2, int32_t a3)
{
    uint32_t test_buf[14];
    uint32_t flush_buf[2];
    uint32_t fd;
    uint32_t vbuf;
    uint32_t ret;
    uint32_t mutex;

    ret = ipu_init();
    if (ret != 0) {
        printf("ipu: error ipu_init ret = %d\n", ret);
        return -1;
    }

    mutex = *(uint32_t *)((char *)0x202160);
    pthread_mutex_lock((void *)mutex);

    vbuf = *(uint32_t *)((char *)0x226208);
    fd = *(uint32_t *)((char *)0x22621c);

    ((void **)test_buf)[0] = 0x10;
    ((void **)test_buf)[1] = (uint32_t)a2;
    ((void **)test_buf)[2] = (uint32_t)a3;
    ((void **)test_buf)[4] = (uint32_t)a0;
    ((void **)test_buf)[5] = 5;
    ((void **)test_buf)[13] = (uint32_t)a1;

    ((void **)flush_buf)[0] = vbuf;
    ((void **)flush_buf)[1] = 0x100000;

    ret = ioctl(fd, 0x20004976, flush_buf);
    if ((int32_t)ret < 0) {
        printf("ioctl IOCTL_IPU_BUF_FLUSH_CACHE error ret = %d\n", ret);
        pthread_mutex_unlock((void *)mutex);
        return -1;
    }

    ret = ioctl(fd, 0x2000496a, test_buf);
    if ((int32_t)ret < 0) {
        printf("ioctl test error: ret = %d\n", ret);
        pthread_mutex_unlock((void *)mutex);
        return -1;
    }

    vbuf = *(uint32_t *)((char *)0x226208);
    fd = *(uint32_t *)((char *)0x22621c);

    ((void **)flush_buf)[0] = vbuf;
    ((void **)flush_buf)[1] = 0x100000;

    ret = ioctl(fd, 0x20004976, flush_buf);
    if ((int32_t)ret < 0) {
        printf("ioctl IOCTL_IPU_BUF_FLUSH_CACHE error ret = %d\n", ret);
        pthread_mutex_unlock((void *)mutex);
        return -1;
    }

    pthread_mutex_unlock((void *)mutex);
    return 0;
}
