extern unsigned char data_87000[];
uint32_t eprc_default_set_H264_T33(void* arg1)
{
    char *p = (char *)arg1;
    uint32_t result = *(uint8_t *)(p + 0x824);
    uint32_t v1 = (uint32_t)(p + 4);

    *(uint32_t *)(p + 0x874) = v1;
    *(uint32_t *)(p + 0x820) = v1;
    *(uint32_t *)(p + 0x880) = v1;
    *(uint32_t *)(p + 0x894) = v1;

    *(uint8_t *)(p + 0xc) = 0;
    *(uint16_t *)(p + 0x4) = 0x500;
    *(uint16_t *)(p + 0x6) = 0x2d0;
    *(uint16_t *)(p + 0x8) = 0x78;
    *(uint16_t *)(p + 0xa) = 0x50;
    *(uint32_t *)(p + 0x10) = 0x19;
    *(uint32_t *)(p + 0x18) = 0x19;
    *(uint32_t *)(p + 0x14) = 1;
    *(uint8_t *)(p + 0x1c) = 0x33;
    *(uint8_t *)(p + 0x1d) = 0xa;
    *(uint8_t *)(p + 0x1e) = 0;
    *(uint8_t *)(p + 0x30) = 0;
    *(uint8_t *)(p + 0x31) = 2;
    *(uint8_t *)(p + 0x825) = 0x30;
    *(uint8_t *)(p + 0x826) = 0;
    *(uint8_t *)(p + 0x827) = 0;
    *(uint32_t *)(p + 0x85c) = 0;
    *(uint32_t *)(p + 0x860) = 0;

    if (result < 6) {
        switch (result) {
            case 0:
                *(uint8_t *)(p + 0x82c) = 0x1e;
                *(uint8_t *)(p + 0x82d) = 0x21;
                *(uint8_t *)(p + 0x82e) = 0x21;
                break;
            case 1:
                result = 0x33;
                *(uint32_t *)(p + 0x82c) = 6;
                *(uint32_t *)(p + 0x830) = 0x3e8;
                *(uint8_t *)(p + 0x834) = 2;
                *(uint8_t *)(p + 0x840) = 0x18;
                *(uint8_t *)(p + 0x841) = 1;
                *(uint8_t *)(p + 0x844) = 6;
                *(uint8_t *)(p + 0x845) = 3;
                *(uint8_t *)(p + 0x842) = 0x33;
                *(uint8_t *)(p + 0x843) = 0xa;
                *(uint8_t *)(p + 0x846) = 0;
                break;
            case 2:
                *(uint32_t *)(p + 0x82c) = 6;
                *(uint32_t *)(p + 0x830) = 0x3e8;
                *(uint8_t *)(p + 0x840) = 0x50;
                *(uint8_t *)(p + 0x841) = 0x18;
                *(uint8_t *)(p + 0x842) = 1;
                *(uint8_t *)(p + 0x843) = 6;
                *(uint8_t *)(p + 0x844) = 3;
                *(uint8_t *)(p + 0x845) = 0;
                *(uint8_t *)(p + 0x846) = 0x2d;
                *(uint8_t *)(p + 0x847) = 0x14;
                break;
            case 3:
            case 5:
                result = 5;
                *(uint32_t *)(p + 0x82c) = 6;
                *(uint32_t *)(p + 0x830) = 0x3e8;
                *(uint8_t *)(p + 0x840) = 0x50;
                *(uint8_t *)(p + 0x841) = 0x18;
                *(uint8_t *)(p + 0x842) = 1;
                *(uint8_t *)(p + 0x843) = 6;
                *(uint8_t *)(p + 0x844) = 3;
                *(uint8_t *)(p + 0x845) = 0;
                *(uint8_t *)(p + 0x846) = 0x32;
                *(uint8_t *)(p + 0x847) = 0x23;
                *(uint8_t *)(p + 0x848) = 0x2d;
                *(uint8_t *)(p + 0x849) = 0x14;
                *(uint8_t *)(p + 0x84a) = 0;
                *(uint8_t *)(p + 0x84b) = 2;
                *(uint8_t *)(p + 0x84c) = 0;
                *(uint8_t *)(p + 0x84d) = 5;
                *(uint8_t *)(p + 0x84e) = 0;
                *(uint8_t *)(p + 0x84f) = 0x14;
                break;
            case 4:
                result = 0x14;
                *(uint32_t *)(p + 0x82c) = 6;
                *(uint32_t *)(p + 0x830) = 0x5dc;
                *(uint32_t *)(p + 0x834) = 1;
                *(uint32_t *)(p + 0x838) = 0x3e8;
                *(uint32_t *)(p + 0x83c) = 0x1f4;
                *(uint8_t *)(p + 0x840) = 0x50;
                *(uint8_t *)(p + 0x841) = 0x18;
                *(uint8_t *)(p + 0x842) = 1;
                *(uint8_t *)(p + 0x843) = 6;
                *(uint8_t *)(p + 0x844) = 3;
                *(uint8_t *)(p + 0x845) = 0;
                *(uint16_t *)(p + 0x846) = 5;
                *(uint16_t *)(p + 0x848) = 0x3c;
                *(uint8_t *)(p + 0x84a) = 0x2d;
                *(uint8_t *)(p + 0x84b) = 0x14;
                break;
        }
    }

    *(uint8_t *)(p + 0x850) = 6;
    *(uint8_t *)(p + 0x851) = 6;
    *(uint8_t *)(p + 0x829) = 0;
    *(uint8_t *)(p + 0x82a) = 2;
    *(uint8_t *)(p + 0x898) = 0;
    *(uint8_t *)(p + 0x899) = 1;
    *(uint32_t *)(p + 0x89c) = 0x151800;
    *(uint32_t *)(p + 0x8a0) = 2;
    *(uint32_t *)(p + 0x8a4) = 2;
    *(uint32_t *)(p + 0x8a8) = 0x10e000;
    *(void **)(p + 0x8ac) = data_87000;
    *(void **)(p + 0x8b0) = data_87000;
    return result;
}
