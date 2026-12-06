int32_t i264e_reconfig(void* arg1)
{
    char* s0 = (char*)arg1;
    char* s1 = s0 + 0x2c30;
    uint32_t v0;
    uint32_t v1;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
    uint32_t t0;
    uint32_t t1;
    uint32_t* i;
    uint32_t* dst;
    uint32_t* end;
    uint32_t* p;
    uint32_t val;

    pthread_mutex_lock(s1);

    v0 = *(uint32_t*)(s0 + 0x2a38);
    if (v0 != 0) {
        void* v1_ptr = (void*)(*(uint32_t*)(s0 + 0x41d8));
        a0 = *(uint32_t*)(s0 + 0x2a40);
        void* v0_ptr = (void*)(*(uint32_t*)((char*)v1_ptr + 0x3f0));
        a1 = *(uint32_t*)((char*)v0_ptr + 0x50);
        *(uint32_t*)((char*)v1_ptr + 0x1510) = a1;
        *(uint32_t*)((char*)v0_ptr + 0x50) = a0;
    }

    v0 = *(uint32_t*)(s0 + 0x26d4);
    if (v0 == 0) {
        goto cleanup;
    }

    if (v0 & 4) {
        dst = (uint32_t*)(s0 + 0x1c0);
        i = (uint32_t*)(s0 + 0x2a64);
        end = (uint32_t*)(s0 + 0x2af4);
        
        do {
            uint32_t w0 = i[0];
            uint32_t w1 = i[1];
            uint32_t w2 = i[2];
            uint32_t w3 = i[3];
            
            ((void **)dst)[0] = w0;
            ((void **)dst)[1] = w1;
            ((void **)dst)[2] = w2;
            ((void **)dst)[3] = w3;
            
            i += 4;
            dst += 4;
        } while (i != end);

        uint32_t w0 = i[0];
        uint32_t w1 = i[1];
        uint32_t w2 = i[2];
        
        p = (uint32_t*)(s0 + 0x250);
        ((void **)p)[0] = w0;
        ((void **)p)[1] = w1;
        ((void **)p)[2] = w2;
        
        v0 &= ~4;
        *(uint32_t*)(s0 + 0x26d4) = v0;
    }

    if (v0 & 0x100) {
        a2 = *(uint32_t*)(s0 + 0x2b00);
        a1 = *(uint32_t*)(s0 + 0x2b04);
        a0 = *(uint32_t*)(s0 + 0x2b08);
        v1 = *(uint32_t*)(s0 + 0x1c);
        
        *(uint32_t*)(s0 + 0x1b4) = a2;
        *(uint32_t*)(s0 + 0x1b8) = a1;
        *(uint32_t*)(s0 + 0x1bc) = a0;
        
        if (v1 == 0) {
            *(uint32_t*)(s0 + 0x1b4) = 0;
        }
        
        v0 &= ~0x100;
        *(uint32_t*)(s0 + 0x26d4) = v0;
    }

    if (v0 & 0x400) {
        v1 = *(uint32_t*)(s0 + 0x2b20);
        *(uint32_t*)(s0 + 0xd4) = (0 < v1) ? 1 : 0;
        v0 &= ~0x400;
        *(uint32_t*)(s0 + 0x26d4) = v0;
    }

    if (v0 & 0x800) {
        v1 = *(uint32_t*)(s0 + 0x2c0c);
        *(uint32_t*)(s0 + 0x148) = (0 < v1) ? 1 : 0;
        v0 &= ~0x800;
        *(uint32_t*)(s0 + 0x26d4) = v0;
    }

    if (v0 & 0x1000) {
        v1 = *(uint32_t*)(s0 + 0x2c10);
        *(uint32_t*)(s0 + 0x14c) = (0 < v1) ? 1 : 0;
        v0 &= ~0x1000;
        *(uint32_t*)(s0 + 0x26d4) = v0;
    }

    if (v0 & 0x8000) {
        a0 = *(uint32_t*)(s0 + 0x2c48);
        *(uint32_t*)(s0 + 0x194) = a0;
        v0 &= ~0x8000;
        *(uint32_t*)(s0 + 0x26d4) = v0;
    }

    if (v0 & (1 << 21)) {
        t0 = *(uint32_t*)(s0 + 0x2c4c);
        a3 = *(uint32_t*)(s0 + 0x2c50);
        a2 = *(uint32_t*)(s0 + 0x2c54);
        a1 = *(uint8_t*)(s0 + 0x2c58);
        a0 = *(uint8_t*)(s0 + 0x2c59);
        
        *(uint32_t*)(s0 + 0x260) = t0;
        *(uint32_t*)(s0 + 0x264) = a3;
        *(uint32_t*)(s0 + 0x268) = a2;
        *(uint8_t*)(s0 + 0x26c) = a1;
        *(uint8_t*)(s0 + 0x26d) = a0;
        
        v0 &= ~(1 << 21);
        *(uint32_t*)(s0 + 0x26d4) = v0;
    }

cleanup:
    pthread_mutex_unlock(s1);
    return 0;
}
