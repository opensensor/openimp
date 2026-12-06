ssize_t VideoOutputFile_writeFile(int32_t* arg1, void* arg2, uint32_t arg3) {
    ssize_t result = write(*arg1, arg2, arg3);
    if (arg3 != result) {
        printf("write out file %s size %d failed:%s\n", *(char **)((char *)arg1 + 4), result, *(char **)strerror(__errno_location()));
    }
    return result;
}
