int32_t I265eReconfig_setSuperRc(void *arg1, int32_t arg2, void *arg3)
{
    uint32_t src0;
    uint32_t src1;
    uint32_t src2;
    uint32_t src3;
    uint32_t src4;
    uint32_t src5;
    uint32_t dst0;
    uint32_t dst1;
    uint32_t dst2;
    uint32_t dst3;
    uint32_t dst4;
    uint32_t dst5;
    uint32_t clipped0;
    uint32_t clipped4;
    uint32_t clipped5;
    uint32_t flags;

    CKLock_acquire(arg1);

    src0 = *(uint32_t *)((char *)arg3 + 0);
    src1 = *(uint32_t *)((char *)arg3 + 4);
    src2 = *(uint32_t *)((char *)arg3 + 8);
    src3 = *(uint32_t *)((char *)arg3 + 12);
    src4 = *(uint32_t *)((char *)arg3 + 16);
    src5 = *(uint32_t *)((char *)arg3 + 20);

    dst0 = src0;
    dst1 = src1;
    dst2 = src2;
    dst3 = src3;
    dst4 = src4;
    dst5 = src5;

    *(uint32_t *)((char *)arg1 + 0x18c) = dst0;
    *(uint32_t *)((char *)arg1 + 0x190) = dst1;
    *(uint32_t *)((char *)arg1 + 0x194) = dst2;
    *(uint32_t *)((char *)arg1 + 0x198) = dst3;
    *(uint32_t *)((char *)arg1 + 0x19c) = dst4;
    *(uint32_t *)((char *)arg1 + 0x1a0) = dst5;

    clipped0 = c_clip3(src0, 0, 2);
    *(uint32_t *)((char *)arg1 + 0x18c) = clipped0;

    clipped4 = c_clip3(src4, 0, 2);
    *(uint32_t *)((char *)arg1 + 0x19c) = clipped4;

    clipped5 = c_clip3(src5, 1, 3);
    *(uint32_t *)((char *)arg1 + 0x1a0) = clipped5;

    flags = *(uint32_t *)((char *)arg1 + 0x18);
    flags |= 0x2000;
    *(uint32_t *)((char *)arg1 + 0x18) = flags;

    CKLock_release(arg1);

    return 0;
}
