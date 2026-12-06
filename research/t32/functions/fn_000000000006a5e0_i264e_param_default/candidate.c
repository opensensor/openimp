
void i264e_param_default(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x19f4c0;

    /* fragment 1: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27872);
    if (a0 == 0) { goto i264e_param_default0x380; }

    /* fragment 2: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 3: CallSetup */
    s0 = a0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)a0, 0, 864); /* jalr target resolved by relocation */

    /* fragment 4: ConstantLoad */
    a1 = 0x10000100;

    /* fragment 5: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 784) = a1;
    a1 = 286326784;
    a1 = a1 + 4353;
    *(uint32_t *)((char *)s0 + 776) = a3;
    *(uint32_t *)((char *)s0 + 796) = a1;
    a3 = 268500992;
    a1 = 63;
    v0 = 1;
    a0 = -1;
    t1 = 500;
    *(uint32_t *)((char *)s0 + 820) = a1;
    a3 = a3 + 63;
    a1 = 1280;
    *(uint32_t *)((char *)s0 + 36) = a0;
    *(uint32_t *)((char *)s0 + 780) = a3;
    *(uint32_t *)((char *)s0 + 824) = t1;
    *(uint32_t *)((char *)s0 + 828) = t1;
    *(uint32_t *)((char *)s0 + 4) = v0;
    *(uint32_t *)((char *)s0 + 8) = 0;
    *(uint32_t *)((char *)s0 + 12) = v0;
    *(uint32_t *)((char *)s0 + 16) = v0;
    *(uint32_t *)((char *)s0 + 20) = v0;
    *(uint32_t *)((char *)s0 + 24) = 0;
    *(uint32_t *)((char *)s0 + 28) = 0;
    *(uint32_t *)((char *)s0 + 40) = v0;
    *(uint32_t *)((char *)s0 + 48) = 0;
    *(uint32_t *)((char *)s0 + 52) = 0;
    *(uint32_t *)((char *)s0 + 56) = 0;
    *(uint8_t *)((char *)s0 + 773) = 0;

    /* fragment 6: MemoryAccess */
    *(uint8_t *)((char *)s0 + 845) = 0;
    *(uint32_t *)((char *)s0 + 788) = 0;
    *(uint32_t *)((char *)s0 + 792) = 0;
    *(uint8_t *)((char *)s0 + 768) = 0;
    *(uint8_t *)((char *)s0 + 769) = 0;
    *(uint8_t *)((char *)s0 + 771) = 0;
    *(uint8_t *)((char *)s0 + 772) = 0;
    *(uint8_t *)((char *)s0 + 817) = v0;
    *(uint8_t *)((char *)s0 + 818) = v0;
    *(uint8_t *)((char *)s0 + 832) = 0;
    *(uint8_t *)((char *)s0 + 833) = v0;
    *(uint8_t *)((char *)s0 + 834) = 0;
    *(uint32_t *)((char *)s0 + 60) = a1;
    a1 = 720;
    v1 = 2;
    a2 = 5;
    *(uint32_t *)((char *)s0 + 64) = a1;
    t0 = 100;
    a1 = 4;
    *(uint32_t *)((char *)s0 + 68) = a1;
    *(uint32_t *)((char *)s0 + 76) = a0;
    *(uint32_t *)((char *)s0 + 96) = a0;
    *(uint32_t *)((char *)s0 + 108) = a0;
    *(uint8_t *)((char *)s0 + 835) = v0;
    *(uint8_t *)((char *)s0 + 836) = 0;
    *(uint32_t *)((char *)s0 + 840) = v0;
    *(uint8_t *)((char *)s0 + 844) = v0;
    *(uint8_t *)((char *)s0 + 812) = 0;
    *(uint32_t *)((char *)s0 + 72) = t0;
    *(uint32_t *)((char *)s0 + 80) = 0;

    /* fragment 7: MemoryAccess */
    *(uint32_t *)((char *)s0 + 84) = 0;
    *(uint32_t *)((char *)s0 + 88) = 0;
    *(uint32_t *)((char *)s0 + 92) = a2;
    *(uint32_t *)((char *)s0 + 100) = v1;
    *(uint32_t *)((char *)s0 + 104) = v1;
    *(uint32_t *)((char *)s0 + 112) = 0;
    *(uint32_t *)((char *)s0 + 116) = 0;
    *(uint32_t *)((char *)s0 + 120) = v0;
    *(uint32_t *)((char *)s0 + 124) = 0;
    *(uint32_t *)((char *)s0 + 128) = 0;
    *(uint32_t *)((char *)s0 + 132) = 0;
    *(uint32_t *)((char *)s0 + 136) = v0;
    *(uint32_t *)((char *)s0 + 140) = v0;
    *(uint32_t *)((char *)s0 + 144) = 0;
    *(uint32_t *)((char *)s0 + 148) = 0;
    *(uint32_t *)((char *)s0 + 152) = v0;
    *(uint32_t *)((char *)s0 + 156) = 0;
    *(uint32_t *)((char *)s0 + 160) = 0;
    *(uint32_t *)((char *)s0 + 164) = v0;
    *(uint32_t *)((char *)s0 + 168) = 0;
    *(uint32_t *)((char *)s0 + 172) = a0;
    *(uint32_t *)((char *)s0 + 216) = a0;
    a0 = *(uint32_t *)((char *)gp + -32704);
    a1 = 35;
    a3 = 15;

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6a774:	c4808014 	lwc1	$f0,-32748(a0) */

    /* fragment 9: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32704);
    t1 = 45;

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6a780:	e6000104 	swc1	$f0,260(s0) */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6a784:	c4804ec0 	lwc1	$f0,20160(a0) */

    /* fragment 12: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32704);
    t2 = 7;

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6a790:	e6000108 	swc1	$f0,264(s0) */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6a794:	c4804ec4 	lwc1	$f0,20164(a0) */

    /* fragment 15: Arithmetic */
    a0 = 2000;

    /* fragment 16: MemoryAccess */
    *(uint32_t *)((char *)s0 + 272) = a0;
    a0 = 1500;
    *(uint32_t *)((char *)s0 + 280) = a0;
    a0 = 8;
    *(uint32_t *)((char *)s0 + 288) = a0;
    a0 = 3;
    *(uint32_t *)((char *)s0 + 292) = a0;
    a0 = 80;
    *(uint32_t *)((char *)s0 + 236) = a3;
    *(uint32_t *)((char *)s0 + 256) = a3;

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6a7c4:	e600010c 	swc1	$f0,268(s0) */

    /* fragment 18: MemoryAccess */
    *(uint32_t *)((char *)s0 + 176) = t2;
    *(uint32_t *)((char *)s0 + 180) = v0;
    *(uint32_t *)((char *)s0 + 184) = 0;
    *(uint32_t *)((char *)s0 + 188) = 0;
    *(uint32_t *)((char *)s0 + 192) = 0;
    *(uint32_t *)((char *)s0 + 196) = 0;
    *(uint32_t *)((char *)s0 + 200) = 0;
    *(uint32_t *)((char *)s0 + 204) = 0;
    *(uint32_t *)((char *)s0 + 208) = 0;
    *(uint32_t *)((char *)s0 + 212) = 0;
    *(uint32_t *)((char *)s0 + 220) = v0;
    *(uint32_t *)((char *)s0 + 224) = a1;
    *(uint32_t *)((char *)s0 + 228) = a1;
    *(uint32_t *)((char *)s0 + 240) = t1;
    *(uint32_t *)((char *)s0 + 248) = a1;
    *(uint32_t *)((char *)s0 + 252) = t1;
    *(uint32_t *)((char *)s0 + 276) = v0;
    *(uint32_t *)((char *)s0 + 284) = 0;
    *(uint32_t *)((char *)s0 + 296) = a3;
    *(uint32_t *)((char *)s0 + 308) = a0;
    a0 = 6;
    *(uint32_t *)((char *)s0 + 312) = a0;
    a0 = *(uint32_t *)((char *)gp + -32704);
    a3 = 25;
    *(uint8_t *)((char *)s0 + 300) = 0;

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6a82c:	c4804ec8 	lwc1	$f0,20168(a0) */

    /* fragment 20: Arithmetic */
    a0 = 51;

    /* fragment 21: MemoryAccess */
    *(uint32_t *)((char *)s0 + 324) = a0;
    a0 = 2400;
    *(uint32_t *)((char *)s0 + 344) = a0;
    a0 = 1440;
    *(uint32_t *)((char *)s0 + 348) = a0;
    a0 = 1600;
    *(uint32_t *)((char *)s0 + 376) = a0;
    a0 = 1200;
    *(uint32_t *)((char *)s0 + 380) = a0;
    a0 = 60;
    *(uint32_t *)((char *)s0 + 388) = a0;
    a0 = 20;
    *(uint32_t *)((char *)s0 + 372) = a0;
    a0 = 19660800;
    *(uint8_t *)((char *)s0 + 301) = 0;
    *(uint32_t *)((char *)s0 + 304) = v1;
    *(uint32_t *)((char *)s0 + 316) = v1;

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6a878:	e6000140 	swc1	$f0,320(s0) */

    /* fragment 23: MemoryAccess */
    *(uint32_t *)((char *)s0 + 328) = v0;
    *(uint32_t *)((char *)s0 + 332) = v0;
    *(uint32_t *)((char *)s0 + 336) = t0;
    *(uint32_t *)((char *)s0 + 340) = v0;
    *(uint32_t *)((char *)s0 + 352) = a3;
    *(uint32_t *)((char *)s0 + 356) = a1;
    *(uint32_t *)((char *)s0 + 384) = v1;
    *(uint32_t *)((char *)s0 + 392) = a2;
    *(uint32_t *)((char *)s0 + 404) = 0;
    *(uint8_t *)((char *)s0 + 360) = 0;
    *(uint32_t *)((char *)s0 + 364) = a2;
    *(uint32_t *)((char *)s0 + 368) = v1;
    *(uint8_t *)((char *)s0 + 244) = v0;
    *(uint32_t *)((char *)s0 + 408) = 0;
    *(uint32_t *)((char *)s0 + 608) = 0;
    *(uint32_t *)((char *)s0 + 616) = 0;
    *(uint32_t *)((char *)s0 + 612) = 0;
    *(uint8_t *)((char *)s0 + 620) = 0;
    *(uint32_t *)((char *)s0 + 416) = a0;
    a0 = 14024704;
    a0 = a0 + 18725;
    *(uint32_t *)((char *)s0 + 420) = a0;
    a0 = 10747904;
    a0 = a0 | 54734;
    *(uint32_t *)((char *)s0 + 424) = a0;
    a0 = 24;
    *(uint32_t *)((char *)s0 + 440) = a0;
    a0 = 26;
    *(uint32_t *)((char *)s0 + 444) = a0;
    a0 = *(uint32_t *)((char *)gp + -27800);

    /* fragment 24: MemoryAccess */
    *(uint8_t *)((char *)s0 + 621) = v1;
    *(uint32_t *)((char *)s0 + 412) = 0;
    *(uint32_t *)((char *)s0 + 692) = a0;
    a0 = *(uint32_t *)((char *)gp + -32704);
    *(uint32_t *)((char *)s0 + 432) = v0;
    *(uint32_t *)((char *)s0 + 436) = 0;
    a0 = a0 + 18512;
    *(uint32_t *)((char *)s0 + 660) = v0;
    *(uint32_t *)((char *)s0 + 664) = v0;
    *(uint32_t *)((char *)s0 + 668) = 0;
    *(uint32_t *)((char *)s0 + 672) = 0;
    *(uint32_t *)((char *)s0 + 676) = a3;
    *(uint32_t *)((char *)s0 + 680) = v0;
    *(uint32_t *)((char *)s0 + 684) = 0;
    *(uint32_t *)((char *)s0 + 688) = 0;
    *(uint32_t *)((char *)s0 + 696) = a0;
    *(uint32_t *)((char *)s0 + 700) = v1;
    *(uint32_t *)((char *)s0 + 736) = 0;
    *(uint32_t *)((char *)s0 + 704) = v0;
    *(uint32_t *)((char *)s0 + 748) = 0;
    *(uint32_t *)((char *)s0 + 752) = 0;
    *(uint32_t *)((char *)s0 + 756) = 0;
    *(uint32_t *)((char *)s0 + 760) = 0;
    *(uint8_t *)((char *)s0 + 604) = 0;
    ra = local_1c;
    s0 = local_18;

i264e_param_default0x380:
    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6a964:	00000000 	nop */

}
