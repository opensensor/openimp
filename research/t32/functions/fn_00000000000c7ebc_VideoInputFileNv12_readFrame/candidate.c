int32_t VideoInputFileNv12_readFrame(void* arg1, int32_t* arg2)
{
    uint32_t nbytes = *(uint32_t *)((char *)arg1 + 4);
    void* s3 = (void *)*arg2;
    int32_t plane_count = *(int32_t *)((char *)s3 + 0x28);
    int32_t* s4 = (int32_t *)((char *)s3 + 0x5c);
    int32_t i;
    int32_t j;
    int32_t read_bytes;
    int32_t expected;
    int32_t stride;
    int32_t plane_stride;
    int32_t frame_count;
    int32_t frame_idx;
    int32_t err;
    char* err_str;
    char* filename;

    if ((nbytes & 0xf) != 0) {
        if (plane_count > 0) {
            frame_count = *(int32_t *)((char *)arg1 + 8);
            for (i = 0; i < plane_count; i++) {
                if (i == 0) {
                    if (frame_count > 0) {
                        for (j = 0; j < frame_count; j++) {
                            stride = *(int32_t *)((char *)s3 + 0x2c);
                            read_bytes = read(*(int32_t *)((char *)arg1 + 0x2c), (void *)((char *)s4 + j * stride), nbytes);
                            nbytes = *(uint32_t *)((char *)arg1 + 4);
                            if (read_bytes != (int32_t)nbytes) {
                                err = __errno_location();
                                err_str = strerror(err);
                                filename = *(char **)((char *)arg1 + 0x28);
                                printf("read input file %s size %d failed:%s\n", filename, read_bytes, err_str);
                                return -1;
                            }
                        }
                    }
                } else {
                    if (frame_count >= 2) {
                        for (j = 0; j < (frame_count >> 1); j++) {
                            plane_stride = *(int32_t *)((char *)s4 - 0x30);
                            read_bytes = read(*(int32_t *)((char *)arg1 + 0x2c), (void *)((char *)s4 + j * plane_stride), nbytes);
                            nbytes = *(uint32_t *)((char *)arg1 + 4);
                            if (read_bytes != (int32_t)nbytes) {
                                err = __errno_location();
                                err_str = strerror(err);
                                filename = *(char **)((char *)arg1 + 0x28);
                                printf("read input file %s size %d failed:%s\n", filename, read_bytes, err_str);
                                return -1;
                            }
                        }
                    }
                }
                s4++;
            }
        }
    } else {
        if (plane_count > 0) {
            for (i = 0; i < plane_count; i++) {
                void* buf = (void *)*s4;
                int32_t shift = (i > 0) ? 1 : 0;
                expected = ((int32_t)(nbytes * *(uint32_t *)((char *)arg1 + 8))) >> shift;
                read_bytes = read(*(int32_t *)((char *)arg1 + 0x2c), buf, expected);
                if (read_bytes != expected) {
                    err = __errno_location();
                    err_str = strerror(err);
                    filename = *(char **)((char *)arg1 + 0x28);
                    printf("read input file %s size %d failed:%s\n", filename, read_bytes, err_str);
                    return -1;
                }
                nbytes = *(uint32_t *)((char *)arg1 + 4);
                s4++;
            }
        }
    }

    frame_idx = *(int32_t *)((char *)arg1 + 0x20);
    *(int32_t *)((char *)arg1 + 0x20) = frame_idx + 1;
    *(int32_t *)((char *)s3 + 8) = frame_idx;
    *(int32_t *)((char *)s3 + 0xc) = 0;
    return 0;
}
