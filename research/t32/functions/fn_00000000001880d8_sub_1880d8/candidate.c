int32_t sub_1880d8(uint32_t* arg1, int32_t arg2, int32_t arg3)
{
    void* result = calloc(1, 0x74);
    if (result == 0) {
        int32_t v0 = (*(int32_t(*)(void))(*(uint32_t*)((char*)arg2 - 0x7980)))();
        uint32_t v1 = *(uint32_t*)((char*)arg2 - 0x7fd4);
        uint32_t a3 = *(uint32_t*)((char*)arg2 - 0x7fd4);
        int32_t (*t9)(int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t) =
            (int32_t(*)(int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t))
            (*(uint32_t*)((char*)arg2 - 0x77f8));
        uint32_t arg_1c = v1 - 0x7788;
        uint32_t v1_2 = *(uint32_t*)((char*)arg2 - 0x7fd4);
        uint32_t a3_2 = a3 - 0x7880;
        uint32_t arg_18 = v1_2 - 0x76c0;
        uint32_t arg_14 = 0x110;
        uint32_t v1_3 = *(uint32_t*)((char*)arg2 - 0x7fd4);
        uint32_t arg_10 = v1_3 - 0x7870;
        t9(6, v0, 2, a3_2, arg_10, arg_14, arg_18, arg_1c);
        return 0;
    }
    uint32_t a1 = arg1[7];
    uint32_t* a0 = (uint32_t*)((char*)result + 0x34);
    *(uint32_t*)result = (uint32_t)a0;
    uint32_t v1 = (a1 + 0xf) & 0xfffffff0;
    *(uint32_t*)((char*)arg1 + 0x1c) = v1;
    uint32_t* i = arg1;
    uint32_t* t1 = (uint32_t*)((char*)arg1 + 0x40);
    do {
        uint32_t t0 = *(uint32_t*)((char*)i + 0);
        uint32_t a3 = *(uint32_t*)((char*)i + 4);
        uint32_t a2 = *(uint32_t*)((char*)i + 8);
        uint32_t a1v = *(uint32_t*)((char*)i + 12);
        i = (uint32_t*)((char*)i + 16);
        *(uint32_t*)((char*)a0 + 0) = t0;
        *(uint32_t*)((char*)a0 + 4) = a3;
        *(uint32_t*)((char*)a0 + 8) = a2;
        *(uint32_t*)((char*)a0 + 12) = a1v;
        a0 = (uint32_t*)((char*)a0 + 16);
    } while (i != t1);
    *(uint32_t*)((char*)result + 4) = 0x40;
    *(uint32_t*)((char*)result + 8) = 0xa;
    *(uint32_t*)((char*)result + 0xc) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x7b20;
    *(uint32_t*)((char*)result + 0x10) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x78e0;
    *(uint32_t*)((char*)result + 0x14) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x7ff8;
    *(uint32_t*)((char*)result + 0x18) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x75e4;
    *(uint32_t*)((char*)result + 0x1c) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x73a8;
    *(uint32_t*)((char*)result + 0x20) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x7390;
    *(uint32_t*)((char*)result + 0x24) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x7f48;
    *(uint32_t*)((char*)result + 0x28) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x7e98;
    *(uint32_t*)((char*)result + 0x2c) = *(uint32_t*)((char*)arg2 - 0x7f58) + 0x7de8;
    return (int32_t)result;
}
