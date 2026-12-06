uint32_t c_save_to_file(int32_t fd, void* buf, uint32_t size)
{
    ssize_t written;
    char* err_str;

    written = write(fd, buf, size);

    if (written == (ssize_t)size) {
        return size;
    }

    if (written < 0) {
        err_str = strerror(*(int *)__errno_location());
    } else {
        err_str = (char *)0x1bf760;
    }

    c_log(0, "%s buf:%p size:%d failed:%s\n", "c_save_to_file", buf, size, err_str);

    return 0xffffffff;
}
