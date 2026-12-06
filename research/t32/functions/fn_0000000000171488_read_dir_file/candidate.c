int32_t read_dir_file(int32_t arg1, int32_t arg2) {
    void *dirp;
    struct dirent *entry;
    int32_t result;
    int32_t count;
    int32_t limit;
    char *name_ptr;
    char buf[100];
    char *token;
    int32_t cmp;
    int32_t offset;

    dirp = opendir((const char *)arg1);
    if (dirp == 0) {
        return -1;
    }

    result = 0;
    count = 0;
    limit = 10;

    while (1) {
        entry = readdir(dirp);
        if (entry == 0) {
            break;
        }
        if (count == limit) {
            break;
        }

        if (*(char *)((char *)entry + 0xb) == '.') {
            continue;
        }

        name_ptr = (char *)entry + 0xb;
        strcpy(buf, name_ptr);
        strtok(buf, ".");
        token = strtok(0, ".");
        cmp = strcmp(token, (const char *)0x1e5490);

        if (cmp == 0) {
            offset = result * 0x65;
            strcpy((char *)arg2 + offset, name_ptr);
            result += 1;
        }
        count += 1;
    }

    closedir(dirp);
    return result;
}
