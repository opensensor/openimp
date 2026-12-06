int32_t sub_183798(uint32_t* arg1, int32_t arg2, int32_t arg3)
{
    void* result = calloc(1, 0x484);
    if (result == 0) {
        int32_t v0 = ((int32_t(*)(void))(*(void**)((char*)arg2 - 0x7980)))();
        uint32_t* sp = (uint32_t*)((char*)result + 0x10);
        *(uint32_t*)((char*)result + 0x1c) = *(uint32_t*)((char*)arg2 - 0x7fb8) + 0x7fe8;
        *(uint32_t*)((char*)result + 0x18) = *(uint32_t*)((char*)arg2 - 0x7fd4) - 0x7f70;
        *(uint32_t*)((char*)result + 0x14) = 0xe1;
        *(uint32_t*)((char*)result + 0x10) = *(uint32_t*)((char*)arg2 - 0x7fb8) + 0x7ec4;
        ((void(*)(int32_t, int32_t, int32_t, int32_t))(*(void**)((char*)arg2 - 0x77f8)))(6, v0, 2, *(uint32_t*)((char*)arg2 - 0x7fd4) - 0x787c);
        return 0;
    }
    uint32_t a1 = arg1[0x39];
    uint32_t* a0 = (uint32_t*)((char*)result + 0x34);
    *(uint32_t*)result = (uint32_t)a0;
    ((void **)arg1)[0x39] = (a1 + 0xf) & 0xfffffff0;
    uint32_t* i = arg1;
    uint32_t* end = (uint32_t*)((char*)arg1 + 0x450);
    do {
        uint32_t t0 = *(uint32_t*)((char*)i + 0);
        uint32_t a3 = *(uint32_t*)((char*)i + 4);
        uint32_t a2 = *(uint32_t*)((char*)i + 8);
        uint32_t a1_val = *(uint32_t*)((char*)i + 12);
        i = (uint32_t*)((char*)i + 16);
        *a0 = t0;
        ((void **)a0)[1] = a3;
        ((void **)a0)[2] = a2;
        ((void **)a0)[3] = a1_val;
        a0 = (uint32_t*)((char*)a0 + 16);
    } while (i != end);
    *(uint32_t*)((char*)result + 4) = 0x450;
    *(uint32_t*)((char*)result + 8) = 0xa;
    *(uint32_t*)((char*)result + 0xc) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x312c;
    *(uint32_t*)((char*)result + 0x10) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x2f38;
    *(uint32_t*)((char*)result + 0x14) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x36b8;
    *(uint32_t*)((char*)result + 0x18) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x2d78;
    *(uint32_t*)((char*)result + 0x1c) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x339c;
    *(uint32_t*)((char*)result + 0x20) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x2d60;
    *(uint32_t*)((char*)result + 0x24) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x3608;
    *(uint32_t*)((char*)result + 0x28) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x3558;
    *(uint32_t*)((char*)result + 0x2c) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x34a8;
    return (int32_t)result;
}
