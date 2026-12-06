
uint32_t xvec_sbacInit(uint32_t a0, uint32_t a1)
{
    uint32_t a2 = 0;
    uint32_t ra = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Arithmetic */
    v1 = (int32_t)a1 >> 4;
    v0 = 51;
    a2 = a0 < 52;
    if (a2 == 0) { a0 = v0; }
    v0 = v1 << 2;
    v0 = v0 + v1;
    v1 = a0 < 0;
    v0 = v0 - 45;
    if (v1 != 0) { a0 = 0; }
    a0 = v0 * a0;
    v1 = a1 & 15;
    v1 = v1 << 3;
    v1 = v1 - 16;
    v0 = 1;
    a0 = (int32_t)a0 >> 4;
    v1 = a0 + v1;
    a0 = 0 < v1;
    if (a0 == 0) { v1 = v0; }
    a0 = v1 < 127;
    v0 = 126;
    if (a0 == 0) { v1 = v0; }
    a0 = v1 < 64;

    /* fragment 1: Branch */
    v0 = a0 ^ 1;
    if (a0 == 0) { goto xvec_sbacInit0x7c; }

    /* fragment 2: Arithmetic */
    a0 = 63;
    v1 = a0 - v1;
    v1 = v1 << 1;
    v1 = v1 & 255;
    v0 = v0 + v1;

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: Arithmetic */
    v0 = v0 & 255;

xvec_sbacInit0x7c:
    /* fragment 5: Arithmetic */
    v1 = v1 - 64;
    v1 = v1 << 1;
    v1 = v1 & 255;
    v0 = v0 + v1;

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    v0 = v0 & 255;

    return (uint32_t)v0;
}
