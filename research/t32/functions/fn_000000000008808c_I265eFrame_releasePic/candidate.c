struct pic_hdr_s {
    unsigned char pad0[0x2c];
    int width_luma;
    int width_chroma;
    unsigned char pad1[0x8];
    int height_luma;
    int height_chroma;
    unsigned char pad2[0x18];
    void *plane_luma;
    void *plane_chroma;
    unsigned char pad3[0xc4];
    int (*releaseFunc)(void *, void *);
    void *releaseParam;
    void *opaque;
};

struct frame_s {
    unsigned char pad0[0x2b8];
    int fd;
};

int32_t I265eFrame_releasePic(int32_t arg1, void *arg2, void *arg3)
{
    int (*write_fn)(int, const void *, int);
    void (*log_fn)(void *, int, const char *);
    const char *msg;
    struct frame_s *frame = (struct frame_s *)arg2;
    struct pic_hdr_s *pic = (struct pic_hdr_s *)arg3;

    write_fn = *(int (*)(int, const void *, int))0x77000000u;
    log_fn = *(void (**)(void *, int, const char *))0x77000004u;
    msg = (const char *)0x77000008u;

    if (frame->fd != 0) {
        write_fn(frame->fd, pic->plane_luma,
                 pic->width_luma * pic->height_luma);
        write_fn(frame->fd, pic->plane_chroma,
                 pic->width_chroma * pic->height_chroma);
    }

    if (pic->releaseFunc == 0)
        return 0;

    if (pic->releaseParam == 0)
        return 0;

    if (pic->releaseFunc(pic->opaque, pic->releaseParam) >= 0)
        return 0;

    log_fn(frame, 0, msg);
    return -1;
}
