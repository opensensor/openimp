int32_t I265eReconfig_ReconfigPFrame(uintptr_t arg1, uintptr_t arg2)
{
    uintptr_t s0 = arg1;
    uintptr_t s1 = arg2;
    uint32_t v0;
    uint32_t v1;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
    uintptr_t i;
    uintptr_t end;
    uintptr_t dst;

    CKLock_acquire();

    v0 = *(uint32_t *)((char *)s0 + 0x1c);
    if (v0 == 0) {
        CKLock_release(s0);
        return 0;
    }

    if ((v0 & 4) != 0) {
        i = s0 + 0x3c;
        end = s0 + 0xcc;
        dst = s1 + 0x110;

        do {
            a3 = *(uint32_t *)((char *)i + 0);
            a2 = *(uint32_t *)((char *)i + 4);
            a1 = *(uint32_t *)((char *)i + 8);
            a0 = *(uint32_t *)((char *)i + 12);

            *(uint32_t *)((char *)dst + 0) = a3;
            *(uint32_t *)((char *)dst + 4) = a2;
            *(uint32_t *)((char *)dst + 8) = a1;
            *(uint32_t *)((char *)dst + 12) = a0;

            i += 16;
            dst += 16;
        } while (i != end);

        a2 = *(uint32_t *)((char *)i + 0);
        a1 = *(uint32_t *)((char *)i + 4);
        a0 = *(uint32_t *)((char *)i + 8);

        *(uint32_t *)((char *)s1 + 0x1a0) = a2;
        *(uint32_t *)((char *)s1 + 0x1a4) = a1;
        *(uint32_t *)((char *)s1 + 0x1a8) = a0;

        v0 = *(uint32_t *)((char *)s0 + 0x1c);
        v0 &= 0xfffffffb;
        *(uint32_t *)((char *)s0 + 0x1c) = v0;
    }

    if ((v0 & 0x100) != 0) {
        v0 &= 0xfffffeff;
        *(uint32_t *)((char *)s0 + 0x1c) = v0;
    }

    if ((v0 & 0x400) != 0) {
        v1 = *(uint8_t *)((char *)s0 + 0x188);
        v0 &= 0xfffffbff;
        *(uint32_t *)((char *)s1 + 0x1c0) = v1;
        *(uint32_t *)((char *)s0 + 0x1c) = v0;
    }

    if ((v0 & 0x800) != 0) {
        v0 &= 0xfffff7ff;
        *(uint32_t *)((char *)s0 + 0x1c) = v0;
    }

    if ((v0 & 0x1000) != 0) {
        v0 &= 0xffffefff;
        *(uint32_t *)((char *)s0 + 0x1c) = v0;
    }

    if (((v0 >> 0x10) & 1) != 0) {
        float f0 = *(float *)((char *)s0 + 0x1b0);
        v0 &= 0xfffeffff;
        *(float *)((char *)s1 + 0x20a8) = f0;
        *(uint32_t *)((char *)s0 + 0x1c) = v0;
    }

    if (((v0 >> 0x11) & 1) != 0) {
        v1 = *(uint8_t *)((char *)s0 + 0x1b4);
        *(uint8_t *)((char *)s1 + 0x2c8) = v1;
        v1 = *(uint8_t *)((char *)s0 + 0x1b5);
}
}
