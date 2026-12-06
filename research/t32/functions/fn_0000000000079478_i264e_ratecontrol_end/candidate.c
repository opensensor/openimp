
int64_t i264e_ratecontrol_end(uintptr_t a0)
{
    uintptr_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 5440);
    t0 = *(uint32_t *)((char *)a1 + 4);
    v0 = t0 - 4;
    v0 = v0 < 4;

    /* fragment 1: Branch */
    v1 = *(uint32_t *)((char *)(a0) + 1024);
    if (v0 == 0) { goto i264e_ratecontrol_end0x170; }

    /* fragment 2: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 2988);
    t3 = 4294901760;
    t1 = 6;
    a2 = *(uint32_t *)((char *)v0 + 4);
    *(uint32_t *)((char *)v1 + 212) = a2;
    a2 = *(uint32_t *)((char *)v0 + 12);
    *(uint32_t *)((char *)v1 + 216) = a2;
    a2 = *(uint32_t *)((char *)v0 + 20);
    *(uint32_t *)((char *)v1 + 220) = a2;
    a2 = *(uint32_t *)((char *)v0 + 28);
    *(uint32_t *)((char *)v1 + 224) = a2;
    a2 = *(uint32_t *)((char *)v0 + 36);
    *(uint32_t *)((char *)v1 + 228) = a2;
    a2 = *(uint32_t *)((char *)v0 + 44);
    *(uint32_t *)((char *)v1 + 232) = a2;
    a2 = *(uint32_t *)((char *)v0 + 52);
    *(uint32_t *)((char *)v1 + 236) = a2;
    a2 = *(uint32_t *)((char *)v0 + 60);
    *(uint32_t *)((char *)v1 + 240) = a2;
    a3 = *(uint32_t *)((char *)v0 + 76);
    t2 = *(uint16_t *)((char *)v0 + 68);
    a3 = a3 & t3;
    a3 = t2 + a3;
    *(uint32_t *)((char *)v1 + 244) = a3;
    a2 = *(uint32_t *)((char *)v0 + 92);
    a3 = *(uint16_t *)((char *)v0 + 84);
    a2 = a2 & t3;
    a2 = a3 + a2;
    *(uint32_t *)((char *)v1 + 248) = a2;
    a2 = *(uint32_t *)((char *)v0 + 100);

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)v1 + 276) = a2;
    a2 = *(uint32_t *)((char *)v0 + 108);
    *(uint32_t *)((char *)v1 + 280) = a2;
    a2 = *(uint32_t *)((char *)v0 + 116);
    *(uint32_t *)((char *)v1 + 284) = a2;
    a2 = *(uint32_t *)((char *)v0 + 124);
    *(uint32_t *)((char *)v1 + 144) = a2;
    a2 = *(uint32_t *)((char *)v0 + 132);
    *(uint32_t *)((char *)v1 + 288) = a2;
    a2 = *(uint32_t *)((char *)v0 + 140);
    *(uint32_t *)((char *)v1 + 292) = a2;
    a2 = *(uint32_t *)((char *)v0 + 148);
    *(uint32_t *)((char *)v1 + 296) = a2;
    a2 = *(uint32_t *)((char *)v0 + 156);
    *(uint32_t *)((char *)v1 + 300) = a2;
    a3 = *(uint32_t *)((char *)v0 + 164);
    a2 = *(uint32_t *)((char *)v0 + 172);
    a2 = a3 + a2;
    *(uint32_t *)((char *)v1 + 156) = a2;
    a3 = *(uint16_t *)((char *)v0 + 174);
    a2 = *(uint32_t *)((char *)v0 + 180);
    a3 = a3 & 16383;
    a2 = a2 & 16383;
    a2 = a3 + a2;
    *(uint32_t *)((char *)v1 + 152) = a2;
    a2 = *(uint32_t *)((char *)v0 + 188);
    a2 = a2 & 32767;
    *(uint32_t *)((char *)v1 + 312) = a2;

    /* fragment 4: MemoryAccess */
    a2 = *(uint16_t *)((char *)v0 + 190);
    a2 = a2 & 32767;
    *(uint32_t *)((char *)v1 + 304) = a2;
    a2 = *(uint32_t *)((char *)v0 + 196);
    a2 = a2 & 32767;
    *(uint32_t *)((char *)v1 + 308) = a2;
    t3 = *(uint32_t *)((char *)v0 + 316);
    t2 = *(uint32_t *)((char *)v0 + 324);
    a3 = *(uint32_t *)((char *)v0 + 332);
    a2 = *(uint32_t *)((char *)v0 + 340);
    t7 = t3 >> 16;
    t6 = t2 >> 16;
    t5 = a3 >> 16;
    t4 = a2 >> 16;
    *(uint16_t *)((char *)a1 + 1156) = t3;
    *(uint16_t *)((char *)a1 + 1158) = t7;
    *(uint16_t *)((char *)a1 + 1160) = t2;
    *(uint16_t *)((char *)a1 + 1162) = t6;
    *(uint16_t *)((char *)a1 + 1164) = a3;
    *(uint16_t *)((char *)a1 + 1166) = t5;
    *(uint16_t *)((char *)a1 + 1168) = a2;

    /* fragment 5: Branch */
    *(uint16_t *)((char *)a1 + 1170) = t4;
    if (t0 == t1) { goto i264e_ratecontrol_end0x19c; }

    /* fragment 6: Arithmetic */
    a2 = 7;

    /* fragment 7: Branch */
    if (t0 == a2) { goto i264e_ratecontrol_end0x1b0; }

i264e_ratecontrol_end0x170:
    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 4008);
    a3 = *(uint32_t *)((char *)a0 + 848);
    a2 = 1;
    v0 = v0 << 3;

    /* fragment 9: Branch */
    *(uint32_t *)((char *)v1 + 148) = v0;
    if (a3 != a2) { goto i264e_ratecontrol_end0x194; }

    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 852);
    *(uint32_t *)((char *)a1 + 3112) = v0;
    *(uint32_t *)((char *)a1 + 3116) = v1;

i264e_ratecontrol_end0x194:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Arithmetic */
    v0 = 0;

i264e_ratecontrol_end0x19c:
    /* fragment 13: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 348);
    v0 = *(uint32_t *)((char *)v0 + 356);
    v0 = a2 + v0;

    /* fragment 14: Branch */
    *(uint32_t *)((char *)a1 + 1456) = v0;
    goto i264e_ratecontrol_end0x170;

i264e_ratecontrol_end0x1b0:
    /* fragment 15: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 348);
    *(uint32_t *)((char *)a1 + 1456) = a2;
    a2 = *(uint32_t *)((char *)v0 + 356);

    /* fragment 16: Branch */
    if (a3 == 0) { goto i264e_ratecontrol_end0x1d0; }

    /* fragment 17: Arithmetic */
    a3 = 4278190080;
    a2 = a2 + a3;

i264e_ratecontrol_end0x1d0:
    /* fragment 18: MemoryAccess */
    *(uint32_t *)((char *)a1 + 1460) = a2;
    a2 = *(uint32_t *)((char *)v0 + 364);
    *(uint32_t *)((char *)a1 + 1732) = a2;
    a2 = *(uint32_t *)((char *)v0 + 372);
    *(uint32_t *)((char *)a1 + 1736) = a2;
    v0 = *(uint32_t *)((char *)v0 + 380);

    /* fragment 19: Branch */
    *(uint32_t *)((char *)a1 + 1464) = v0;
    goto i264e_ratecontrol_end0x170;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
