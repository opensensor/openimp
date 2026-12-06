
int64_t H264E_T32V_SliceInit(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t local_b8 = 0;
    uint32_t local_bc = 0;
    uint32_t local_c0 = 0;
    uint32_t local_c4 = 0;
    uint32_t local_c8 = 0;
    uint32_t local_cc = 0;
    uint32_t local_d0 = 0;
    uint32_t local_d4 = 0;
    uint32_t local_d8 = 0;
    uint32_t local_dc = 0;
    uint32_t local_e0 = 0;
    uint32_t local_e4 = 0;
    uint32_t local_e8 = 0;
    uint32_t local_ec = 0;
    uint32_t local_f0 = 0;
    uint32_t local_f4 = 0;
    uint32_t local_f8 = 0;
    uint32_t local_fc = 0;
    uint32_t local_100 = 0;
    uint32_t local_104 = 0;
    uint32_t local_108 = 0;
    uint32_t local_10c = 0;
    uint32_t local_110 = 0;
    uint32_t local_114 = 0;
    uint32_t local_118 = 0;
    uint32_t local_11c = 0;
    uint32_t local_120 = 0;
    uint32_t local_124 = 0;
    uint32_t local_128 = 0;
    uint32_t local_12c = 0;
    uint32_t local_130 = 0;
    uint32_t local_134 = 0;
    uint32_t local_138 = 0;
    uint32_t local_13c = 0;
    uint32_t local_140 = 0;
    uint32_t local_144 = 0;
    uint32_t local_148 = 0;
    uint32_t local_14c = 0;
    uint32_t local_150 = 0;
    uint32_t local_154 = 0;
    uint32_t local_158 = 0;
    uint32_t local_160 = 0;
    uint32_t local_164 = 0;
    uint32_t local_168 = 0;
    uint32_t local_16c = 0;
    uint32_t local_170 = 0;
    uint32_t local_174 = 0;
    uint32_t local_178 = 0;
    uint32_t local_17c = 0;
    uint32_t local_180 = 0;
    uint32_t local_184 = 0;
    uint32_t local_188 = 0;
    uint32_t local_18c = 0;
    uint32_t local_190 = 0;
    uint32_t local_194 = 0;
    uint32_t local_198 = 0;
    uint32_t local_19c = 0;
    uint32_t local_1a0 = 0;
    uint32_t local_1a4 = 0;
    uint32_t local_1a8 = 0;
    uint32_t local_1ac = 0;
    uint32_t local_1b0 = 0;
    uint32_t local_1b4 = 0;
    uint32_t local_1b8 = 0;
    uint32_t local_1bc = 0;
    uint32_t local_1c0 = 0;
    uint32_t local_1c4 = 0;
    uint32_t local_1c8 = 0;
    uint32_t local_1cc = 0;
    uint32_t local_1d0 = 0;
    uint32_t local_1d4 = 0;
    uint32_t local_1d8 = 0;
    uint32_t local_1dc = 0;
    uint32_t local_1e0 = 0;
    uint32_t local_1e4 = 0;
    uint32_t local_1e8 = 0;
    uint32_t local_1ec = 0;
    uint32_t local_1f0 = 0;
    uint32_t local_1f4 = 0;
    uint32_t local_1f8 = 0;
    uint32_t local_1fc = 0;
    uint32_t local_200 = 0;
    uint32_t local_204 = 0;
    uint32_t local_208 = 0;
    uint32_t local_20c = 0;
    uint32_t local_210 = 0;
    uint32_t local_214 = 0;
    uint32_t local_218 = 0;
    uint32_t local_21c = 0;
    uint32_t local_220 = 0;
    uint32_t local_224 = 0;
    uint32_t local_228 = 0;
    uint32_t local_22c = 0;
    uint32_t local_230 = 0;
    uint32_t local_238 = 0;
    uint32_t local_240 = 0;
    uint32_t local_248 = 0;
    uint32_t local_250 = 0;
    uint32_t local_258 = 0;
    uint32_t local_260 = 0;
    uint32_t local_268 = 0;
    uint32_t local_270 = 0;
    uint32_t local_278 = 0;
    uint32_t local_280 = 0;
    uint32_t local_288 = 0;
    uint32_t local_290 = 0;
    uint32_t local_298 = 0;
    uint32_t local_2a0 = 0;
    uint32_t local_2a8 = 0;
    uint32_t local_2b0 = 0;
    uint32_t local_2b8 = 0;
    uint32_t local_2bc = 0;
    uint32_t local_2c0 = 0;
    uint32_t local_2c8 = 0;
    uint32_t local_2cc = 0;
    uint32_t local_2d0 = 0;
    uint32_t local_2d4 = 0;
    uint32_t local_2d8 = 0;
    uint32_t local_2e0 = 0;
    uint32_t local_2e8 = 0;
    uint32_t local_2f0 = 0;
    uint32_t local_2f4 = 0;
    uint32_t local_2f8 = 0;
    uint32_t local_2fc = 0;
    uint32_t local_300 = 0;
    uint32_t local_304 = 0;
    uint32_t local_308 = 0;
    uint32_t local_30c = 0;
    uint32_t local_310 = 0;
    uint32_t local_314 = 0;
    uint32_t local_318 = 0;
    uint32_t local_320 = 0;
    uint32_t local_328 = 0;
    uint32_t local_330 = 0;
    uint32_t local_334 = 0;
    uint32_t local_338 = 0;
    uint32_t local_33c = 0;
    uint32_t local_340 = 0;
    uint32_t local_344 = 0;
    uint32_t local_348 = 0;
    uint32_t local_34c = 0;
    uint32_t local_350 = 0;
    uint32_t local_354 = 0;
    uint32_t local_358 = 0;
    uint32_t local_360 = 0;
    uint32_t local_368 = 0;
    uint32_t local_370 = 0;
    uint32_t local_374 = 0;
    uint32_t local_378 = 0;
    uint32_t local_37c = 0;
    uint32_t local_380 = 0;
    uint32_t local_384 = 0;
    uint32_t local_388 = 0;
    uint32_t local_38c = 0;
    uint32_t local_390 = 0;
    uint32_t local_394 = 0;
    uint32_t local_398 = 0;
    uint32_t local_39c = 0;
    uint32_t local_3a0 = 0;
    uint32_t local_3a4 = 0;
    uint32_t local_3a8 = 0;
    uint32_t local_3ac = 0;
    uint32_t local_3b0 = 0;
    uint32_t local_3b8 = 0;
    uint32_t local_3c0 = 0;
    uint32_t local_3c8 = 0;
    uint32_t local_3d0 = 0;
    uint32_t local_3d8 = 0;
    uint32_t local_3e0 = 0;
    uint32_t local_3e8 = 0;
    uint32_t local_3f0 = 0;
    uint32_t local_3f8 = 0;
    uint32_t local_400 = 0;
    uint32_t local_404 = 0;
    uint32_t local_408 = 0;
    uint32_t local_40c = 0;
    uint32_t local_410 = 0;
    uint32_t local_418 = 0;
    uint32_t local_420 = 0;
    uint32_t local_428 = 0;
    uint32_t local_430 = 0;
    uint32_t local_438 = 0;
    uint32_t local_440 = 0;
    uint32_t local_444 = 0;
    uint32_t local_448 = 0;
    uint32_t local_450 = 0;
    uint32_t local_454 = 0;
    uint32_t local_458 = 0;
    uint32_t local_45c = 0;
    uint32_t local_460 = 0;
    uint32_t local_464 = 0;
    uint32_t local_468 = 0;
    uint32_t local_46c = 0;
    uint32_t local_470 = 0;
    uint32_t local_474 = 0;
    uint32_t local_478 = 0;
    uintptr_t a1 = 0;
    uintptr_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uintptr_t t2 = 0;
    uintptr_t t3 = 0;
    uintptr_t t4 = 0;
    uintptr_t t5 = 0;
    uintptr_t t6 = 0;
    uintptr_t t7 = 0;
    uintptr_t t8 = 0;
    uintptr_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1d1138;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 1976);
    local_468 = s6;
    local_1dc = v1;
    v1 = *(uint32_t *)((char *)a0 + 1980);
    local_454 = s1;
    local_10 = gp;
    local_1e4 = v1;
    v1 = *(uint32_t *)((char *)a0 + 1984);
    local_474 = ra;
    local_470 = s8;
    local_1e0 = v1;
    v1 = *(uint32_t *)((char *)a0 + 1988);
    local_46c = s7;
    local_464 = s5;
    local_1f0 = v1;
    v1 = *(uint32_t *)((char *)a0 + 1992);
    local_460 = s4;
    local_45c = s3;
    local_458 = s2;
    local_450 = s0;
    local_444 = v1;
    s0 = *(uint8_t *)((char *)a0 + 2164);
    v1 = *(uint32_t *)((char *)a0 + 1996);
    v0 = 7;
    s6 = a0;
    s1 = *(uint32_t *)((char *)a0 + 28);
    local_448 = v1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27872);
    if (s0 == v0) { goto H264E_T32V_SliceInit0x9cbc; }

    /* fragment 3: Arithmetic */
    v0 = (uintptr_t)&local_7c;

    /* fragment 4: StackAccess */
    local_1f4 = v0;
    a2 = 64;
    a1 = 0;
    a0 = v0;
    local_154 = 0;
    local_158 = 0;
    local_128 = 0;
    local_12c = 0;
    local_130 = 0;
    local_134 = 0;
    local_118 = 0;
    local_11c = 0;
    local_120 = 0;
    local_124 = 0;
    local_138 = 0;
    local_13c = 0;
    local_140 = 0;
    local_14c = 0;
    local_150 = 0;
    local_bc = 0;
    local_c0 = 0;
    local_c4 = 0;
    local_c8 = 0;
    local_cc = 0;
    local_d0 = 0;
    local_d4 = 0;
    local_d8 = 0;
    local_dc = 0;
    local_f4 = 0;
    local_f8 = 0;

    /* fragment 5: CallSetup */
    local_fc = 0;
    local_100 = 0;
    local_104 = 0;
    local_e0 = 0;
    local_e4 = 0;
    local_e8 = 0;
    local_ec = 0;
    local_f0 = 0;
    local_144 = 0;
    local_148 = 0;
    local_108 = 0;
    local_10c = 0;
    local_110 = 0;
    local_114 = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)a0, a1, a2); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    v0 = 6;

    /* fragment 7: Branch */
    gp = local_10;
    if (s0 == v0) { goto H264E_T32V_SliceInit0x61f8; }

    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 80);
    local_40c = 0;
    local_160 = v0;
    v0 = 2156003328;
    v0 = v0 + 8;
    local_440 = v0;

H264E_T32V_SliceInit0x160:
    /* fragment 9: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 0);
    v1 = *(uint8_t *)((char *)s6 + 841);
    a0 = *(uint8_t *)((char *)s6 + 724);
    a1 = *(uint8_t *)((char *)s6 + 242);
    a2 = *(uint8_t *)((char *)s6 + 209);
    a3 = *(uint8_t *)((char *)s6 + 205);
    t0 = *(uint8_t *)((char *)s6 + 198);
    t1 = *(uint8_t *)((char *)s6 + 215);
    t2 = *(uint8_t *)((char *)s6 + 207);
    t3 = *(uint16_t *)((char *)s6 + 212);
    t4 = *(uint8_t *)((char *)s6 + 512);
    t5 = *(uint8_t *)((char *)s6 + 513);
    t6 = *(uint8_t *)((char *)s6 + 514);
    t7 = *(uint8_t *)((char *)s6 + 515);
    t8 = *(uint8_t *)((char *)s6 + 517);
    s3 = *(uint8_t *)((char *)s6 + 518);
    s7 = *(uint16_t *)((char *)s6 + 20);
    local_164 = v0;
    local_168 = v1;
    local_16c = a0;
    local_170 = a1;
    local_174 = a2;
    local_178 = a3;
    local_17c = t0;
    local_180 = t1;
    local_184 = t2;
    local_188 = t3;
    local_18c = t4;
    local_190 = t5;
    local_194 = t6;

    /* fragment 10: StackAccess */
    local_198 = t7;
    local_19c = t8;
    local_1a0 = s3;
    s5 = *(uint8_t *)((char *)s6 + 520);
    s8 = *(uint8_t *)((char *)s6 + 521);
    v0 = *(uint8_t *)((char *)s6 + 522);
    v1 = *(uint8_t *)((char *)s6 + 523);
    a0 = *(uint8_t *)((char *)s6 + 524);
    t0 = *(uint8_t *)((char *)s6 + 525);
    t1 = *(uint8_t *)((char *)s6 + 526);
    t2 = *(uint8_t *)((char *)s6 + 527);
    t3 = *(uint8_t *)((char *)s6 + 528);
    t4 = *(uint8_t *)((char *)s6 + 529);
    t5 = *(uint8_t *)((char *)s6 + 530);
    t6 = *(uint8_t *)((char *)s6 + 531);
    t7 = *(uint8_t *)((char *)s6 + 532);
    t8 = *(uint8_t *)((char *)s6 + 533);
    s3 = *(uint8_t *)((char *)s6 + 534);
    s4 = *(uint8_t *)((char *)s6 + 519);
    local_1a8 = s5;
    local_1ac = s8;
    local_1b0 = v0;
    local_1b4 = v1;
    local_1b8 = a0;
    local_1bc = t0;
    local_1c0 = t1;
    local_1c4 = t2;
    local_1c8 = t3;
    local_1cc = t4;
    local_1d0 = t5;

    /* fragment 11: StackAccess */
    local_1d4 = t6;
    local_1e8 = t7;
    local_1ec = t8;
    local_1f8 = s3;
    local_1a4 = s4;
    s4 = *(uint8_t *)((char *)s6 + 535);
    s5 = *(uint8_t *)((char *)s6 + 536);
    s8 = *(uint8_t *)((char *)s6 + 537);
    v0 = *(uint8_t *)((char *)s6 + 538);
    v1 = *(uint8_t *)((char *)s6 + 539);
    a0 = *(uint8_t *)((char *)s6 + 540);
    a1 = *(uint8_t *)((char *)s6 + 541);
    a2 = *(uint8_t *)((char *)s6 + 542);
    t0 = *(uint8_t *)((char *)s6 + 543);
    t1 = *(uint8_t *)((char *)s6 + 544);
    t2 = *(uint8_t *)((char *)s6 + 545);
    t3 = *(uint8_t *)((char *)s6 + 546);
    t4 = *(uint8_t *)((char *)s6 + 547);
    t5 = *(uint8_t *)((char *)s6 + 548);
    t6 = *(uint8_t *)((char *)s6 + 549);
    t7 = *(uint8_t *)((char *)s6 + 550);
    local_1fc = s4;
    local_200 = s5;
    local_204 = s8;
    local_208 = v0;
    local_20c = v1;
    local_210 = a0;
    local_214 = a1;
    local_218 = a2;
    local_21c = t0;

    /* fragment 12: StackAccess */
    local_220 = t1;
    local_224 = t2;
    local_228 = t3;
    local_22c = t4;
    local_230 = t5;
    local_238 = t6;
    local_240 = t7;
    t8 = *(uint8_t *)((char *)s6 + 551);
    t9 = *(uint8_t *)((char *)s6 + 552);
    s3 = *(uint8_t *)((char *)s6 + 553);
    s4 = *(uint8_t *)((char *)s6 + 554);
    s5 = *(uint8_t *)((char *)s6 + 555);
    s8 = *(uint8_t *)((char *)s6 + 556);
    v0 = *(uint8_t *)((char *)s6 + 557);
    v1 = *(uint8_t *)((char *)s6 + 558);
    a0 = *(uint8_t *)((char *)s6 + 559);
    a1 = *(uint8_t *)((char *)s6 + 560);
    a2 = *(uint8_t *)((char *)s6 + 561);
    t0 = *(uint8_t *)((char *)s6 + 562);
    t1 = *(uint8_t *)((char *)s6 + 563);
    t2 = *(uint8_t *)((char *)s6 + 564);
    t3 = *(uint8_t *)((char *)s6 + 277);
    t4 = *(uint8_t *)((char *)s6 + 1322);
    local_250 = t9;
    local_258 = s3;
    local_260 = s4;
    local_268 = s5;
    local_270 = s8;
    local_278 = v0;
    local_280 = v1;

    /* fragment 13: StackAccess */
    local_288 = a0;
    local_290 = a1;
    local_298 = a2;
    local_2a0 = t0;
    local_2a8 = t1;
    local_2b0 = t2;
    local_2b8 = t3;
    local_2c0 = t4;
    local_248 = t8;
    t8 = *(uint8_t *)((char *)s6 + 1903);
    t6 = *(uint8_t *)((char *)s6 + 346);
    t7 = *(uint8_t *)((char *)s6 + 344);
    t9 = *(uint8_t *)((char *)s6 + 396);
    s8 = *(uint8_t *)((char *)s6 + 271);
    v0 = *(uint8_t *)((char *)s6 + 270);
    a0 = *(uint8_t *)((char *)s6 + 272);
    a1 = *(uint8_t *)((char *)s6 + 273);
    a2 = *(uint8_t *)((char *)s6 + 2020);
    a3 = *(uint8_t *)((char *)s6 + 204);
    t0 = *(uint8_t *)((char *)s6 + 2021);
    t1 = *(uint8_t *)((char *)s6 + 208);
    t2 = *(uint8_t *)((char *)s6 + 206);
    t4 = *(uint8_t *)((char *)s6 + 214);
    t5 = *(uint8_t *)((char *)s6 + 275);
    s3 = *(uint8_t *)((char *)s6 + 1902);
    s4 = *(uint8_t *)((char *)s6 + 1901);
    s5 = *(uint8_t *)((char *)s6 + 274);
    local_2d8 = t6;
    local_2e0 = t7;
    local_2e8 = t9;

    /* fragment 14: StackAccess */
    local_2d4 = s8;
    local_2f0 = v0;
    local_2f4 = a0;
    local_2f8 = a1;
    local_2fc = a2;
    local_300 = a3;
    local_304 = t0;
    local_308 = t1;
    local_30c = t2;
    local_310 = t4;
    local_2d0 = t5;
    t5 = *(uint16_t *)((char *)s6 + 210);
    t6 = *(uint16_t *)((char *)s6 + 280);
    t7 = *(uint16_t *)((char *)s6 + 282);
    s8 = *(uint16_t *)((char *)s6 + 278);
    v1 = *(uint16_t *)((char *)s6 + 284);
    a0 = *(uint8_t *)((char *)s6 + 286);
    t0 = *(uint16_t *)((char *)s6 + 296);
    t1 = *(uint8_t *)((char *)s6 + 298);
    t3 = *(uint8_t *)((char *)s6 + 294);
    t4 = *(uint16_t *)((char *)s6 + 292);
    local_314 = t5;
    local_318 = t6;
    t5 = *(uint16_t *)((char *)s6 + 304);
    t6 = *(uint8_t *)((char *)s6 + 306);
    local_320 = t7;
    local_328 = s8;
    t7 = *(uint8_t *)((char *)s6 + 302);
    s8 = *(uint16_t *)((char *)s6 + 300);
    local_330 = v1;

    /* fragment 15: StackAccess */
    local_334 = a0;
    v1 = *(uint16_t *)((char *)s6 + 310);
    a0 = *(uint16_t *)((char *)s6 + 312);
    local_338 = t0;
    local_33c = t1;
    local_340 = t3;
    local_344 = t4;
    local_348 = t5;
    local_34c = t6;
    local_350 = t7;
    local_354 = s8;
    local_358 = v1;
    local_360 = a0;
    a1 = *(uint16_t *)((char *)s6 + 308);
    a2 = *(uint16_t *)((char *)s6 + 314);
    t0 = *(uint8_t *)((char *)s6 + 316);
    t1 = *(uint16_t *)((char *)s6 + 326);
    t4 = *(uint8_t *)((char *)s6 + 324);
    t5 = *(uint16_t *)((char *)s6 + 322);
    t6 = *(uint16_t *)((char *)s6 + 334);
    t7 = *(uint8_t *)((char *)s6 + 336);
    s8 = *(uint8_t *)((char *)s6 + 332);
    v1 = *(uint16_t *)((char *)s6 + 330);
    a0 = *(uint16_t *)((char *)s6 + 218);
    local_368 = a1;
    local_370 = a2;
    a1 = *(uint16_t *)((char *)s6 + 216);
    a2 = *(uint16_t *)((char *)s6 + 222);
    local_374 = t0;
    local_378 = t1;

    /* fragment 16: MemoryAccess */
    t0 = *(uint16_t *)((char *)s6 + 220);
    t1 = *(uint16_t *)((char *)s6 + 226);
    t3 = *(uint8_t *)((char *)s6 + 328);
    local_380 = t4;
    local_384 = t5;
    local_388 = t6;
    local_38c = t7;
    local_390 = s8;
    local_394 = v1;
    local_398 = a0;
    local_39c = a1;
    local_3a0 = a2;
    local_3a4 = t0;
    local_3a8 = t1;
    local_37c = t3;
    t3 = *(uint16_t *)((char *)s6 + 224);
    t4 = *(uint8_t *)((char *)s6 + 508);
    t5 = *(uint8_t *)((char *)s6 + 507);
    t6 = *(uint8_t *)((char *)s6 + 509);
    local_3b0 = t4;
    local_3b8 = t5;
    t4 = *(uint8_t *)((char *)s6 + 799);
    t5 = *(uint16_t *)((char *)s6 + 228);
    t7 = *(uint8_t *)((char *)s6 + 510);
    s8 = *(uint8_t *)((char *)s6 + 511);
    a0 = *(uint8_t *)((char *)s6 + 504);
    t0 = *(uint8_t *)((char *)s6 + 505);
    t1 = *(uint8_t *)((char *)s6 + 506);
    a1 = *(uint8_t *)((char *)s6 + 503);
    t8 = t8 & 63;

    /* fragment 17: StackAccess */
    local_3f8 = t4;
    local_1d8 = t5;
    t4 = *(uint8_t *)((char *)s6 + 821);
    t5 = *(uint8_t *)((char *)s6 + 811);
    t8 = t8 << 16;
    t9 = *(uint8_t *)((char *)s6 + 798);
    local_3ac = t3;
    local_3c0 = t6;
    local_3c8 = t7;
    local_3d0 = s8;
    local_3d8 = a0;
    local_3e8 = t0;
    local_3f0 = t1;
    t7 = *(uint8_t *)((char *)s6 + 801);
    t3 = *(uint8_t *)((char *)s6 + 810);
    a3 = *(uint8_t *)((char *)s6 + 812);
    t2 = *(uint8_t *)((char *)s6 + 820);
    a2 = *(uint8_t *)((char *)s6 + 822);
    local_3e0 = a1;
    a1 = *(uint8_t *)((char *)s6 + 813);
    local_2bc = t8;
    t8 = s3 << 10;
    a0 = *(uint8_t *)((char *)s6 + 823);
    t8 = t8 & 65535;
    local_2c8 = t8;
    t5 = t5 & 7;
    t8 = s4 & 1;
    t4 = t4 & 7;
    t5 = t5 << 3;
    t4 = t4 << 3;

    /* fragment 18: Arithmetic */
    t8 = t8 << 9;
    t3 = t3 & 7;
    t2 = t2 & 7;
    a2 = a2 & 7;
    t3 = t5 + t3;
    t2 = t4 + t2;

    /* fragment 19: MemoryAccess */
    t5 = *(uint8_t *)((char *)s6 + 816);
    local_2cc = t8;
    a2 = a2 << 6;
    t8 = local_2fc;
    a0 = a0 & 7;
    a2 = t2 + a2;
    a0 = a0 << 9;
    a0 = a2 + a0;
    a2 = local_164;
    local_410 = t5;
    t5 = t8 << 1;
    t8 = *(uint8_t *)((char *)s6 + 818);
    s3 = t9 & 1;
    t9 = a2 & 1;
    a2 = local_1b0;
    local_418 = t8;
    a3 = a3 & 7;
    t8 = *(uint8_t *)((char *)s6 + 828);
    t7 = t7 & 1;
    t4 = *(uint8_t *)((char *)s6 + 826);
    t7 = t7 << 2;
    a3 = a3 << 6;
    a3 = t3 + a3;
    local_404 = t7;
    t3 = *(uint8_t *)((char *)s6 + 817);
    t7 = a2 & 63;
    a2 = local_1b4;
    t2 = *(uint8_t *)((char *)s6 + 827);
    local_430 = t8;
    t8 = local_19c;

    /* fragment 20: StackAccess */
    local_420 = t4;
    a1 = a1 & 7;
    t4 = s5 & 1;
    s2 = t3;
    t6 = *(uint8_t *)((char *)s6 + 834);
    t3 = a2 & 63;
    a1 = a1 << 9;
    a2 = t4 << 8;
    s8 = *(uint8_t *)((char *)s6 + 835);
    a1 = a3 + a1;
    v1 = *(uint8_t *)((char *)s6 + 814);
    v0 = *(uint8_t *)((char *)s6 + 824);
    t1 = *(uint8_t *)((char *)s6 + 815);
    t0 = *(uint8_t *)((char *)s6 + 825);
    local_400 = s3;
    s4 = *(uint8_t *)((char *)s6 + 800);
    s3 = *(uint8_t *)((char *)s6 + 795);
    local_428 = t2;
    t2 = t8 & 63;
    t8 = local_1a0;
    local_1a0 = a2;
    a3 = local_300;
    t6 = t6 & 1;
    s5 = t6 << 4;
    a3 = t5 + a3;
    t6 = s8 & 1;
    t4 = t6 << 5;
    local_1b0 = a3;
    t6 = local_420;
    a3 = *(uint8_t *)((char *)s6 + 836);

    /* fragment 21: Arithmetic */
    v0 = v0 & 7;
    a2 = t6 & 7;

    /* fragment 22: StackAccess */
    local_408 = a3;
    t6 = *(uint8_t *)((char *)s6 + 829);
    a3 = local_1b8;
    v0 = v0 << 12;
    a0 = a0 + v0;
    local_438 = t6;
    v0 = local_220;
    t6 = a3 & 63;
    a3 = local_1cc;
    t5 = local_410;
    v0 = v0 & 63;
    a3 = a3 & 63;
    v1 = v1 & 7;
    local_19c = a3;
    local_1cc = v0;
    a3 = local_1f8;
    v0 = local_288;
    v1 = v1 << 12;
    v1 = a1 + v1;
    a1 = t5 & 7;
    t5 = *(uint8_t *)((char *)s6 + 819);
    a3 = a3 & 63;
    v0 = v0 & 63;
    s8 = local_1a4;
    local_410 = t5;
    local_1a4 = a3;
    t5 = t2 << 24;
    a3 = local_238;
    t2 = local_20c;
    local_220 = v0;

    /* fragment 23: StackAccess */
    v0 = local_308;
    t2 = t2 & 63;
    a3 = a3 & 63;
    v0 = v0 << 3;
    local_1b4 = t2;
    local_1f8 = a3;
    t2 = local_260;
    a3 = local_2d8;
    local_260 = v0;
    v0 = local_338;
    t2 = t2 & 63;
    a3 = a3 & 1;
    v0 = v0 << 8;
    local_20c = t2;
    local_238 = a3;
    t2 = local_190;
    local_288 = v0;
    a3 = local_348;
    v0 = local_3b8;
    t1 = t1 & 7;
    a3 = a3 << 8;
    local_2d8 = a3;
    a3 = local_378;
    t1 = t1 << 15;
    v0 = v0 & 31;
    a3 = a3 << 8;
    local_2fc = a3;
    a3 = local_388;
    v1 = v1 + t1;
    local_308 = v0;

    /* fragment 24: Arithmetic */
    a3 = a3 << 8;

    /* fragment 25: StackAccess */
    local_300 = a3;
    a3 = local_18c;
    t1 = local_3b0;
    t0 = t0 & 7;
    v0 = a3 & 1;
    a3 = local_3c0;
    t0 = t0 << 15;
    a0 = a0 + t0;
    a3 = a3 & 31;
    local_3b8 = v1;
    v1 = t1 & 31;
    local_338 = a3;
    t1 = v1 << 5;
    a3 = local_3d8;
    v1 = a1 << 18;
    local_3d8 = a0;
    a0 = local_1c4;
    local_3b0 = v1;
    v1 = s2;
    v1 = v1 & 7;
    local_3c0 = v1;
    v1 = a0 & 63;
    a0 = local_1c8;
    t0 = v1 << 24;
    s4 = s4 & 63;
    v1 = a0 & 63;
    a0 = a2 << 18;
    s2 = a0;
    a0 = local_428;
    a1 = local_170;

    /* fragment 26: StackAccess */
    local_378 = s4;
    a0 = a0 & 7;
    local_420 = a0;
    a0 = local_16c;
    s4 = *(uint8_t *)((char *)s6 + 797);
    a3 = a3 & 63;
    a0 = a0 & 1;
    a1 = a1 << 2;
    local_348 = a3;
    local_388 = s4;
    a3 = local_168;
    local_164 = a0;
    local_168 = a1;
    a0 = local_1e8;
    a1 = local_1ec;
    a2 = local_174;
    s4 = local_400;
    t8 = t8 & 63;
    a2 = a2 << 3;
    local_16c = a2;
    a2 = v0 << 3;
    local_174 = a2;
    a2 = local_3f8;
    t8 = t8 << 18;
    t8 = t5 + t8;
    v0 = a2 & 1;
    v0 = v0 << 1;
    v0 = v0 + s4;
    s4 = local_404;
    a2 = local_304;

    /* fragment 27: Arithmetic */
    a0 = a0 & 63;
    v0 = v0 + s4;
    v0 = v0 + s5;
    s5 = v0 + t4;

    /* fragment 28: StackAccess */
    t4 = local_194;
    v0 = a2 << 2;
    s4 = local_2bc;
    t4 = t4 & 1;
    local_18c = t4;
    t4 = local_1b0;
    a2 = local_204;
    a1 = a1 & 63;
    t5 = t4 + v0;
    t4 = local_1a8;
    a1 = a1 << 18;
    a0 = a0 << 24;
    t4 = t4 & 63;
    local_190 = t4;
    t4 = local_2c0;
    a0 = a0 + a1;
    a1 = local_218;
    v0 = t4 & 1;
    v0 = v0 << 22;
    v0 = v0 + s4;
    s4 = local_2c8;
    t7 = t7 << 24;
    v1 = v1 << 18;
    v0 = v0 + s4;
    s4 = local_2cc;
    t3 = t3 << 18;
    t3 = t7 + t3;
    v0 = v0 + s4;
    s4 = local_1a0;
    t7 = local_1bc;

    /* fragment 29: Arithmetic */
    t0 = t0 + v1;
    t4 = v0 + s4;

    /* fragment 30: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 31: Arithmetic */
    v0 = a2 & 63;

    /* fragment 32: StackAccess */
    a2 = local_208;
    s4 = s4 << 12;
    local_194 = s4;
    s4 = local_1d0;
    a2 = a2 & 63;
    v0 = v0 << 24;
    s4 = s4 & 63;
    local_19c = s4;
    s4 = local_1a4;
    a2 = a2 << 18;
    a2 = v0 + a2;
    s4 = s4 << 12;
    local_1a4 = s4;
    s4 = local_1fc;
    v1 = local_2d0;
    local_1a0 = a0;
    s4 = s4 & 63;
    a0 = a1 & 63;
    local_1a8 = s4;
    a1 = local_21c;
    local_1b0 = a2;
    s4 = local_1b4;
    a1 = a1 & 63;
    a1 = a1 << 18;
    s4 = s4 << 12;
    local_1b4 = s4;
    s4 = local_210;
    a0 = a0 << 24;
    a0 = a0 + a1;
    s4 = s4 & 63;

    /* fragment 33: StackAccess */
    local_1b8 = s4;
    s4 = local_1cc;
    a1 = local_22c;
    local_1bc = a0;
    s4 = s4 << 12;
    local_1c4 = s4;
    s4 = local_224;
    a0 = a1 & 63;
    a1 = local_230;
    s4 = s4 & 63;
    local_1c8 = s4;
    s4 = local_1f8;
    a1 = a1 & 63;
    a0 = a0 << 24;
    s4 = s4 << 12;
    local_1d0 = s4;
    a1 = a1 << 18;
    s4 = local_240;
    a1 = a0 + a1;
    local_1cc = a1;
    a0 = local_258;
    a1 = local_250;
    s4 = s4 & 63;
    local_1e8 = s4;
    s4 = local_20c;
    a0 = a0 & 63;
    a1 = a1 & 63;
    a2 = local_280;
    a1 = a1 << 24;
    a0 = a0 << 18;

    /* fragment 34: Arithmetic */
    a0 = a1 + a0;
    a1 = s4 << 12;

    /* fragment 35: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 36: Arithmetic */
    v0 = a2 & 63;

    /* fragment 37: StackAccess */
    a2 = local_278;
    s4 = s4 & 63;
    local_1ec = s4;
    s4 = local_220;
    a2 = a2 & 63;
    a2 = a2 << 24;
    v0 = v0 << 18;
    v0 = a2 + v0;
    a2 = s4 << 12;
    s4 = local_290;
    v1 = v1 << 4;
    v1 = v1 & 255;
    s4 = s4 & 63;
    local_1f8 = s4;
    s4 = local_2a0;
    v1 = t4 + v1;
    t4 = local_238;
    s4 = s4 & 63;
    local_1fc = s4;
    s4 = local_2a8;
    s3 = s3 & 1;
    s3 = s3 << 6;
    s4 = s4 & 63;
    local_204 = s4;
    s4 = local_2e0;
    s5 = s5 + s3;
    t9 = t9 << 3;
    s4 = s4 & 1;
    local_208 = s4;
    s4 = local_2d4;

    /* fragment 38: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 39: StackAccess */
    local_268 = s5;
    s4 = s4 << 8;
    local_20c = s4;
    s4 = local_260;
    s5 = *(uint8_t *)((char *)s6 + 796);
    a3 = a3 & 1;
    t5 = t5 + s4;
    s4 = local_30c;
    local_278 = s5;
    t9 = t9 + 2066;
    s4 = s4 << 4;
    local_210 = s4;
    s4 = local_318;
    a3 = a3 << 12;
    a3 = t9 + a3;
    s4 = s4 & 511;
    local_218 = s4;
    s4 = local_288;
    t2 = t2 & 1;
    t2 = t2 << 2;
    local_21c = s4;
    s4 = local_2d8;
    s8 = s8 & 63;
    s8 = s8 << 12;
    local_220 = s4;
    s4 = local_358;
    t8 = t8 + s8;
    t6 = t6 << 12;
    s4 = s4 & 511;
    local_224 = s4;

    /* fragment 40: StackAccess */
    s4 = local_2fc;
    t3 = t3 + t6;
    a0 = a0 + a1;
    local_22c = s4;
    s4 = local_300;
    v0 = v0 + a2;
    t4 = t4 << 3;
    local_230 = s4;
    s4 = local_308;
    v1 = v1 + t4;
    t7 = t7 & 63;
    t1 = t1 + s4;
    s4 = local_338;
    t7 = t7 << 6;
    t3 = t3 + t7;
    s4 = s4 << 10;
    local_238 = s4;
    s4 = local_3c8;
    s4 = s4 & 31;
    local_240 = s4;
    s4 = local_348;
    s4 = s4 << 6;
    local_250 = s4;
    s4 = local_3e0;
    s4 = s4 & 63;
    local_258 = s4;
    s4 = local_3e8;
    s4 = s4 & 63;
    local_260 = s4;
    s5 = local_3b8;

    /* fragment 41: Arithmetic */
    s4 = s3 << 8;

    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 43: StackAccess */
    t9 = local_178;
    s5 = s5 + s3;
    s3 = local_3c0;
    s3 = s3 << 21;
    local_280 = s3;
    s3 = local_418;
    s3 = s3 & 7;
    local_288 = s3;
    s3 = local_3d8;
    s3 = s3 + s2;
    s2 = local_420;
    local_290 = s3;
    s3 = s2 << 21;
    local_2a0 = s3;
    s2 = local_164;
    s3 = local_430;
    s2 = s2 << 14;
    s3 = s3 & 7;
    local_2a8 = s3;
    local_164 = s2;
    s3 = local_16c;
    s2 = local_168;
    s3 = s2 + s3;
    s2 = local_174;
    local_168 = s3;
    s3 = t9 << 4;
    t2 = s2 + t2;
    t9 = local_180;
    s2 = local_18c;
    local_16c = s3;

    /* fragment 44: Arithmetic */
    s3 = t9 << 4;
    t9 = s2 << 1;

    /* fragment 45: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 46: StackAccess */
    local_170 = s3;
    s3 = local_1a4;
    s8 = s2 << 6;
    s2 = local_194;
    local_178 = s8;
    local_174 = t9;
    t0 = t0 + s2;
    s2 = local_19c;
    t6 = s2 << 6;
    s2 = local_1a0;
    t6 = t0 + t6;
    s8 = s2 + s3;
    s2 = local_1a8;
    s3 = s2 << 6;
    local_180 = s3;
    s2 = local_1b0;
    s3 = local_1b4;
    s3 = s2 + s3;
    s2 = local_1b8;
    local_18c = s3;
    s3 = local_1c4;
    t9 = s2 << 6;
    s2 = local_1bc;
    local_190 = t9;
    s3 = s2 + s3;
    s2 = local_1c8;
    local_194 = s3;
    s3 = local_1d0;
    t9 = s2 << 6;
    s2 = local_1cc;

    /* fragment 47: StackAccess */
    local_19c = t9;
    s3 = s2 + s3;
    s2 = local_1e8;
    local_1a0 = s3;
    t9 = s2 << 6;
    s2 = local_1ec;
    local_1a4 = t9;
    t9 = local_2f0;
    a1 = s2 << 6;
    s2 = local_1f8;
    a0 = a0 + a1;
    a2 = s2 << 6;
    s2 = local_1fc;
    a1 = v0 + a2;
    s2 = s2 << 12;
    local_1b0 = s2;
    s2 = local_204;
    s2 = s2 << 6;
    local_1b4 = s2;
    s2 = local_208;
    t4 = s2 << 2;
    s2 = local_20c;
    t4 = v1 + t4;
    s2 = s2 + t9;
    t9 = local_2f4;
    local_1b8 = s2;
    s2 = local_210;
    t9 = t9 << 16;
    local_1bc = t9;
    t5 = t5 + s2;

    /* fragment 48: StackAccess */
    t9 = local_310;
    s2 = local_218;
    t9 = t9 << 8;
    s2 = s2 << 9;
    local_1c4 = t9;
    local_1c8 = s2;
    s2 = local_320;
    t9 = local_328;
    s2 = s2 & 511;
    t9 = t9 & 511;
    local_1d0 = t9;
    t9 = local_330;
    local_1cc = s2;
    s2 = local_21c;
    t9 = t9 << 8;
    local_1e8 = t9;
    t9 = local_33c;
    s2 = s2 + t9;
    t9 = local_340;
    local_1ec = s2;
    s2 = local_220;
    t9 = t9 << 16;
    local_1f8 = t9;
    t9 = local_34c;
    t9 = s2 + t9;
    local_1fc = t9;
    t9 = local_350;
    s2 = local_224;
    t9 = t9 << 16;
    local_204 = t9;

    /* fragment 49: StackAccess */
    t9 = local_368;
    s2 = s2 << 9;
    local_20c = s2;
    t9 = t9 & 511;
    s2 = local_360;
    local_218 = t9;
    t9 = local_370;
    s2 = s2 & 511;
    local_210 = s2;
    t9 = t9 << 8;
    s2 = local_22c;
    local_21c = t9;
    t9 = local_37c;
    s2 = s2 + t9;
    t9 = local_380;
    local_220 = s2;
    s2 = local_230;
    t9 = t9 << 16;
    local_224 = t9;
    t9 = local_38c;
    t9 = s2 + t9;
    local_22c = t9;
    t9 = local_390;
    s2 = local_238;
    s3 = local_258;
    t9 = t9 << 16;
    t1 = t1 + s2;
    s2 = local_240;
    local_230 = t9;
    t9 = local_268;

    /* fragment 50: Arithmetic */
    s2 = s2 << 15;

    /* fragment 51: StackAccess */
    local_238 = s2;
    s2 = local_3d0;
    t9 = t9 + s4;
    local_268 = t9;
    s2 = s2 & 31;
    local_240 = s2;
    s2 = local_250;
    t9 = local_2a0;
    s4 = local_408;
    s2 = s2 + s3;
    local_250 = s2;
    s2 = local_260;
    s4 = s4 << 16;
    s2 = s2 << 12;
    local_258 = s2;
    s2 = local_3f0;
    s2 = s2 & 63;
    local_260 = s2;
    s2 = local_280;
    s5 = s5 + s2;
    s2 = local_288;
    s2 = s2 << 24;
    local_280 = s2;
    s2 = local_410;
    s2 = s2 & 7;
    local_288 = s2;
    s2 = local_290;
    t9 = s2 + t9;
    s2 = local_2a8;
    local_290 = t9;

    /* fragment 52: Arithmetic */
    s2 = s2 << 24;

    /* fragment 53: StackAccess */
    local_2a0 = s2;
    s2 = local_438;
    s2 = s2 & 7;
    local_2a8 = s2;
    s2 = local_164;
    t9 = a3 + s2;
    a3 = local_160;
    s2 = a3 << 30;
    a3 = local_168;
    s3 = local_16c;
    t0 = local_1d4;
    t7 = local_1c0;
    a3 = a3 + s3;
    local_160 = a3;
    a3 = local_17c;
    s3 = local_170;
    t0 = t0 & 63;
    a3 = a3 << 5;
    local_164 = a3;
    a3 = local_184;
    t7 = t7 & 63;
    s3 = s3 + a3;
    a3 = local_188;
    local_168 = s3;
    s3 = local_180;
    a3 = a3 << 12;
    local_16c = a3;
    a3 = local_174;
    s8 = s8 + s3;
    s3 = local_18c;

    /* fragment 54: Arithmetic */
    t2 = t2 + a3;

    /* fragment 55: StackAccess */
    a3 = local_198;
    a3 = a3 & 1;
    local_170 = a3;
    a3 = local_178;
    local_178 = t0;
    t0 = local_200;
    t8 = t8 + a3;
    a3 = local_1ac;
    t0 = t0 & 63;
    local_17c = t0;
    a3 = a3 & 63;
    local_174 = a3;
    a3 = local_190;
    t0 = s3 + a3;
    local_180 = t0;
    t0 = local_214;
    s3 = local_194;
    a3 = local_19c;
    t0 = t0 & 63;
    local_184 = t0;
    t0 = s3 + a3;
    local_188 = t0;
    t0 = local_228;
    s3 = local_1a0;
    t0 = t0 & 63;
    local_18c = t0;
    a3 = local_1a4;
    a2 = local_298;
    local_198 = a0;
    t0 = s3 + a3;

    /* fragment 56: StackAccess */
    a3 = local_1b0;
    s3 = local_1b4;
    a2 = a2 & 63;
    local_1a8 = a2;
    a2 = a3 + s3;
    a3 = local_1b8;
    s3 = local_1bc;
    a0 = local_270;
    local_1a0 = a1;
    a1 = a3 + s3;
    a3 = local_1c4;
    a0 = a0 & 63;
    s3 = local_1cc;
    t5 = t5 + a3;
    local_19c = a0;
    a3 = local_1c8;
    a0 = local_2b0;
    v1 = local_2e8;
    local_1b8 = a1;
    a1 = local_2f8;
    v0 = local_314;
    local_190 = t0;
    local_1ac = a2;
    t0 = local_248;
    a2 = a3 + s3;
    a0 = a0 & 63;
    a3 = local_1d0;
    local_1b0 = a0;
    a0 = local_1e8;
    v1 = v1 & 1;

    /* fragment 57: Arithmetic */
    a1 = a1 << 24;
    t0 = t0 & 63;

    /* fragment 58: StackAccess */
    local_1b4 = v1;
    local_1bc = a1;
    v1 = a3 << 18;
    a1 = v0 << 16;
    local_194 = t0;
    local_1c0 = a1;
    local_1cc = a2;
    local_1d0 = v1;
    local_1d4 = a0;
    a3 = local_1ec;
    s3 = local_1f8;
    v0 = local_344;
    a1 = a3 + s3;
    s3 = local_204;
    a3 = local_1fc;
    a2 = v0 << 24;
    v0 = local_354;
    v1 = a3 + s3;
    a3 = local_20c;
    s3 = local_210;
    a0 = v0 << 24;
    local_1ec = a1;
    s3 = a3 + s3;
    a3 = local_218;
    v0 = local_384;
    local_20c = s3;
    a1 = a3 << 18;
    s3 = local_224;
    a3 = local_220;
    local_204 = v1;

    /* fragment 59: StackAccess */
    v1 = local_394;
    a3 = a3 + s3;
    local_200 = a2;
    s3 = v0 << 24;
    a2 = local_21c;
    v0 = local_398;
    v1 = v1 << 24;
    local_214 = a2;
    local_218 = a3;
    local_21c = s3;
    a3 = local_22c;
    s3 = local_230;
    local_224 = v1;
    a2 = local_3a0;
    v1 = v0 << 16;
    v0 = local_3a8;
    a3 = a3 + s3;
    local_208 = a0;
    a2 = a2 << 16;
    a0 = v0 << 16;
    local_210 = a1;
    local_220 = a3;
    local_228 = v1;
    local_22c = a2;
    local_230 = a0;
    v0 = local_238;
    v1 = local_258;
    s3 = s7 << 16;
    t1 = t1 + v0;
    v0 = local_240;

    /* fragment 60: StackAccess */
    local_238 = t1;
    s7 = s3 | s7;
    t1 = v0 << 20;
    v0 = local_250;
    local_240 = t1;
    s3 = local_168;
    t1 = v0 + v1;
    v0 = local_260;
    v1 = local_2a0;
    local_248 = t1;
    t0 = v0 << 18;
    v0 = local_268;
    t1 = 6;
    a3 = v0 + s4;
    s4 = local_388;
    v0 = local_280;
    a2 = s4 << 24;
    s4 = t9 + s2;
    t9 = local_160;
    s2 = local_164;
    a1 = s5 + v0;
    v0 = local_288;
    s2 = t9 + s2;
    t9 = local_16c;
    local_1c4 = s2;
    a0 = v0 << 27;
    s2 = s3 + t9;
    t9 = local_170;
    local_1a4 = s2;
    v0 = local_290;

    /* fragment 61: Arithmetic */
    s2 = t2 + t9;

    /* fragment 62: StackAccess */
    t9 = local_174;
    v1 = v0 + v1;
    local_1f8 = s4;
    t8 = t8 + t9;
    local_164 = t8;
    t8 = t3 + t7;
    t7 = local_178;
    local_160 = t8;
    v0 = local_2a8;
    t8 = t6 + t7;
    t6 = local_17c;
    local_168 = t8;
    local_1e8 = s2;
    t8 = s8 + t6;
    local_16c = t8;
    t6 = local_180;
    t7 = local_184;
    t3 = local_2b8;
    t2 = local_334;
    t8 = t6 + t7;
    t6 = local_188;
    t7 = local_18c;
    local_170 = t8;
    a2 = a3 + a2;
    t8 = t6 + t7;
    t6 = local_190;
    t7 = local_194;
    local_174 = t8;
    v0 = v0 << 27;
    t8 = t6 + t7;

    /* fragment 63: StackAccess */
    t6 = local_198;
    t7 = local_19c;
    local_178 = t8;
    a0 = a1 + a0;
    t8 = t6 + t7;
    t7 = local_1a8;
    t6 = local_1a0;
    local_17c = t8;
    v0 = v1 + v0;
    t8 = t6 + t7;
    t6 = local_1ac;
    t7 = local_1b0;
    local_180 = t8;
    t7 = t6 + t7;
    t6 = local_1b4;
    local_1a8 = t7;
    t7 = t3 << 1;
    local_1fc = t7;
    t7 = t4 + t6;
    t4 = local_1b8;
    t6 = local_1bc;
    local_1ac = t7;
    t6 = t4 + t6;
    t4 = local_1c0;
    local_1c8 = t6;
    s8 = t5 + t4;
    t4 = local_1cc;
    t5 = local_1d0;
    t6 = t4 + t5;
    t4 = local_1d4;

    /* fragment 64: StackAccess */
    local_184 = t6;
    t6 = t4 + t2;
    local_1cc = t6;
    t4 = local_1ec;
    t5 = local_200;
    s3 = local_20c;
    t2 = local_374;
    t6 = t4 + t5;
    t4 = local_204;
    t5 = local_208;
    local_1b0 = t6;
    t3 = local_3ac;
    t6 = t4 + t5;
    t4 = local_210;
    local_1d0 = t6;
    t5 = local_224;
    t6 = s3 + t4;
    t4 = local_214;
    local_188 = t6;
    s3 = local_21c;
    t6 = t4 + t2;
    t4 = local_218;
    local_1d4 = t6;
    t2 = local_39c;
    t6 = t4 + s3;
    t4 = local_220;
    local_18c = t6;
    local_19c = a2;
    t5 = t4 + t5;
    t4 = local_228;

    /* fragment 65: StackAccess */
    local_190 = t5;
    t5 = t4 + t2;
    t2 = local_3a4;
    t4 = local_22c;
    local_1b4 = t5;
    t4 = t4 + t2;
    t2 = local_230;
    local_1b8 = t4;
    t4 = t2 + t3;
    t2 = local_238;
    t3 = local_240;
    local_194 = t4;
    t3 = t2 + t3;
    t2 = local_248;
    local_198 = t3;
    t0 = t2 + t0;
    local_1bc = t0;
    a2 = local_278;
    local_1a0 = a0;
    local_200 = v0;
    a2 = a2 & 63;

    /* fragment 66: Branch */
    local_1ec = a2;
    if (s0 == t1) { goto H264E_T32V_SliceInit0x617c; }

    /* fragment 67: Arithmetic */
    v0 = 7;

    /* fragment 68: Branch */
    if (s0 == v0) { goto H264E_T32V_SliceInit0x9c6c; }

    /* fragment 69: ConstantLoad */
    v0 = 0x81320310;

    /* fragment 70: StackAccess */
    local_214 = v0;
    local_210 = 0;

H264E_T32V_SliceInit0x133c:
    /* fragment 71: MemoryAccess */
    a0 = *(uint8_t *)((char *)s6 + 189);
    v0 = *(uint8_t *)((char *)s6 + 182);
    v1 = *(uint8_t *)((char *)s6 + 175);
    a2 = *(uint8_t *)((char *)s6 + 168);
    a0 = a0 << 15;
    a1 = *(uint8_t *)((char *)s6 + 161);
    v0 = v0 << 14;
    v0 = a0 + v0;
    v1 = v1 << 13;
    a0 = *(uint8_t *)((char *)s6 + 154);
    v0 = v0 + v1;
    a2 = a2 << 12;
    v1 = *(uint8_t *)((char *)s6 + 147);
    v0 = v0 + a2;
    a2 = a1 << 11;
    a1 = *(uint8_t *)((char *)s6 + 140);
    v0 = v0 + a2;
    a2 = a0 << 10;
    a0 = *(uint8_t *)((char *)s6 + 133);
    v0 = v0 + a2;
    a2 = v1 << 9;
    v1 = *(uint8_t *)((char *)s6 + 126);
    v0 = v0 + a2;
    a2 = a1 << 8;
    a1 = *(uint8_t *)((char *)s6 + 119);
    v0 = v0 + a2;
    a2 = a0 << 7;
    a0 = *(uint8_t *)((char *)s6 + 112);
    v0 = v0 + a2;
    a2 = v1 << 6;

    /* fragment 72: MemoryAccess */
    v1 = *(uint8_t *)((char *)s6 + 105);
    v0 = v0 + a2;
    a1 = a1 << 5;
    a2 = *(uint8_t *)((char *)s6 + 98);
    v0 = v0 + a1;
    a0 = a0 << 4;
    a1 = *(uint8_t *)((char *)s6 + 91);
    a0 = v0 + a0;
    v0 = v1 << 3;
    v0 = a0 + v0;
    a2 = a2 << 2;
    v1 = *(uint8_t *)((char *)s6 + 84);
    a2 = v0 + a2;
    a1 = a1 << 1;
    a1 = a2 + a1;
    v0 = a1 + v1;
    local_1c0 = v0;
    a3 = s6 + 107;
    t7 = (uintptr_t)&local_108;
    t4 = s6 + 372;
    t6 = (uintptr_t)&local_128;
    t5 = (uintptr_t)&local_118;
    t8 = s6 + 219;

H264E_T32V_SliceInit0x1410:
    /* fragment 73: MemoryAccess */
    t0 = *(uint8_t *)((char *)a3 + 0);
    a2 = *(uint8_t *)((char *)a3 + -1);
    a1 = *(uint8_t *)((char *)a3 + -7);
    a0 = *(uint8_t *)((char *)a3 + -8);
    v1 = *(uint8_t *)((char *)a3 + -14);
    t1 = t0 << 26;
    a2 = a2 << 24;
    a1 = a1 & 63;
    v0 = *(uint8_t *)((char *)a3 + -15);
    t0 = t1 + a2;
    t2 = *(uint8_t *)((char *)a3 + -21);
    a1 = a1 << 18;
    a2 = t0 + a1;
    a0 = a0 << 16;
    v1 = v1 << 10;
    t1 = *(uint16_t *)((char *)t4 + 2);
    t0 = *(uint16_t *)((char *)t4 + -16);
    a1 = a2 + a0;
    v1 = v1 & 65535;
    a0 = a1 + v1;
    t9 = *(uint8_t *)((char *)a3 + -22);
    t3 = *(uint16_t *)((char *)t4 + 0);
    a2 = *(uint16_t *)((char *)t4 + -18);
    v1 = v0 << 8;
    v0 = t2 << 2;
    v1 = a0 + v1;
    v0 = v0 & 255;
    v0 = v1 + v0;
    a0 = t1 << 16;
    v1 = t0 << 16;

    /* fragment 74: Arithmetic */
    v0 = v0 + t9;
    a0 = a0 + t3;
    v1 = v1 + a2;
    a3 = a3 + 28;

    /* fragment 75: MemoryAccess */
    *(uint32_t *)((char *)t7 + 0) = v0;
    *(uint32_t *)((char *)t6 + 0) = a0;
    *(uint32_t *)((char *)t5 + 0) = v1;
    t7 = t7 + 4;
    t4 = t4 + 4;
    t6 = t6 + 4;

    /* fragment 76: Branch */
    t5 = t5 + 4;
    if (t8 != a3) { goto H264E_T32V_SliceInit0x1410; }

    /* fragment 77: StackAccess */
    a3 = local_1f4;
    a2 = s6 + 89;
    s2 = (uintptr_t)&local_bc;

H264E_T32V_SliceInit0x14c4:
    /* fragment 78: MemoryAccess */
    v1 = *(uint8_t *)((char *)a2 + 1);
    t0 = *(uint8_t *)((char *)a2 + 0);
    a1 = *(uint8_t *)((char *)a2 + -1);
    t1 = *(uint8_t *)((char *)a2 + -2);
    a0 = v1 << 24;
    v1 = t0 << 16;
    v1 = a0 + v1;
    v0 = a1 << 8;
    v0 = v1 + v0;
    v0 = v0 + t1;
    *(uint32_t *)((char *)a3 + 0) = v0;
    a3 = a3 + 4;

    /* fragment 79: Branch */
    a2 = a2 + 7;
    if (a3 != s2) { goto H264E_T32V_SliceInit0x14c4; }

    /* fragment 80: Arithmetic */
    a2 = s6 + 391;
    t7 = (uintptr_t)&local_154;
    t6 = (uintptr_t)&local_14c;
    t5 = (uintptr_t)&local_144;
    t8 = s6 + 399;

H264E_T32V_SliceInit0x1510:
    /* fragment 81: MemoryAccess */
    a3 = *(uint8_t *)((char *)a2 + -1);
    t4 = *(uint8_t *)((char *)a2 + 0);
    a0 = *(uint8_t *)((char *)a2 + 412);
    a1 = *(uint8_t *)((char *)a2 + -2);
    t9 = *(uint8_t *)((char *)a2 + 411);
    v1 = *(uint8_t *)((char *)a2 + 413);
    t1 = *(uint16_t *)((char *)a2 + -127);
    v0 = *(uint8_t *)((char *)a2 + 414);
    t3 = *(uint8_t *)((char *)a2 + -3);
    t2 = *(uint16_t *)((char *)a2 + -129);
    t0 = a3 << 16;
    a0 = a0 << 8;
    a3 = t4 << 24;
    a3 = t0 + a3;
    a0 = a0 + t9;
    a1 = a1 << 8;
    v1 = v1 << 16;
    a1 = a3 + a1;
    v1 = a0 + v1;
    a3 = t1 << 16;
    v0 = v0 << 24;
    a0 = a1 + t3;
    v0 = v1 + v0;
    a1 = a3 + t2;
    a2 = a2 + 4;
    *(uint32_t *)((char *)t7 + 0) = a0;
    *(uint32_t *)((char *)t6 + 0) = a1;
    *(uint32_t *)((char *)t5 + 0) = v0;
    t7 = t7 + 4;
    t6 = t6 + 4;

    /* fragment 82: Branch */
    t5 = t5 + 4;
    if (t8 != a2) { goto H264E_T32V_SliceInit0x1510; }

    /* fragment 83: StackAccess */
    local_218 = s6;
    s5 = (uintptr_t)&local_138;
    a2 = s6;
    s3 = s6;
    s4 = 0;

H264E_T32V_SliceInit0x15a4:
    /* fragment 84: MemoryAccess */
    t5 = *(uint8_t *)((char *)a2 + 407);
    t8 = *(uint8_t *)((char *)s3 + 250);
    t7 = *(uint8_t *)((char *)a2 + 399);
    t6 = *(uint8_t *)((char *)a2 + 403);
    a0 = *(uint8_t *)((char *)a2 + 408);
    v1 = *(uint8_t *)((char *)a2 + 406);
    t2 = *(uint8_t *)((char *)s3 + 251);
    t4 = *(uint8_t *)((char *)s3 + 253);
    t1 = *(uint8_t *)((char *)a2 + 400);
    t0 = *(uint8_t *)((char *)a2 + 398);
    a3 = *(uint8_t *)((char *)a2 + 404);
    a1 = *(uint8_t *)((char *)a2 + 402);
    v0 = *(uint8_t *)((char *)a2 + 405);
    s0 = *(uint8_t *)((char *)s3 + 252);
    t3 = *(uint8_t *)((char *)a2 + 397);
    t9 = *(uint8_t *)((char *)a2 + 401);
    t5 = t5 << 8;
    a0 = t5 + a0;
    t8 = t8 << 8;
    t7 = t7 << 8;
    t6 = t6 << 8;
    v1 = v1 << 16;
    t4 = t4 << 16;
    t1 = t7 + t1;
    a3 = t6 + a3;
    v1 = a0 + v1;
    t2 = t8 + t2;
    t0 = t0 << 16;
    a1 = a1 << 16;
    v0 = v0 << 24;

    /* fragment 85: Arithmetic */
    t2 = t2 + t4;
    t0 = t1 + t0;
    a1 = a3 + a1;
    v0 = v1 + v0;
    t4 = s0 << 24;
    t3 = t3 << 24;
    t1 = t9 << 24;

    /* fragment 86: MemoryAccess */
    *(uint32_t *)((char *)s2 + 8) = v0;
    t2 = t2 + t4;
    a3 = t0 + t3;
    a0 = a1 + t1;
    s4 = s4 + 1;
    v0 = 3;
    *(uint32_t *)((char *)s5 + 0) = t2;
    *(uint32_t *)((char *)s2 + 0) = a3;
    *(uint32_t *)((char *)s2 + 4) = a0;
    s3 = s3 + 4;
    s5 = s5 + 4;
    a2 = a2 + 12;

    /* fragment 87: Branch */
    s2 = s2 + 12;
    if (s4 != v0) { goto H264E_T32V_SliceInit0x15a4; }

    /* fragment 88: Arithmetic */
    t8 = s6 + 439;
    s0 = (uintptr_t)&local_f4;
    t9 = (uintptr_t)&local_e0;
    s2 = s6 + 474;

H264E_T32V_SliceInit0x1680:
    /* fragment 89: MemoryAccess */
    t5 = *(uint8_t *)((char *)t8 + -1);
    v1 = *(uint8_t *)((char *)t8 + 34);
    a1 = *(uint8_t *)((char *)t8 + 35);
    s4 = *(uint8_t *)((char *)t8 + 0);
    s3 = *(uint8_t *)((char *)t8 + -2);
    v0 = *(uint8_t *)((char *)t8 + 33);
    a3 = *(uint8_t *)((char *)t8 + -3);
    s5 = *(uint8_t *)((char *)t8 + 32);
    a2 = *(uint8_t *)((char *)t8 + -4);
    t7 = *(uint8_t *)((char *)t8 + 31);
    v1 = v1 << 4;
    t5 = t5 << 4;
    a0 = v1 & 255;
    t6 = *(uint8_t *)((char *)t8 + -5);
    t3 = *(uint8_t *)((char *)t8 + 30);
    v1 = a1 & 15;
    t5 = t5 & 255;
    s4 = s4 & 15;
    s3 = s3 & 15;
    v0 = v0 & 15;
    v1 = a0 + v1;
    t2 = *(uint8_t *)((char *)t8 + -6);
    t1 = *(uint8_t *)((char *)t8 + 29);
    t0 = t5 + s4;
    s3 = s3 << 8;
    t4 = a3 << 12;
    v0 = v0 << 8;
    a0 = s5 << 12;
    v0 = v1 + v0;
    t0 = t0 + s3;

    /* fragment 90: Arithmetic */
    a0 = a0 & 65535;
    v1 = t7 & 15;
    a3 = t4 & 65535;
    a2 = a2 & 15;
    a3 = t0 + a3;
    a1 = v0 + a0;
    a2 = a2 << 16;
    v0 = v1 << 16;
    t0 = t6 & 15;
    v1 = t3 & 15;
    a0 = a1 + v0;
    a2 = a3 + a2;
    t0 = t0 << 20;
    a3 = t2 & 15;
    v1 = v1 << 20;
    v0 = t1 & 15;
    a1 = a2 + t0;
    v1 = a0 + v1;
    a2 = a3 << 24;
    v0 = v0 << 24;
    a0 = a1 + a2;
    v0 = v1 + v0;
    t8 = t8 + 7;

    /* fragment 91: MemoryAccess */
    *(uint32_t *)((char *)s0 + 0) = a0;
    *(uint32_t *)((char *)t9 + 0) = v0;
    s0 = s0 + 4;

    /* fragment 92: Branch */
    t9 = t9 + 4;
    if (s2 != t8) { goto H264E_T32V_SliceInit0x1680; }

    /* fragment 93: StackAccess */
    a0 = local_1f8;
    a1 = 2147614720;
    a3 = a1 + 12;
    v0 = a0 >> 24;
    v1 = a0 & 255;
    v1 = v1 + v0;
    v0 = v1 + v0;
    v0 = v0 << 20;
    v0 = v0 | a1;
    *(uint32_t *)((char *)s1 + 0) = a0;
    *(uint32_t *)((char *)s1 + 4) = v0;
    v0 = local_40c;
    v1 = s7 & 255;
    *(uint32_t *)((char *)s1 + 8) = v0;
    v0 = local_440;
    *(uint32_t *)((char *)s1 + 12) = v0;
    v0 = *(uint32_t *)((char *)s6 + 36);
    *(uint32_t *)((char *)s1 + 16) = v0;
    a0 = *(uint32_t *)((char *)s6 + 36);
    v0 = s7 >> 24;
    v0 = v1 + v0;
    a2 = a0 >> 24;
    v1 = a0 & 255;
    a2 = v1 + a2;
    a2 = a2 + 12;
    v1 = a2 + v1;
    v1 = v1 + a0;

    /* fragment 94: Arithmetic */
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | a3;

    /* fragment 95: MemoryAccess */
    *(uint32_t *)((char *)s1 + 20) = v1;
    a2 = *(uint32_t *)((char *)s6 + 40);
    v1 = v0 + 20;
    *(uint32_t *)((char *)s1 + 24) = a2;
    v0 = *(uint32_t *)((char *)s6 + 40);
    v1 = v1 + a0;
    a3 = v0 >> 24;
    a0 = v0 & 255;
    a0 = a0 + a3;
    a0 = a0 + 16;
    a0 = a0 + a3;
    v0 = a0 + v0;
    v1 = v1 + a2;
    v0 = v0 & 1023;
    v1 = v1 & 1023;
    v0 = v0 << 20;
    a2 = a1 + 16;
    v1 = v1 << 20;
    a0 = a1 + 20;
    v0 = v0 | a2;
    v1 = v1 | a0;
    *(uint32_t *)((char *)s1 + 28) = v0;
    *(uint32_t *)((char *)s1 + 32) = s7;
    *(uint32_t *)((char *)s1 + 36) = v1;
    v0 = *(uint8_t *)((char *)s6 + 2164);
    v1 = 6;

    /* fragment 96: Branch */
    a1 = a1 + 28;
    if (v0 == v1) { goto H264E_T32V_SliceInit0x6110; }

    /* fragment 97: Arithmetic */
    s1 = s1 + 40;

H264E_T32V_SliceInit0x1870:
    /* fragment 98: Arithmetic */
    v1 = 7;

    /* fragment 99: Branch */
    if (v0 == v1) { goto H264E_T32V_SliceInit0x60a0; }

H264E_T32V_SliceInit0x187c:
    /* fragment 100: Arithmetic */
    v1 = s8 >> 24;
    v0 = s8 & 255;
    v0 = v0 + v1;
    v1 = v0 + 32;
    v0 = (s8 >> 8) & 0xff;
    v0 = v1 + v0;
    v1 = (s8 >> 16) & 0xff;
    v0 = v0 + v1;
    v0 = v0 & 1023;
    a1 = 2147614720;
    v1 = a1 + 32;
    v0 = v0 << 20;
    v0 = v0 | v1;

    /* fragment 101: MemoryAccess */
    *(uint32_t *)((char *)s1 + 0) = s8;
    *(uint32_t *)((char *)s1 + 4) = v0;
    v1 = *(uint8_t *)((char *)s6 + 2164);
    v0 = 6;

    /* fragment 102: Branch */
    a0 = 2147483648;
    if (v1 == v0) { goto H264E_T32V_SliceInit0x5fb4; }

    /* fragment 103: Arithmetic */
    v0 = s1 + 8;

H264E_T32V_SliceInit0x18cc:
    /* fragment 104: Arithmetic */
    a0 = 7;

    /* fragment 105: Branch */
    a1 = 2147483648;
    if (v1 == a0) { goto H264E_T32V_SliceInit0x5ee0; }

H264E_T32V_SliceInit0x18d8:
    /* fragment 106: StackAccess */
    a1 = local_1fc;
    a2 = 2147614720;
    a0 = a1 >> 8;
    v1 = a1 & 255;
    v1 = v1 + a0;
    v1 = v1 + 7;
    a0 = a2 + 772;
    v1 = v1 << 20;
    v1 = v1 | a0;
    *(uint32_t *)((char *)v0 + 0) = a1;
    *(uint32_t *)((char *)v0 + 4) = v1;
    v1 = 2202140672;
    v1 = v1 + 52;
    *(uint32_t *)((char *)v0 + 8) = 0;
    *(uint32_t *)((char *)v0 + 12) = v1;
    v1 = *(uint8_t *)((char *)s6 + 2164);
    a0 = 6;

    /* fragment 107: Branch */
    if (v1 == a0) { goto H264E_T32V_SliceInit0x635c; }

    /* fragment 108: Arithmetic */
    v0 = v0 + 16;

H264E_T32V_SliceInit0x1928:
    /* fragment 109: Arithmetic */
    a0 = 7;

    /* fragment 110: Branch */
    if (v1 == a0) { goto H264E_T32V_SliceInit0x62ac; }

H264E_T32V_SliceInit0x1934:
    /* fragment 111: StackAccess */
    t2 = local_1a4;
    t3 = local_1c8;
    s2 = local_13c;
    a1 = t2 & 255;
    v1 = t2 >> 24;
    v1 = a1 + v1;
    a1 = local_130;
    a2 = t3 & 255;
    a0 = t3 >> 24;
    t1 = a1 >> 24;
    a0 = a2 + a0;
    a1 = local_12c;
    a2 = local_1ac;
    s8 = v1 + 155;
    t0 = a2 & 255;
    a3 = a2 >> 16;
    a1 = local_130;
    t9 = t0 + a3;
    t0 = local_1c4;
    a1 = a1 + t1;
    s0 = a1 + 76;
    a3 = local_12c;
    a1 = t0 & 255;
    local_1f8 = a1;
    a1 = local_12c;
    t1 = local_128;
    v1 = local_140;
    a3 = a3 >> 24;

    /* fragment 112: Arithmetic */
    a2 = (t3 >> 8) & 0xff;
    a1 = a1 + a3;
    a0 = a0 + 168;
    t6 = (t1 >> 8) & 0xff;
    s7 = t0 >> 8;
    a3 = t1 >> 24;
    t0 = (t2 >> 8) & 0xff;
    a0 = a0 + a2;
    s1 = a1 + 72;
    a1 = (v1 >> 8) & 0xff;
    v1 = t1 & 255;

    /* fragment 113: StackAccess */
    t1 = local_140;
    local_1fc = t0;
    local_204 = a0;
    t0 = s2 >> 24;
    a0 = local_140;
    s2 = local_138;
    a2 = t1 >> 24;
    v1 = v1 + a3;
    t1 = local_13c;
    a0 = a0 + a2;
    a2 = local_13c;
    s2 = local_150;
    a2 = a2 + t0;
    t1 = local_14c;
    s2 = local_138;
    local_20c = t1;
    t5 = s2 >> 24;
    s2 = local_150;
    t1 = local_138;
    s3 = local_138;
    t4 = s2 >> 24;
    s2 = local_14c;
    t1 = t1 + t5;
    t5 = local_140;
    t1 = t1 + 180;

    /* fragment 114: Arithmetic */
    a3 = t1 + a3;
    s2 = (s2 >> 8) & 0xff;

    /* fragment 115: StackAccess */
    t1 = local_150;
    local_208 = s2;
    s3 = local_13c;
    t5 = local_128;
    s1 = s1 + t7;
    a0 = a0 + 188;
    t7 = local_12c;
    t1 = t1 + t4;
    s0 = s0 + t8;
    t1 = t1 + 176;
    t8 = local_1f8;
    a1 = a0 + a1;
    t5 = local_1ac;
    t0 = t1 + t0;
    a2 = a2 + 184;
    a2 = a2 + t2;
    t0 = t0 + s5;
    v1 = v1 + 68;
    t7 = local_130;
    v1 = v1 + t6;
    t0 = t0 & 1023;
    t5 = t8 + s7;
    s7 = local_14c;
    t0 = t0 << 20;
    local_1f8 = t0;

    /* fragment 116: Arithmetic */
    t1 = (t7 >> 16) & 0xff;

    /* fragment 117: StackAccess */
    t0 = local_14c;
    t7 = s7 >> 24;
    t1 = s0 + t1;
    s7 = local_1a4;
    t9 = t9 + 158;
    a0 = v1 + a0;
    t1 = t1 & 1023;
    v1 = 2147614720;
    t8 = local_1fc;
    t6 = t9 + t6;
    t0 = t0 + t7;
    t1 = t1 << 20;
    t7 = v1 + 76;
    t1 = t1 | t7;
    t7 = local_1ac;
    s7 = v1 + 668;
    t6 = t6 << 20;
    t6 = t6 | s7;
    t5 = t5 + 173;
    s7 = 2147614720;
    t8 = s8 + t8;
    s7 = s7 | 428;
    s8 = local_204;
    t5 = t5 << 20;
    *(uint32_t *)((char *)v0 + 0) = t7;
    t5 = t5 | s7;
    *(uint32_t *)((char *)v0 + 4) = t6;
    s7 = local_1a4;
    t6 = local_1c4;

    /* fragment 118: Arithmetic */
    t4 = t8 + t4;
    s5 = v1 + 920;
    a1 = a1 + s2;
    t3 = (t3 >> 16) & 0xff;

    /* fragment 119: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 120: Arithmetic */
    t4 = t4 << 20;

    /* fragment 121: StackAccess */
    t8 = local_20c;
    t4 = t4 | s5;
    t3 = s8 + t3;
    *(uint32_t *)((char *)v0 + 8) = t6;
    t3 = t3 & 1023;
    *(uint32_t *)((char *)v0 + 12) = t5;
    t0 = t0 + 172;
    *(uint32_t *)((char *)v0 + 16) = s7;
    *(uint32_t *)((char *)v0 + 20) = t4;
    t4 = local_1c8;
    a3 = a3 + s4;
    t0 = t0 + s2;
    s4 = v1 + 168;
    t3 = t3 << 20;
    t3 = t3 | s4;
    t0 = t0 + t8;
    *(uint32_t *)((char *)v0 + 24) = t4;
    t0 = t0 & 1023;
    *(uint32_t *)((char *)v0 + 28) = t3;
    t3 = local_14c;
    s8 = v1 + 172;
    t0 = t0 << 20;
    t0 = t0 | s8;
    s4 = local_1f8;
    *(uint32_t *)((char *)v0 + 32) = t3;
    *(uint32_t *)((char *)v0 + 36) = t0;
    t0 = local_150;
    a2 = a2 + s3;
    s3 = v1 + 176;

    /* fragment 122: Arithmetic */
    s3 = s4 | s3;

    /* fragment 123: MemoryAccess */
    *(uint32_t *)((char *)v0 + 40) = t0;
    a3 = a3 & 1023;
    *(uint32_t *)((char *)v0 + 44) = s3;
    t0 = local_138;
    s2 = v1 + 180;
    a3 = a3 << 20;
    a3 = a3 | s2;
    *(uint32_t *)((char *)v0 + 48) = t0;
    a2 = a2 & 1023;
    *(uint32_t *)((char *)v0 + 52) = a3;
    a3 = local_13c;
    t2 = s1 + t2;
    a2 = a2 << 20;
    s1 = v1 + 184;
    a2 = a2 | s1;
    t0 = local_114;
    *(uint32_t *)((char *)v0 + 56) = a3;
    a1 = a1 & 1023;
    *(uint32_t *)((char *)v0 + 60) = a2;
    a2 = local_140;
    s0 = v1 + 188;
    a1 = a1 << 20;
    a1 = a1 | s0;
    t0 = local_7c;
    *(uint32_t *)((char *)v0 + 64) = a2;
    a0 = a0 & 1023;
    *(uint32_t *)((char *)v0 + 68) = a1;
    a1 = local_128;
    t9 = v1 + 68;

    /* fragment 124: Arithmetic */
    a0 = a0 << 20;
    a0 = a0 | t9;
    s0 = (t0 >> 8) & 0xff;

    /* fragment 125: StackAccess */
    t0 = local_114;
    *(uint32_t *)((char *)v0 + 72) = a1;
    *(uint32_t *)((char *)v0 + 76) = a0;
    a0 = local_12c;
    a1 = t0 >> 24;
    t0 = local_7c;
    *(uint32_t *)((char *)v0 + 80) = a0;
    t2 = t2 & 1023;
    a0 = local_130;
    t8 = v1 + 72;
    t2 = t2 << 20;
    t2 = t2 | t8;
    a2 = t0 >> 24;
    t0 = local_124;
    *(uint32_t *)((char *)v0 + 84) = t2;
    *(uint32_t *)((char *)v0 + 88) = a0;
    a0 = local_114;
    s2 = local_134;
    s3 = local_118;
    s4 = local_11c;
    s5 = local_120;
    s7 = local_108;
    s8 = local_10c;
    a1 = a0 + a1;
    local_1a4 = t0;
    a0 = local_7c;
    *(uint32_t *)((char *)v0 + 92) = t1;
    t1 = local_110;
    t4 = local_124;

    /* fragment 126: Arithmetic */
    a2 = a0 + a2;
    t2 = (t1 >> 8) & 0xff;
    a0 = s8 & 255;
    t1 = s8 >> 24;
    t6 = t4 >> 24;
    t1 = a0 + t1;
    a0 = (t4 >> 8) & 0xff;
    t4 = t4 & 255;
    t4 = t4 + t6;
    t4 = t4 + 208;
    a0 = t4 + a0;

    /* fragment 127: StackAccess */
    t4 = local_110;
    a1 = a1 + 96;
    t3 = local_110;
    t1 = t1 + 88;
    t1 = t1 + t0;
    a3 = a1 + a3;
    t0 = local_110;
    a1 = s7 & 255;
    t4 = s7 >> 24;
    t9 = s4 >> 24;
    t4 = a1 + t4;
    a1 = s4 & 255;
    t3 = t3 >> 24;
    a1 = a1 + t9;
    t0 = t0 + t3;
    a1 = a1 + 200;
    t9 = local_1a4;
    t6 = local_114;
    a1 = a1 + t8;
    t0 = t0 + 92;
    t0 = t0 + t2;
    a1 = a1 + s1;
    t4 = t4 + 84;

    /* fragment 128: Arithmetic */
    t4 = t4 + t2;
    a1 = a1 & 1023;
    a0 = a0 + t9;
    t6 = (t6 >> 16) & 0xff;
    t9 = t4 + t5;
    t5 = t1 + t3;
    t1 = a1 << 20;
    t3 = a3 + t6;

    /* fragment 129: StackAccess */
    t8 = local_7c;
    a3 = t9 & 1023;
    a1 = s5 & 255;
    t9 = t1;
    t1 = s5 >> 24;
    a1 = a1 + t1;
    a1 = a1 + 204;
    a2 = a2 + 100;
    t6 = s2 >> 24;
    t1 = a1 + t2;
    a2 = a2 + s0;
    a1 = s2 & 255;
    t4 = t0 + t7;
    a2 = a2 + t8;
    a1 = a1 + t6;
    t0 = a0 & 1023;
    t1 = t1 + t7;
    a0 = a2 & 1023;
    t7 = s3 & 255;
    a1 = a1 + 80;
    t2 = s3 >> 24;
    a2 = a1 + a2;
    t2 = t7 + t2;
    a2 = a2 + a1;
    t2 = t2 + 196;

    /* fragment 130: Arithmetic */
    a1 = (s3 >> 8) & 0xff;
    a1 = t2 + a1;
    t2 = (s3 >> 16) & 0xff;

    /* fragment 131: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 132: Arithmetic */
    a1 = a1 + t2;
    a1 = a1 & 1023;
    t2 = v1 + 196;
    a2 = a2 & 1023;
    a1 = a1 << 20;
    s0 = v1 + 80;
    a1 = a1 | t2;
    a2 = a2 << 20;
    t2 = s1;
    a2 = a2 | s0;
    t2 = t2 & 255;
    s0 = (s1 >> 8) & 0xff;
    s1 = s1 >> 16;

    /* fragment 133: MemoryAccess */
    *(uint32_t *)((char *)v0 + 96) = s2;
    t2 = t2 + s1;
    *(uint32_t *)((char *)v0 + 100) = a2;
    t1 = t1 & 1023;
    *(uint32_t *)((char *)v0 + 104) = s3;
    *(uint32_t *)((char *)v0 + 108) = a1;
    a1 = local_124;
    t7 = v1 + 204;
    t8 = v1 + 200;
    t1 = t1 << 20;
    t2 = t2 + 192;
    t8 = t9 | t8;
    t1 = t1 | t7;
    t2 = t2 + s0;
    a3 = a3 << 20;
    s0 = v1 + 84;
    *(uint32_t *)((char *)v0 + 112) = s4;
    t6 = v1 + 208;
    *(uint32_t *)((char *)v0 + 116) = t8;
    a3 = a3 | s0;
    *(uint32_t *)((char *)v0 + 120) = s5;
    s0 = local_1c0;
    *(uint32_t *)((char *)v0 + 124) = t1;
    t5 = t5 & 1023;
    *(uint32_t *)((char *)v0 + 128) = a1;
    t0 = t0 << 20;
    a1 = local_110;
    t7 = 2147614720;
    t0 = t0 | t6;
    t7 = t7 | 192;

    /* fragment 134: Arithmetic */
    t6 = v1 + 88;
    t5 = t5 << 20;
    t2 = t2 << 20;
    t2 = t2 | t7;
    t5 = t5 | t6;

    /* fragment 135: MemoryAccess */
    *(uint32_t *)((char *)v0 + 132) = t0;
    t4 = t4 & 1023;
    *(uint32_t *)((char *)v0 + 136) = s0;
    t3 = t3 & 1023;
    *(uint32_t *)((char *)v0 + 140) = t2;
    *(uint32_t *)((char *)v0 + 144) = s7;
    *(uint32_t *)((char *)v0 + 148) = a3;
    *(uint32_t *)((char *)v0 + 152) = s8;
    *(uint32_t *)((char *)v0 + 156) = t5;
    *(uint32_t *)((char *)v0 + 160) = a1;
    a1 = local_114;
    t7 = v1 + 92;
    t9 = v1 + 96;
    t4 = t4 << 20;
    t3 = t3 << 20;
    t4 = t4 | t7;
    t3 = t3 | t9;
    *(uint32_t *)((char *)v0 + 164) = t4;
    *(uint32_t *)((char *)v0 + 168) = a1;
    *(uint32_t *)((char *)v0 + 172) = t3;
    t0 = local_a4;
    t6 = v1 + 100;
    a0 = a0 << 20;
    a0 = a0 | t6;
    t0 = local_a8;
    a1 = local_7c;
    s8 = local_9c;
    t0 = local_a4;

    /* fragment 136: MemoryAccess */
    *(uint32_t *)((char *)v0 + 176) = a1;
    *(uint32_t *)((char *)v0 + 180) = a0;
    a2 = t0 >> 24;
    a0 = local_a4;
    t0 = local_a8;
    t7 = local_a0;
    t4 = a0 + a2;
    a1 = t0 >> 24;
    a0 = t0 & 255;
    t1 = local_94;
    t2 = local_a0;
    s7 = local_98;
    t8 = local_94;
    t3 = a0 + a1;
    t0 = t7 >> 24;
    a1 = s8 >> 24;
    a0 = s8 & 255;
    a2 = t7 & 255;
    s4 = local_8c;
    a0 = a0 + a1;
    a2 = a2 + t0;
    a0 = a0 + 132;
    a2 = a2 + 136;
    local_1a4 = t1;
    t7 = a0 + a3;
    t5 = a2 + t2;
    t0 = t8 >> 24;

    /* fragment 137: Arithmetic */
    t1 = s7 >> 24;
    a3 = t8 & 255;
    a2 = s7 & 255;
    t4 = t4 + 140;

    /* fragment 138: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 139: Arithmetic */
    t4 = t4 + t6;
    a3 = a3 + t0;
    t6 = s4 >> 24;
    a2 = a2 + t1;
    t1 = s4 & 255;
    t9 = t1 + t6;
    a1 = (t8 >> 8) & 0xff;
    a3 = a3 + 124;
    a1 = a3 + a1;
    t9 = t9 + 116;
    a3 = (s4 >> 8) & 0xff;
    t8 = s5 >> 24;
    t9 = t9 + a3;
    a3 = s5 & 255;
    a0 = (s7 >> 8) & 0xff;
    a2 = a2 + 128;
    a3 = a3 + t8;
    a0 = a2 + a0;
    a3 = a3 + 120;
    a2 = (s5 >> 8) & 0xff;
    a2 = a3 + a2;
    a3 = (s4 >> 16) & 0xff;
    a3 = t9 + a3;
    t9 = (s5 >> 16) & 0xff;
    a2 = a2 + t9;

    /* fragment 140: StackAccess */
    t9 = local_1a4;
    s2 = local_84;
    a1 = a1 + t9;
    a0 = a0 + t9;
    t0 = t7 + t0;
    t9 = s2 >> 24;
    t7 = a0 & 1023;
    a0 = s2 & 255;
    a0 = a0 + t9;
    t2 = local_a0;
    a0 = a0 + 108;
    s3 = local_88;
    a0 = a0 + t6;
    t1 = local_a4;
    a0 = a0 + t6;
    a0 = a0 & 1023;
    t6 = a0 << 20;
    t2 = t5 + t2;
    a0 = s3 & 255;
    t5 = s3 >> 24;
    t8 = local_a8;
    a0 = a0 + t5;
    t1 = t4 + t1;
    a0 = a0 + 112;

    /* fragment 141: Arithmetic */
    t4 = (s3 >> 8) & 0xff;

    /* fragment 142: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 143: Arithmetic */
    a0 = a0 + t4;
    t3 = t3 + 144;
    t4 = (s3 >> 16) & 0xff;
    t3 = t3 + s0;
    t8 = (t8 >> 16) & 0xff;
    a0 = a0 + t4;
    t3 = t3 + t8;
    a1 = a1 & 1023;
    a0 = a0 & 1023;

    /* fragment 144: StackAccess */
    local_1a4 = t6;
    t8 = a2 & 1023;
    t6 = s1 >> 24;
    a2 = t3 & 1023;
    t4 = a1 << 20;
    t3 = v1 + 112;
    a1 = s1 & 255;
    a0 = a0 << 20;
    a0 = a0 | t3;
    a1 = a1 + t6;
    t3 = v1 + 128;
    a3 = a3 & 1023;
    t7 = t7 << 20;
    t6 = v1 + 116;
    t7 = t7 | t3;
    t0 = t0 & 1023;
    t3 = v1 + 144;
    a3 = a3 << 20;
    a1 = a1 + 104;
    a2 = a2 << 20;
    a3 = a3 | t6;
    a2 = a2 | t3;
    t6 = v1 + 132;
    t3 = local_164;
    a1 = a1 + t5;
    t0 = t0 << 20;
    t0 = t0 | t6;
    a1 = a1 + t5;

    /* fragment 145: StackAccess */
    t6 = local_1a4;
    t5 = v1 + 120;
    t1 = t1 & 1023;
    t8 = t8 << 20;
    t8 = t8 | t5;
    a1 = a1 & 1023;
    t5 = v1 + 140;
    t1 = t1 << 20;
    t1 = t1 | t5;
    local_1ac = t3;
    t5 = v1 + 104;
    t3 = v1 + 108;
    a1 = a1 << 20;
    t3 = t6 | t3;
    a1 = a1 | t5;
    *(uint32_t *)((char *)v0 + 184) = s1;
    *(uint32_t *)((char *)v0 + 188) = a1;
    *(uint32_t *)((char *)v0 + 192) = s2;
    *(uint32_t *)((char *)v0 + 196) = t3;
    *(uint32_t *)((char *)v0 + 200) = s3;
    *(uint32_t *)((char *)v0 + 204) = a0;
    a0 = local_94;
    *(uint32_t *)((char *)v0 + 208) = s4;
    *(uint32_t *)((char *)v0 + 212) = a3;
    *(uint32_t *)((char *)v0 + 216) = s5;
    *(uint32_t *)((char *)v0 + 220) = t8;
    *(uint32_t *)((char *)v0 + 224) = a0;
    a0 = local_a0;
    t9 = v1 + 124;
    t4 = t4 | t9;

    /* fragment 146: MemoryAccess */
    *(uint32_t *)((char *)v0 + 228) = t4;
    t2 = t2 & 1023;
    *(uint32_t *)((char *)v0 + 232) = s7;
    *(uint32_t *)((char *)v0 + 236) = t7;
    *(uint32_t *)((char *)v0 + 240) = s8;
    *(uint32_t *)((char *)v0 + 244) = t0;
    *(uint32_t *)((char *)v0 + 248) = a0;
    a0 = local_a4;
    s0 = v1 + 136;
    t2 = t2 << 20;
    t2 = t2 | s0;
    *(uint32_t *)((char *)v0 + 252) = t2;
    *(uint32_t *)((char *)v0 + 256) = a0;
    a0 = local_a8;
    *(uint32_t *)((char *)v0 + 260) = t1;
    t5 = local_b8;
    *(uint32_t *)((char *)v0 + 264) = a0;
    a0 = local_168;
    *(uint32_t *)((char *)v0 + 268) = a2;
    a2 = local_b4;
    a1 = a0 & 255;
    local_1a4 = a1;
    t3 = local_b4;
    a1 = local_16c;
    a2 = a2 >> 24;
    s8 = local_160;
    t2 = local_174;
    t4 = local_178;
    s5 = a1 & 255;
    a3 = local_170;

    /* fragment 147: Arithmetic */
    t0 = a1 >> 24;
    t3 = t3 + a2;
    a1 = t5 >> 24;

    /* fragment 148: StackAccess */
    t5 = local_17c;
    t8 = local_180;
    a2 = local_b8;
    t9 = local_ac;
    s1 = t5 & 255;
    a1 = a2 + a1;
    a2 = local_b0;
    s0 = t8 & 255;
    t6 = t5 >> 24;
    t5 = t8 >> 24;
    a2 = local_ac;
    t1 = a0 >> 24;
    s3 = t2 & 255;
    a0 = t2 >> 24;
    t2 = t9 >> 24;
    a2 = a2 + t2;
    t2 = local_b4;
    t0 = s5 + t0;
    s7 = s8 >> 24;
    s2 = t4 & 255;
    t7 = t4 >> 24;
    t0 = t0 + 39;
    t2 = s8 & 255;
    t2 = t2 + s7;
    s7 = local_1a4;
    local_1a4 = t0;
    t0 = local_178;
    s4 = a3 & 255;

    /* fragment 149: Arithmetic */
    t3 = t3 + 156;
    t6 = s1 + t6;
    a3 = a3 >> 24;

    /* fragment 150: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 151: Arithmetic */
    a3 = s4 + a3;
    t7 = s2 + t7;
    s4 = t3 + t4;

    /* fragment 152: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 153: StackAccess */
    t3 = local_b0;
    s8 = local_b8;
    t5 = s0 + t5;
    s0 = local_1ac;
    a2 = a2 + 148;
    s3 = s3 + a0;
    local_1c0 = t0;
    a0 = s1 >> 24;
    t0 = local_17c;
    t9 = a2 + t9;
    a0 = t3 + a0;
    a2 = s2 >> 24;
    t3 = local_b8;
    a2 = s0 + a2;
    a1 = a1 + 160;
    t1 = s7 + t1;
    a0 = a0 + 152;
    s7 = local_16c;
    s8 = a1 + s8;
    a1 = a2 + 27;
    a2 = local_160;
    s0 = local_ac;
    t8 = a0 + t8;
    local_1c4 = t0;
    t0 = local_180;

    /* fragment 154: StackAccess */
    t3 = local_168;
    local_1ac = a2;
    t1 = t1 + 35;
    s5 = local_b4;
    a2 = local_170;
    s7 = local_174;
    t9 = t9 + s0;
    t8 = t8 + s1;
    s0 = local_164;
    a1 = a1 + t4;
    t1 = t1 + t3;
    t4 = local_160;
    t3 = local_168;
    s1 = local_1ac;
    local_1c8 = t0;
    t0 = local_1a4;
    t2 = t2 + 31;
    t2 = t2 + s2;
    s1 = t0 + s1;
    t0 = local_16c;
    s2 = local_1c0;
    local_1a4 = s1;

    /* fragment 155: Arithmetic */
    s1 = (t0 >> 16) & 0xff;
    s8 = s8 + a0;
    s3 = s3 + 47;
    a0 = (s0 >> 16) & 0xff;

    /* fragment 156: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 157: StackAccess */
    local_1ac = s1;
    s3 = s3 + s7;
    t7 = t7 + 51;
    s7 = local_1c8;
    s1 = local_174;
    t2 = t2 + t4;
    t4 = local_1ac;
    t7 = t7 + s2;
    a1 = a1 + a0;
    s2 = local_178;
    a0 = local_1a4;
    a3 = a3 + 43;
    a3 = a3 + a2;
    s4 = s4 + s5;
    t5 = t5 + 59;
    a2 = a3 + a2;
    t5 = t5 + s7;
    a3 = t2 << 20;
    s7 = local_180;
    s4 = s4 & 1023;
    a0 = a0 + t4;
    t4 = v1 + 156;
    local_1a4 = a3;

    /* fragment 158: Arithmetic */
    s8 = s8 & 1023;
    s4 = s4 << 20;
    t7 = t7 + s1;
    s4 = s4 | t4;
    s1 = v1 + 160;

    /* fragment 159: StackAccess */
    t4 = local_1a4;
    t1 = t1 + t3;
    s8 = s8 << 20;
    s8 = s8 | s1;
    t1 = t1 << 20;
    t9 = t9 & 1023;
    s1 = 2147614720;
    t5 = t5 + t0;
    local_1ac = t1;
    t0 = v1 + 148;
    s1 = s1 | 796;
    t9 = t9 << 20;
    t9 = t9 | t0;
    t0 = t4 | s1;
    t4 = local_1ac;
    t2 = a0 << 20;
    a3 = t7 << 20;
    t7 = v1 + 816;
    s5 = local_1c4;
    local_1c0 = t2;
    a3 = a3 | t7;
    t2 = v1 + 800;
    t7 = local_ac;
    t2 = t4 | t2;
    t4 = local_1c0;
    a0 = a2 << 20;
    t6 = t6 + 55;
    *(uint32_t *)((char *)v0 + 272) = t7;
    local_1c4 = a0;

    /* fragment 160: StackAccess */
    t7 = local_b0;
    t6 = t6 + s5;
    s3 = s3 + s0;
    s5 = local_17c;
    s0 = v1 + 804;
    s0 = t4 | s0;
    t4 = local_1c4;
    *(uint32_t *)((char *)v0 + 276) = t9;
    *(uint32_t *)((char *)v0 + 280) = t7;
    s5 = local_1e8;
    t1 = v1 + 808;
    t7 = local_b4;
    t8 = t8 & 1023;
    t6 = t6 + s2;
    t3 = v1 + 152;
    t1 = t4 | t1;
    t8 = t8 << 20;
    t4 = 2147614720;
    t8 = t8 | t3;
    a2 = t6 << 20;
    a0 = t5 << 20;
    t6 = v1 + 820;
    t5 = v1 + 824;
    t4 = t4 | 812;
    s3 = s3 << 20;
    *(uint32_t *)((char *)v0 + 284) = t8;
    s3 = s3 | t4;
    a2 = a2 | t6;
    a0 = a0 | t5;

    /* fragment 161: MemoryAccess */
    *(uint32_t *)((char *)v0 + 288) = t7;
    s5 = s5 + 254;
    *(uint32_t *)((char *)v0 + 292) = s4;
    t7 = local_b8;
    t6 = local_1e8;
    t5 = local_164;
    t4 = local_160;
    s2 = v1 + 764;
    s7 = v1 + 792;
    s5 = s5 << 20;
    a1 = a1 << 20;
    s5 = s5 | s2;
    a1 = a1 | s7;
    *(uint32_t *)((char *)v0 + 296) = t7;
    t3 = local_168;
    *(uint32_t *)((char *)v0 + 300) = s8;
    *(uint32_t *)((char *)v0 + 304) = t6;
    *(uint32_t *)((char *)v0 + 308) = s5;
    *(uint32_t *)((char *)v0 + 312) = t5;
    *(uint32_t *)((char *)v0 + 316) = a1;
    *(uint32_t *)((char *)v0 + 320) = t4;
    *(uint32_t *)((char *)v0 + 324) = t0;
    t0 = local_16c;
    *(uint32_t *)((char *)v0 + 328) = t3;
    s1 = local_174;
    *(uint32_t *)((char *)v0 + 332) = t2;
    s2 = local_178;
    *(uint32_t *)((char *)v0 + 336) = t0;
    s5 = local_17c;
    *(uint32_t *)((char *)v0 + 340) = s0;

    /* fragment 162: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 163: MemoryAccess */
    *(uint32_t *)((char *)v0 + 344) = s0;
    *(uint32_t *)((char *)v0 + 348) = t1;
    *(uint32_t *)((char *)v0 + 352) = s1;
    *(uint32_t *)((char *)v0 + 356) = s3;
    *(uint32_t *)((char *)v0 + 360) = s2;
    *(uint32_t *)((char *)v0 + 364) = a3;
    *(uint32_t *)((char *)v0 + 368) = s5;
    *(uint32_t *)((char *)v0 + 372) = a2;
    *(uint32_t *)((char *)v0 + 376) = s7;
    *(uint32_t *)((char *)v0 + 380) = a0;
    t0 = local_bc;
    s8 = local_1d0;
    a0 = local_1a8;
    t4 = t0 >> 24;
    t0 = local_c0;
    a3 = local_190;
    s3 = local_bc;
    t3 = t0 >> 24;
    t0 = local_c4;
    s2 = local_c0;
    s7 = local_1b0;
    t2 = t0 >> 24;
    t0 = local_c8;
    t8 = s8 & 255;
    *(uint32_t *)((char *)v0 + 384) = a0;
    a0 = s8 >> 24;
    a2 = local_18c;
    s4 = a3 & 255;
    s0 = local_cc;
    t5 = a3 >> 24;

    /* fragment 164: Arithmetic */
    a0 = t8 + a0;

    /* fragment 165: StackAccess */
    t8 = local_188;
    t7 = local_c8;
    t1 = t0 >> 24;
    t5 = s4 + t5;
    t0 = local_cc;
    t4 = s3 + t4;
    t3 = s2 + t3;
    s3 = local_1a8;
    s2 = s8;
    s8 = local_bc;
    t9 = s7 & 255;
    a1 = s7 >> 24;
    s5 = a2 & 255;
    t6 = a2 >> 24;
    a1 = t9 + a1;
    a2 = s0 >> 24;
    t9 = t8 & 255;
    t8 = t8 >> 24;
    s1 = local_c4;
    t1 = t7 + t1;
    t0 = t0 + a2;
    t7 = s3 & 255;
    a2 = s3 >> 16;
    t8 = t9 + t8;
    t9 = local_18c;
    s8 = local_c0;
    a3 = local_184;
    t6 = s5 + t6;

    /* fragment 166: Arithmetic */
    t2 = s1 + t2;
    s5 = (t9 >> 8) & 0xff;

    /* fragment 167: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 168: Arithmetic */
    t9 = (s8 >> 8) & 0xff;

    /* fragment 169: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 170: Arithmetic */
    s0 = a3 & 255;
    a3 = a3 >> 24;
    a3 = s0 + a3;
    s0 = s4;
    s4 = (s1 >> 8) & 0xff;
    s1 = (s8 >> 8) & 0xff;

    /* fragment 171: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 172: Arithmetic */
    a0 = a0 + 174;
    a0 = a0 + s0;
    s0 = (s2 >> 16) & 0xff;

    /* fragment 173: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 174: StackAccess */
    local_168 = t9;
    s8 = local_cc;
    t2 = t2 + 185;
    a1 = a1 + 170;
    local_16c = t9;
    a2 = t7 + a2;
    t7 = local_184;
    s8 = local_1cc;
    a1 = a1 + s7;
    s1 = t2 + s1;
    s7 = local_1b0;
    local_160 = s2;
    t2 = local_c4;
    s2 = local_1d4;
    t4 = t4 + 177;
    local_164 = s2;
    s2 = local_168;
    local_168 = t2;
    t2 = local_16c;
    t4 = t4 + s3;
    s3 = local_bc;
    t1 = t1 + 189;
    t1 = t1 + t2;
    t2 = local_c8;

    /* fragment 175: Arithmetic */
    t5 = t5 + 250;
    a3 = a3 + 162;

    /* fragment 176: StackAccess */
    local_16c = t1;
    t5 = t5 + s4;
    t1 = local_1a8;
    s4 = local_190;
    a3 = a3 + t7;
    t7 = local_184;
    t4 = t4 + s3;
    s3 = local_168;
    t3 = t3 + 181;
    local_170 = t2;
    t3 = t3 + s2;
    s2 = local_c0;
    a1 = a1 + s7;
    t7 = local_1d4;
    s7 = local_164;
    t0 = t0 + 193;
    t0 = t0 + t9;
    s1 = s1 + s3;
    t9 = local_1cc;
    s3 = local_16c;
    t5 = t5 + s4;
    t6 = t6 + 246;
    s4 = local_170;
    t6 = t6 + s5;

    /* fragment 177: Arithmetic */
    a2 = a2 + 63;

    /* fragment 178: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 179: StackAccess */
    local_174 = t0;
    t0 = local_cc;
    a0 = a0 + s0;
    s7 = s7 + 242;
    t2 = a2 + t2;
    s0 = local_160;
    t7 = t7 + s7;
    t3 = t3 + s2;
    a3 = a3 + t1;
    s2 = s3 + s4;
    t1 = v1 + 828;
    s3 = local_174;
    a0 = a0 & 1023;
    s8 = s8 + 166;
    t2 = t2 << 20;
    t2 = t2 | t1;
    s8 = t9 + s8;
    t1 = 2147614720;
    t9 = a0 << 20;
    a0 = t7 << 20;
    local_160 = a0;
    t6 = t6 + s5;
    t1 = t1 | 684;
    t8 = t8 + 238;
    t9 = t9 | t1;

    /* fragment 180: Arithmetic */
    t8 = t8 + s0;
    t0 = s3 + t0;

    /* fragment 181: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 182: Arithmetic */
    s3 = v1 + 672;
    a1 = a1 & 1023;
    t6 = t6 & 1023;

    /* fragment 183: StackAccess */
    t1 = local_160;
    t5 = t5 & 1023;
    a3 = a3 << 20;
    a3 = a3 | s3;
    a2 = s1 & 1023;
    t5 = t5 << 20;
    s1 = s2 & 1023;
    t3 = t3 & 1023;
    s2 = a1 << 20;
    s3 = 2147614720;
    a1 = t6 << 20;
    s4 = v1 + 676;
    local_164 = a1;
    local_168 = t5;
    t7 = v1 + 436;
    s3 = s3 | 752;
    s8 = s8 << 20;
    t3 = t3 << 20;
    s8 = s8 | s4;
    t1 = t1 | s3;
    s4 = local_168;
    t3 = t3 | t7;
    s3 = local_164;
    *(uint32_t *)((char *)v0 + 388) = t2;
    t7 = local_184;
    t8 = t8 + s0;
    s7 = v1 + 748;
    t8 = t8 << 20;
    *(uint32_t *)((char *)v0 + 392) = t7;

    /* fragment 184: Arithmetic */
    s5 = v1 + 680;

    /* fragment 185: MemoryAccess */
    *(uint32_t *)((char *)v0 + 396) = a3;
    t8 = t8 | s7;
    a3 = local_1cc;
    s7 = local_1b0;
    s2 = s2 | s5;
    s5 = 2147614720;
    s0 = v1 + 440;
    t5 = v1 + 760;
    s5 = s5 | 756;
    a2 = a2 << 20;
    *(uint32_t *)((char *)v0 + 400) = a3;
    s3 = s3 | s5;
    *(uint32_t *)((char *)v0 + 404) = s8;
    t5 = s4 | t5;
    *(uint32_t *)((char *)v0 + 408) = s7;
    a2 = a2 | s0;
    *(uint32_t *)((char *)v0 + 412) = s2;
    s0 = local_188;
    s2 = local_1d0;
    t7 = local_1d4;
    s5 = local_18c;
    s4 = local_190;
    a3 = local_bc;
    *(uint32_t *)((char *)v0 + 416) = s2;
    t4 = t4 & 1023;
    *(uint32_t *)((char *)v0 + 420) = t9;
    *(uint32_t *)((char *)v0 + 424) = s0;
    *(uint32_t *)((char *)v0 + 428) = t8;
    *(uint32_t *)((char *)v0 + 432) = t7;
    *(uint32_t *)((char *)v0 + 436) = t1;

    /* fragment 186: MemoryAccess */
    *(uint32_t *)((char *)v0 + 440) = s5;
    *(uint32_t *)((char *)v0 + 444) = s3;
    *(uint32_t *)((char *)v0 + 448) = s4;
    *(uint32_t *)((char *)v0 + 452) = t5;
    *(uint32_t *)((char *)v0 + 456) = a3;
    a3 = local_c0;
    t6 = v1 + 432;
    t4 = t4 << 20;
    t4 = t4 | t6;
    *(uint32_t *)((char *)v0 + 460) = t4;
    *(uint32_t *)((char *)v0 + 464) = a3;
    a3 = local_c4;
    *(uint32_t *)((char *)v0 + 468) = t3;
    a1 = s1 << 20;
    *(uint32_t *)((char *)v0 + 472) = a3;
    *(uint32_t *)((char *)v0 + 476) = a2;
    a2 = local_c8;
    s1 = v1 + 444;
    a1 = a1 | s1;
    *(uint32_t *)((char *)v0 + 480) = a2;
    a2 = local_d4;
    *(uint32_t *)((char *)v0 + 484) = a1;
    a1 = local_cc;
    t7 = a2 >> 24;
    a2 = local_d8;
    t0 = t0 & 1023;
    a0 = t0 << 20;
    t6 = a2 >> 24;
    a2 = local_dc;
    t0 = v1 + 448;

    /* fragment 187: Arithmetic */
    a0 = a0 | t0;
    t5 = a2 >> 24;

    /* fragment 188: StackAccess */
    a2 = local_f4;
    *(uint32_t *)((char *)v0 + 488) = a1;
    a1 = local_d4;
    t4 = a2 >> 24;
    a2 = local_f8;
    t9 = local_104;
    t8 = local_e0;
    t3 = a2 >> 24;
    a2 = local_fc;
    s8 = a1;
    *(uint32_t *)((char *)v0 + 492) = a0;
    t2 = a2 >> 24;
    a2 = local_100;
    a0 = local_d0;
    a1 = local_e4;
    t1 = a2 >> 24;
    a2 = local_104;
    s7 = local_d0;
    s5 = local_d8;
    t0 = a2 >> 24;
    a2 = local_e0;
    t0 = t9 + t0;
    t9 = local_dc;
    a3 = a2 >> 24;
    a3 = t8 + a3;
    a2 = local_e4;
    t8 = local_d4;
    a1 = a1 >> 24;
    a0 = a0 >> 24;
    s4 = local_dc;

    /* fragment 189: StackAccess */
    s3 = local_f4;
    s2 = local_f8;
    s1 = local_fc;
    s0 = local_100;
    a0 = s7 + a0;
    t6 = s5 + t6;
    a2 = a2 + a1;
    a1 = local_d0;
    t8 = local_d8;
    t9 = local_f4;
    t5 = s4 + t5;
    t4 = s3 + t4;
    t9 = local_f8;
    t3 = s2 + t3;
    t7 = s8 + t7;
    t9 = local_fc;
    t2 = s1 + t2;
    s8 = local_e4;
    t9 = local_100;
    t1 = s0 + t1;
    t9 = local_104;
    local_160 = s8;

    /* fragment 190: Arithmetic */
    s0 = (t9 >> 8) & 0xff;

    /* fragment 191: StackAccess */
    t9 = local_e0;
    t6 = t6 + 205;
    t6 = t6 + t8;
    t8 = local_160;
    a3 = a3 + 233;
    t9 = a3 + t9;
    a2 = a2 + 237;
    a3 = local_e0;
    a0 = a0 + 197;
    a0 = a0 + a1;
    t8 = a2 + t8;
    a1 = local_d0;
    a2 = local_e4;
    a3 = t9 + a3;
    a1 = a0 + a1;
    a2 = t8 + a2;
    a0 = v1 + 456;
    a3 = a3 & 1023;
    t8 = a1 & 1023;
    a1 = a2 & 1023;
    a2 = a3 << 20;
    a3 = a0 + 32;
    a2 = a2 | a3;
    t7 = t7 + 201;
    a3 = local_d0;

    /* fragment 192: Arithmetic */
    s7 = t7 + s7;
    t8 = t8 << 20;

    /* fragment 193: StackAccess */
    t7 = local_d4;
    v1 = v1 + 452;
    v1 = t8 | v1;
    *(uint32_t *)((char *)v0 + 496) = a3;
    t5 = t5 + 209;
    *(uint32_t *)((char *)v0 + 500) = v1;
    v1 = local_d4;
    s8 = t6;
    s5 = t5 + s5;
    t6 = local_d8;
    t5 = local_dc;
    t0 = t0 + 229;
    t7 = s7 + t7;
    *(uint32_t *)((char *)v0 + 504) = v1;
    s0 = t0 + s0;
    v1 = local_d8;
    t0 = local_104;
    t7 = t7 & 1023;
    t7 = t7 << 20;
    t7 = t7 | a0;
    t6 = s8 + t6;
    t5 = s5 + t5;
    *(uint32_t *)((char *)v0 + 508) = t7;
    t4 = t4 + 213;
    *(uint32_t *)((char *)v0 + 512) = v1;
    v1 = local_dc;

    /* fragment 194: Arithmetic */
    t6 = t6 & 1023;
    t5 = t5 & 1023;
    s4 = t4 + s4;
    t9 = a0 + 4;

    /* fragment 195: StackAccess */
    t4 = local_f4;
    t0 = s0 + t0;
    t6 = t6 << 20;
    s0 = a0 + 8;
    t5 = t5 << 20;
    t6 = t6 | t9;
    t5 = t5 | s0;
    t3 = t3 + 217;
    t2 = t2 + 221;
    t1 = t1 + 225;
    *(uint32_t *)((char *)v0 + 516) = t6;
    s3 = t3 + s3;
    s2 = t2 + s2;
    s1 = t1 + s1;
    t3 = local_f8;
    t2 = local_fc;
    t1 = local_100;
    *(uint32_t *)((char *)v0 + 520) = v1;
    *(uint32_t *)((char *)v0 + 524) = t5;
    v1 = local_f4;
    t4 = s4 + t4;
    *(uint32_t *)((char *)v0 + 528) = v1;
    v1 = local_f8;
    t4 = t4 & 1023;
    t1 = s1 + t1;
    s1 = a0 + 12;
    t4 = t4 << 20;

    /* fragment 196: Arithmetic */
    t4 = t4 | s1;
    t3 = s3 + t3;

    /* fragment 197: MemoryAccess */
    *(uint32_t *)((char *)v0 + 532) = t4;
    *(uint32_t *)((char *)v0 + 536) = v1;
    t3 = t3 & 1023;
    v1 = local_fc;
    t2 = s2 + t2;
    t3 = t3 << 20;
    s2 = a0 + 16;
    t3 = t3 | s2;
    *(uint32_t *)((char *)v0 + 540) = t3;
    t2 = t2 & 1023;
    *(uint32_t *)((char *)v0 + 544) = v1;
    v1 = local_100;
    s3 = a0 + 20;
    t2 = t2 << 20;
    t2 = t2 | s3;
    *(uint32_t *)((char *)v0 + 548) = t2;
    t1 = t1 & 1023;
    *(uint32_t *)((char *)v0 + 552) = v1;
    v1 = local_104;
    s4 = a0 + 24;
    t1 = t1 << 20;
    t1 = t1 | s4;
    *(uint32_t *)((char *)v0 + 556) = t1;
    t0 = t0 & 1023;
    *(uint32_t *)((char *)v0 + 560) = v1;
    v1 = local_e0;
    s5 = a0 + 28;
    t0 = t0 << 20;
    t0 = t0 | s5;

    /* fragment 198: MemoryAccess */
    *(uint32_t *)((char *)v0 + 564) = t0;
    *(uint32_t *)((char *)v0 + 568) = v1;
    v1 = local_e4;
    *(uint32_t *)((char *)v0 + 572) = a2;
    s7 = a0 + 36;
    *(uint32_t *)((char *)v0 + 576) = v1;
    v1 = local_e8;
    a1 = a1 << 20;
    a1 = a1 | s7;
    t8 = v1 >> 24;
    v1 = local_ec;
    *(uint32_t *)((char *)v0 + 580) = a1;
    s4 = local_1b4;
    t7 = v1 >> 24;
    v1 = local_f0;
    s3 = local_e8;
    t9 = local_ec;
    a1 = v1 >> 24;
    v1 = local_154;
    s2 = local_154;
    s1 = local_158;
    t5 = v1 >> 24;
    v1 = local_158;
    s0 = s4 & 255;
    t6 = local_f0;
    t4 = v1 >> 24;
    s8 = local_1b8;
    t3 = s4 >> 24;
    v1 = local_194;
    s5 = local_19c;

    /* fragment 199: Arithmetic */
    t3 = s0 + t3;

    /* fragment 200: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 201: Arithmetic */
    a3 = v1 >> 24;
    t1 = v1 & 255;
    a2 = s5 & 255;
    v1 = s5 >> 24;
    a2 = a2 + v1;
    v1 = (s0 >> 8) & 0xff;

    /* fragment 202: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 203: Arithmetic */
    t8 = s3 + t8;
    t5 = s2 + t5;
    s3 = (s0 >> 8) & 0xff;

    /* fragment 204: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 205: Arithmetic */
    t1 = t1 + a3;

    /* fragment 206: StackAccess */
    a3 = local_1a0;
    s0 = local_1bc;
    t6 = t6 + a1;
    a1 = local_198;
    t0 = s8 >> 24;
    t2 = s8 & 255;
    t4 = s1 + t4;
    s1 = s0 & 255;
    local_160 = s1;
    s7 = a3 & 255;
    t2 = t2 + t0;
    t0 = a3 >> 24;
    t7 = t9 + t7;
    t0 = s7 + t0;
    t9 = a1 & 255;
    s7 = local_160;
    a1 = a1 >> 24;
    a1 = t9 + a1;
    t9 = local_154;
    a3 = s0 >> 16;
    t6 = t6 + 249;
    a3 = s7 + a3;
    s8 = local_19c;
    s7 = local_198;
    s2 = t6 + s2;
    t6 = local_f0;

    /* fragment 207: StackAccess */
    t9 = local_158;
    t2 = t2 + 222;
    t2 = t2 + s4;
    t8 = t8 + 241;
    t5 = t5 + 60;
    t3 = t3 + 218;
    a2 = a2 + 159;
    local_160 = s7;
    s1 = t5 + s1;
    s7 = t3 + s5;
    v1 = t8 + v1;
    t9 = local_194;
    t8 = local_e8;
    t5 = local_154;
    t3 = local_1b4;
    local_168 = t2;
    s8 = a2 + s8;
    t2 = local_1b8;
    a2 = local_19c;
    t6 = s2 + t6;
    s2 = local_160;
    t7 = t7 + 245;
    t4 = t4 + 64;
    t1 = t1 + 226;

    /* fragment 208: Arithmetic */
    s5 = (t2 >> 16) & 0xff;
    t9 = (t9 >> 8) & 0xff;
    t2 = (a2 >> 16) & 0xff;
    a1 = a1 + 23;

    /* fragment 209: StackAccess */
    a2 = local_1a0;
    s3 = t7 + s3;
    s0 = t4 + s0;
    t7 = local_ec;
    t4 = local_158;
    local_164 = t3;
    t9 = t1 + t9;
    t3 = local_1d8;
    t1 = local_194;
    v1 = v1 + t8;
    a1 = a1 + s2;
    t8 = local_1bc;
    t5 = s1 + t5;
    s2 = local_198;
    s1 = local_164;
    t0 = t0 + 11;
    s7 = s7 + s1;
    a2 = t0 + a2;
    s1 = local_168;
    t0 = local_1a0;
    t4 = s0 + t4;
    s5 = s1 + s5;
    v1 = v1 & 1023;
    a2 = a2 + s1;
    s1 = a0 + 40;

    /* fragment 210: Arithmetic */
    t4 = t4 & 1023;
    s0 = v1 << 20;
    t7 = (t7 >> 16) & 0xff;
    a1 = a1 + s2;
    v1 = t4 << 20;
    s0 = s0 | s1;
    t7 = s3 + t7;
    s1 = 2147614720;

    /* fragment 211: StackAccess */
    local_160 = v1;
    s7 = s7 & 1023;
    t0 = a1 << 20;
    s1 = s1 | 788;
    a3 = a3 + 3;
    t7 = t7 & 1023;
    s2 = a0 + 44;
    a1 = s7 << 20;
    t0 = t0 | s1;
    a3 = a3 + t8;
    s1 = local_160;
    t7 = t7 << 20;
    local_164 = a1;
    t7 = t7 | s2;
    t9 = t9 + s4;
    t8 = a3 << 20;
    s4 = a0 + 312;
    s2 = 2147614720;
    s5 = s5 & 1023;
    t8 = t8 | s4;
    s2 = s2 | 64;
    s4 = local_164;
    a3 = s5 << 20;
    s1 = s1 | s2;
    s2 = 2147614720;
    local_168 = a3;
    s2 = s2 | 728;
    s2 = s4 | s2;

    /* fragment 212: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 213: Arithmetic */
    t4 = a0 + 276;

    /* fragment 214: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 215: Arithmetic */
    t4 = s4 | t4;

    /* fragment 216: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 217: Arithmetic */
    t1 = t3 & 255;
    t3 = t3 >> 8;

    /* fragment 218: MemoryAccess */
    *(uint32_t *)((char *)v0 + 584) = s4;
    s4 = local_ec;
    *(uint32_t *)((char *)v0 + 588) = s0;
    t3 = t1 + t3;
    *(uint32_t *)((char *)v0 + 592) = s4;
    t6 = t6 & 1023;
    *(uint32_t *)((char *)v0 + 596) = t7;
    t7 = local_f0;
    t1 = s3 + 163;
    t3 = t3 + 230;
    s3 = a0 + 48;
    t6 = t6 << 20;
    s7 = a0 + 284;
    t6 = t6 | s3;
    t3 = t3 << 20;
    *(uint32_t *)((char *)v0 + 600) = t7;
    t3 = t3 | s7;
    *(uint32_t *)((char *)v0 + 604) = t6;
    s8 = s8 + t2;
    s0 = local_1bc;
    s7 = local_198;
    t6 = local_154;
    t5 = t5 & 1023;
    t2 = s8 & 1023;
    t5 = t5 << 20;
    s8 = a0 - 396;
    t5 = t5 | s8;
    *(uint32_t *)((char *)v0 + 608) = s0;
    *(uint32_t *)((char *)v0 + 612) = t8;
    *(uint32_t *)((char *)v0 + 616) = s7;

    /* fragment 219: MemoryAccess */
    *(uint32_t *)((char *)v0 + 620) = t0;
    *(uint32_t *)((char *)v0 + 624) = t6;
    *(uint32_t *)((char *)v0 + 628) = t5;
    t5 = local_158;
    a3 = t2 << 20;
    a1 = t1 << 20;
    t2 = a0 + 468;
    t1 = a0 + 472;
    v1 = a2 << 20;
    a2 = a0 + 320;
    a3 = a3 | t2;
    a1 = a1 | t1;
    v1 = v1 | a2;
    *(uint32_t *)((char *)v0 + 632) = t5;
    *(uint32_t *)((char *)v0 + 636) = s1;
    a2 = local_1b4;
    t2 = local_1b8;
    t1 = local_194;
    *(uint32_t *)((char *)v0 + 640) = a2;
    s3 = local_1ec;
    *(uint32_t *)((char *)v0 + 644) = s2;
    a2 = local_19c;
    *(uint32_t *)((char *)v0 + 648) = t2;
    t9 = t9 & 1023;
    *(uint32_t *)((char *)v0 + 652) = t4;
    *(uint32_t *)((char *)v0 + 656) = t1;
    t1 = local_1d8;
    s5 = a0 + 280;
    t9 = t9 << 20;
    t9 = t9 | s5;

    /* fragment 220: MemoryAccess */
    *(uint32_t *)((char *)v0 + 660) = t9;
    t0 = local_1a0;
    *(uint32_t *)((char *)v0 + 664) = t1;
    *(uint32_t *)((char *)v0 + 668) = t3;
    *(uint32_t *)((char *)v0 + 672) = a2;
    *(uint32_t *)((char *)v0 + 676) = a3;
    *(uint32_t *)((char *)v0 + 680) = s3;
    *(uint32_t *)((char *)v0 + 684) = a1;
    a1 = local_148;
    t4 = local_200;
    *(uint32_t *)((char *)v0 + 688) = t0;
    t2 = a1 >> 24;
    *(uint32_t *)((char *)v0 + 692) = v1;
    v1 = a1 & 255;
    v1 = v1 + t2;
    a2 = local_144;
    t1 = t4 >> 24;
    t0 = t4 & 255;
    v1 = v1 + 135;
    t0 = t0 + t1;
    v1 = v1 + t2;
    v1 = v1 + t2;
    t0 = t0 + 15;
    t3 = a2 >> 24;
    t0 = t0 + t1;
    a3 = a2 & 255;

    /* fragment 221: Arithmetic */
    v1 = v1 & 1023;
    a3 = a3 + t3;
    t0 = t0 + t1;
    t2 = a0 + 324;
    t1 = a0 + 440;
    v1 = v1 << 20;
    a0 = a0 + 444;
    a0 = v1 | a0;
    t3 = (a2 >> 8) & 0xff;

    /* fragment 222: StackAccess */
    v1 = local_210;
    a3 = a3 + 131;
    a3 = a3 + t3;
    t0 = t0 << 20;
    a3 = a3 + t3;
    t0 = t0 | t2;
    *(uint32_t *)((char *)v0 + 696) = t4;
    a3 = a3 & 1023;
    *(uint32_t *)((char *)v0 + 700) = t0;
    *(uint32_t *)((char *)v0 + 704) = v1;
    v1 = local_214;
    a3 = a3 << 20;
    a3 = a3 | t1;
    *(uint32_t *)((char *)v0 + 708) = v1;
    *(uint32_t *)((char *)v0 + 712) = a2;
    *(uint32_t *)((char *)v0 + 716) = a3;
    *(uint32_t *)((char *)v0 + 720) = a1;
    *(uint32_t *)((char *)v0 + 724) = a0;
    a0 = *(uint8_t *)((char *)s6 + 2164);
    v1 = 7;

    /* fragment 223: Branch */
    if (a0 == v1) { goto H264E_T32V_SliceInit0x6220; }

    /* fragment 224: Arithmetic */
    a1 = v0 + 728;

    /* fragment 225: MemoryAccess */
    t3 = *(uint8_t *)((char *)s6 + 1965);

H264E_T32V_SliceInit0x31f8:
    /* fragment 226: Branch */
    v0 = 1;
    if (t3 == 0) { goto H264E_T32V_SliceInit0x3294; }

    /* fragment 227: MemoryAccess */
    t2 = *(uint32_t *)((char *)s6 + 2004);
    t1 = *(uint32_t *)((char *)s6 + 1992);

    /* fragment 228: Branch */
    t0 = local_1dc;
    if (t2 == v0) { goto H264E_T32V_SliceInit0x32a4; }

H264E_T32V_SliceInit0x3210:
    /* fragment 229: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 4);
    v1 = *(uint32_t *)((char *)s6 + 8);
    t5 = *(uint8_t *)((char *)s6 + 1921);
    a2 = a0 + 15;
    v0 = a2 < 0;
    a3 = a0 + 30;
    v1 = v1 + 15;
    v0 = -16;
    a3 = (int32_t)a3 >> 4;
    a2 = t3 << 31;
    v0 = v1 & v0;
    t4 = *(uint8_t *)((char *)s6 + 1964);
    v1 = 1073741824;
    v1 = a2 + v1;
    v0 = v0 << 14;
    a2 = t5 << 27;
    t5 = a3 << 3;
    v1 = v1 + a2;
    v0 = v0 + a0;
    a2 = a3 << 20;
    a3 = t5 & 65535;
    a0 = v1 + v0;

    /* fragment 230: Branch */
    a3 = a2 | a3;
    if (t4 != 0) { goto H264E_T32V_SliceInit0x32b8; }

    /* fragment 231: Branch */
    v0 = 1;
    if (t3 != 0) { goto H264E_T32V_SliceInit0x5e14; }

    /* fragment 232: MemoryAccess */
    t4 = *(uint32_t *)((char *)s6 + 56);
    a2 = *(uint32_t *)((char *)s6 + 64);

    /* fragment 233: Branch */
    t3 = *(uint32_t *)((char *)(s6) + 1972);
    if (t2 == v0) { goto H264E_T32V_SliceInit0x5e24; }

H264E_T32V_SliceInit0x328c:
    /* fragment 234: Branch */
    t2 = local_1e4;
    goto H264E_T32V_SliceInit0x32c8;

H264E_T32V_SliceInit0x3294:
    /* fragment 235: MemoryAccess */
    t2 = *(uint32_t *)((char *)s6 + 2004);
    t1 = *(uint32_t *)((char *)s6 + 52);

    /* fragment 236: Branch */
    t0 = local_1dc;
    if (t2 != v0) { goto H264E_T32V_SliceInit0x3210; }

H264E_T32V_SliceInit0x32a4:
    /* fragment 237: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 2009);

    /* fragment 238: Branch */
    if (v0 == 0) { goto H264E_T32V_SliceInit0x3210; }

    /* fragment 239: Branch */
    t0 = *(uint32_t *)((char *)(s6) + 2012);
    goto H264E_T32V_SliceInit0x3210;

H264E_T32V_SliceInit0x32b8:
    /* fragment 240: MemoryAccess */
    a2 = *(uint32_t *)((char *)s6 + 60);
    t3 = *(uint32_t *)((char *)s6 + 1968);
    t4 = t1;
    t2 = t0;

H264E_T32V_SliceInit0x32c8:
    /* fragment 241: Arithmetic */
    v1 = a0 >> 24;
    v0 = a0 & 255;
    v0 = v0 + v1;
    v0 = v0 + 132;
    v1 = (a0 >> 8) & 0xff;
    v0 = v0 + v1;
    v1 = (a0 >> 16) & 0xff;
    v1 = v0 + v1;
    v1 = v1 & 1023;
    v0 = 2147614720;
    v0 = v0 | 32772;
    v1 = v1 << 20;
    v1 = v1 | v0;

    /* fragment 242: MemoryAccess */
    *(uint32_t *)((char *)a1 + 0) = a0;
    *(uint32_t *)((char *)a1 + 4) = v1;
    v1 = *(uint32_t *)((char *)s6 + 1932);
    t7 = v0 + 4;
    t6 = v0 + 8;
    *(uint32_t *)((char *)a1 + 8) = v1;
    t8 = *(uint32_t *)((char *)s6 + 1932);
    t5 = 6;
    a0 = t8 >> 24;
    v1 = t8 & 255;
    v1 = v1 + a0;
    v1 = v1 + 136;
    a0 = v1 + a0;
    v1 = a0 + v1;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | t7;
    *(uint32_t *)((char *)a1 + 12) = v1;
    v1 = *(uint32_t *)((char *)s6 + 1936);
    *(uint32_t *)((char *)a1 + 16) = v1;
    t7 = *(uint32_t *)((char *)s6 + 1936);
    v1 = t7 & 255;
    a0 = t7 >> 24;
    a0 = v1 + a0;
    a0 = a0 + 140;
    a0 = a0 + v1;

    /* fragment 243: Arithmetic */
    v1 = a0 + v1;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | t6;

    /* fragment 244: MemoryAccess */
    *(uint32_t *)((char *)a1 + 20) = v1;
    v1 = *(uint8_t *)((char *)s6 + 2164);

    /* fragment 245: Branch */
    v0 = v0 + 12;
    if (v1 == t5) { goto H264E_T32V_SliceInit0x9218; }

    /* fragment 246: Arithmetic */
    v0 = a1 + 24;

H264E_T32V_SliceInit0x3398:
    /* fragment 247: Arithmetic */
    a0 = 7;

    /* fragment 248: Branch */
    int _bc_v1_248 = v1 == a0;
    v1 = 524288;
    if (_bc_v1_248) { goto H264E_T32V_SliceInit0x91fc; }

H264E_T32V_SliceInit0x33a4:
    /* fragment 249: Arithmetic */
    t7 = t1 >> 24;
    t6 = t4 >> 24;
    t5 = a3 >> 24;
    a1 = t1 & 255;
    a0 = t4 & 255;
    v1 = a3 & 255;
    v1 = v1 + t5;
    a1 = a1 + t7;
    a0 = a0 + t6;
    t5 = (a3 >> 8) & 0xff;
    t6 = (t4 >> 8) & 0xff;
    a1 = a1 + 148;
    t8 = (t1 >> 8) & 0xff;
    t7 = v1 + 156;
    t9 = a3 >> 16;
    a0 = a0 + 152;
    t8 = a1 + t8;
    t7 = t7 + t5;
    a1 = (t1 >> 16) & 0xff;
    a0 = a0 + t6;
    v1 = t9 & 255;
    t6 = (t4 >> 16) & 0xff;
    t5 = t8 + a1;
    a0 = a0 + t6;
    v1 = t7 + v1;
    a1 = 2147614720;
    a1 = a1 | 32788;
    t5 = t5 & 1023;
    a0 = a0 & 1023;
    v1 = v1 & 1023;

    /* fragment 250: Arithmetic */
    t7 = a1 + 4;
    t6 = a1 + 8;
    t5 = t5 << 20;
    a0 = a0 << 20;
    v1 = v1 << 20;
    t5 = t5 | a1;
    a0 = a0 | t7;
    v1 = v1 | t6;

    /* fragment 251: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = t1;
    *(uint32_t *)((char *)v0 + 4) = t5;
    *(uint32_t *)((char *)v0 + 8) = t4;
    *(uint32_t *)((char *)v0 + 12) = a0;
    *(uint32_t *)((char *)v0 + 16) = a3;
    *(uint32_t *)((char *)v0 + 20) = v1;
    v1 = *(uint32_t *)((char *)s6 + 1968);
    t8 = t3 & 255;
    t7 = t0 & 255;
    *(uint32_t *)((char *)v0 + 24) = v1;
    t4 = *(uint32_t *)((char *)s6 + 1968);
    t5 = t2 & 255;
    a3 = t3 >> 24;
    t6 = t4 & 255;
    a0 = t0 >> 24;
    t1 = t4 >> 24;
    v1 = t2 >> 24;
    t1 = t6 + t1;
    a3 = t8 + a3;
    a0 = t7 + a0;
    v1 = t5 + v1;
    t6 = t1 + 160;
    a3 = a3 + 164;
    a0 = a0 + 168;
    v1 = v1 + 172;
    t1 = t6 + t1;

    /* fragment 252: Arithmetic */
    t4 = (t4 >> 16) & 0xff;
    t6 = (t0 >> 16) & 0xff;
    a3 = a3 + t7;
    v1 = v1 + t5;
    t7 = (t3 >> 16) & 0xff;
    t5 = (t2 >> 16) & 0xff;
    a0 = a0 + t8;
    t1 = t1 + t4;
    a3 = a3 + t7;
    a0 = a0 + t6;
    v1 = v1 + t5;
    t1 = t1 & 1023;
    a3 = a3 & 1023;
    a0 = a0 & 1023;
    v1 = v1 & 1023;
    t4 = a1 + 24;
    t6 = a1 + 12;
    t7 = a1 + 16;
    t5 = a1 + 20;
    t1 = t1 << 20;
    a3 = a3 << 20;
    a0 = a0 << 20;
    v1 = v1 << 20;
    v1 = v1 | t4;
    t1 = t1 | t6;
    a3 = a3 | t7;
    a0 = a0 | t5;

    /* fragment 253: MemoryAccess */
    *(uint32_t *)((char *)v0 + 28) = t1;
    *(uint32_t *)((char *)v0 + 32) = t3;
    *(uint32_t *)((char *)v0 + 36) = a3;
    *(uint32_t *)((char *)v0 + 40) = t0;
    *(uint32_t *)((char *)v0 + 44) = a0;
    *(uint32_t *)((char *)v0 + 48) = t2;
    *(uint32_t *)((char *)v0 + 52) = v1;
    v1 = *(uint32_t *)((char *)s6 + 1940);
    t4 = a1 + 28;
    t2 = a2 & 255;
    *(uint32_t *)((char *)v0 + 56) = v1;
    t1 = *(uint32_t *)((char *)s6 + 1940);
    t3 = a2 >> 24;
    t0 = a1 + 32;
    a0 = t1 >> 24;
    v1 = t1 & 255;
    v1 = v1 + a0;
    v1 = v1 + 176;
    a3 = v1 + a0;
    a0 = a3 + a0;
    a0 = a0 & 1023;
    a0 = a0 << 20;
    a0 = a0 | t4;
    *(uint32_t *)((char *)v0 + 60) = a0;
    a0 = *(uint32_t *)((char *)s6 + 1944);
    v1 = t2 + t3;
    v1 = v1 + 188;
    *(uint32_t *)((char *)v0 + 64) = a0;

    /* fragment 254: MemoryAccess */
    t1 = *(uint32_t *)((char *)s6 + 1944);
    a3 = v1 + a0;
    v1 = t1 >> 24;
    a0 = t1 & 255;
    a0 = a0 + v1;
    a0 = a0 + 180;
    a0 = a0 + v1;
    v1 = a0 + v1;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | t0;
    *(uint32_t *)((char *)v0 + 68) = v1;
    v1 = *(uint32_t *)((char *)s6 + 60);
    a0 = a3 + a0;
    *(uint32_t *)((char *)v0 + 72) = v1;
    t0 = *(uint32_t *)((char *)s6 + 60);
    a3 = a0 & 1023;
    t1 = a1 + 36;
    v1 = t0 >> 24;
    a0 = t0 & 255;
    a0 = a0 + v1;
    a0 = a0 + 184;
    a0 = a0 + v1;
    v1 = a0 + v1;

    /* fragment 255: Arithmetic */
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | t1;
    a0 = a3 << 20;
    a1 = a1 + 40;

    /* fragment 256: MemoryAccess */
    *(uint32_t *)((char *)v0 + 76) = v1;
    a1 = a0 | a1;
    v1 = 32;
    *(uint32_t *)((char *)v0 + 80) = a2;
    *(uint32_t *)((char *)v0 + 84) = a1;
    *(uint32_t *)((char *)v0 + 88) = v1;
    v1 = 2315386880;
    v1 = v1 | 32768;
    *(uint32_t *)((char *)v0 + 92) = v1;
    v1 = *(uint8_t *)((char *)s6 + 0);
    s3 = v0 + 96;

    /* fragment 257: Branch */
    int _bc_v1_257 = v1 != 0;
    local_164 = v1;
    if (_bc_v1_257) { goto H264E_T32V_SliceInit0x4540; }

    /* fragment 258: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 2164);
    s7 = *(uint8_t *)((char *)s6 + 692);
    local_160 = v0;
    v0 = *(uint8_t *)((char *)s6 + 1072);
    s7 = s7 & 1;
    local_170 = v0;
    v0 = *(uint8_t *)((char *)s6 + 839);
    local_184 = v0;

H264E_T32V_SliceInit0x3678:
    /* fragment 259: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 2052);
    t0 = *(uint8_t *)((char *)s6 + 2051);
    v1 = *(uint8_t *)((char *)s6 + 2044);
    a0 = *(uint8_t *)((char *)s6 + 2058);
    v0 = v0 & 1;
    a2 = *(uint8_t *)((char *)s6 + 1116);
    t0 = t0 & 1;
    v0 = v0 << 1;
    v1 = v1 & 1;
    v0 = v0 + t0;
    v1 = v1 << 2;
    a0 = a0 & 1;
    v1 = v0 + v1;
    a0 = a0 << 3;
    v1 = v1 + a0;
    t0 = *(uint8_t *)((char *)s6 + 1076);
    a0 = *(uint16_t *)((char *)s6 + 12);
    t1 = *(uint8_t *)((char *)s6 + 1084);
    t4 = *(uint8_t *)((char *)s6 + 1112);
    t6 = *(uint8_t *)((char *)s6 + 204);
    t7 = *(uint8_t *)((char *)s6 + 2045);
    v0 = a2 & 1;
    t8 = *(uint8_t *)((char *)s6 + 2047);
    a2 = *(uint16_t *)((char *)s6 + 14);
    a3 = *(uint8_t *)((char *)s6 + 838);
    v0 = v0 << 4;
    s2 = *(uint32_t *)((char *)s6 + 1096);
    t5 = *(uint8_t *)((char *)s6 + 1041);
    s8 = *(uint8_t *)((char *)s6 + 2050);
    a1 = *(uint8_t *)((char *)s6 + 840);

    /* fragment 260: MemoryAccess */
    t3 = *(uint8_t *)((char *)s6 + 2064);
    t2 = *(uint8_t *)((char *)s6 + 1038);
    local_168 = a0;
    local_16c = a2;
    local_174 = t0;
    local_178 = t1;
    local_17c = t4;
    local_180 = t6;
    t4 = *(uint8_t *)((char *)s6 + 1040);
    t6 = *(uint8_t *)((char *)s6 + 1042);
    t0 = *(uint8_t *)((char *)s6 + 2066);
    a0 = *(uint8_t *)((char *)s6 + 1039);
    t9 = *(uint8_t *)((char *)s6 + 2048);
    local_190 = t7;
    v0 = v1 + v0;
    local_194 = t8;
    v1 = *(uint8_t *)((char *)s6 + 2062);
    t1 = *(uint8_t *)((char *)s6 + 2061);
    a3 = a3 & 1;
    a3 = a3 << 5;
    a2 = *(uint8_t *)((char *)s6 + 2063);
    a1 = a1 << 6;
    v1 = v1 << 4;
    v0 = v0 + a3;
    a1 = a1 & 255;
    t1 = t1 & 15;
    t3 = t3 & 1;
    v1 = v1 & 255;
    v1 = v1 + t1;
    v0 = v0 + a1;

    /* fragment 261: MemoryAccess */
    t1 = *(uint8_t *)((char *)s6 + 2053);
    a1 = *(uint8_t *)((char *)s6 + 2060);
    t3 = t3 << 8;
    t2 = t2 & 1;
    v0 = v0 + t3;
    t2 = t2 << 9;
    t0 = t0 & 1;
    a2 = a2 & 15;
    v0 = v0 + t2;
    t0 = t0 << 10;
    a2 = a2 << 8;
    t3 = *(uint8_t *)((char *)s6 + 2065);
    v0 = v0 + t0;
    a2 = v1 + a2;
    t0 = t4 & 1;
    local_198 = t1;
    t4 = *(uint8_t *)((char *)s6 + 2043);
    t1 = *(uint8_t *)((char *)s6 + 2038);
    v1 = a1 & 63;
    a0 = a0 & 1;
    a1 = *(uint8_t *)((char *)s6 + 2054);
    a3 = *(uint8_t *)((char *)s6 + 2059);
    a0 = a0 << 12;
    a0 = v0 + a0;
    t0 = t0 << 13;
    t0 = a0 + t0;
    local_1a4 = t4;
    local_1b8 = t1;
    t4 = *(uint8_t *)((char *)s6 + 2036);
    t1 = *(uint8_t *)((char *)s6 + 339);

    /* fragment 262: Arithmetic */
    v0 = t5 & 1;

    /* fragment 263: StackAccess */
    local_19c = a1;
    t5 = *(uint8_t *)((char *)s6 + 2039);
    a1 = *(uint8_t *)((char *)s6 + 2037);
    a0 = t3 & 15;
    t3 = *(uint8_t *)((char *)s6 + 2049);
    t7 = *(uint8_t *)((char *)s6 + 2056);
    a3 = a3 & 63;
    a3 = a3 << 12;
    t2 = *(uint8_t *)((char *)s6 + 2057);
    t8 = *(uint8_t *)((char *)s6 + 2042);
    s5 = *(uint8_t *)((char *)s6 + 1052);
    s4 = *(uint16_t *)((char *)s6 + 1054);
    a3 = a2 + a3;
    s0 = *(uint8_t *)((char *)s6 + 1053);
    s1 = *(uint8_t *)((char *)s6 + 2055);
    local_1bc = t4;
    local_1d0 = t1;
    local_1a8 = t5;
    t1 = local_164;
    local_1c0 = a1;
    local_1b0 = t3;
    a2 = *(uint8_t *)((char *)s6 + 2046);
    a1 = t7 << 4;
    t7 = *(uint8_t *)((char *)s6 + 1320);
    local_1b4 = a2;
    a2 = *(uint8_t *)((char *)s6 + 1311);
    t4 = t6 << 15;
    local_1cc = t7;
    t6 = *(uint8_t *)((char *)s6 + 1313);
    t7 = t2 & 15;

    /* fragment 264: Arithmetic */
    t2 = s5 & 15;

    /* fragment 265: MemoryAccess */
    s5 = *(uint32_t *)((char *)s6 + 1080);
    t5 = t1 & 1;
    v0 = v0 << 14;
    local_1d4 = a2;
    t5 = t5 << 1;
    a2 = s2 & 63;
    v0 = t0 + v0;
    s2 = t1 < 1;
    t4 = t4 & 65535;
    v0 = v0 + t4;
    local_1c8 = t6;
    t1 = s5 << 8;
    t6 = t8 & 1;
    s5 = *(uint8_t *)((char *)s6 + 2041);
    t8 = local_170;
    s2 = t5 + s2;
    t5 = local_168;
    local_18c = v0;
    v0 = local_198;
    a1 = a1 & 255;
    local_1d8 = s5;
    s1 = s1 & 15;
    s5 = t8 << 15;
    t8 = t5 - 1;
    t3 = *(uint8_t *)((char *)s6 + 24);
    s1 = a1 + s1;
    local_188 = t8;
    a1 = v0 & 63;
    t8 = s8 & 15;
    v0 = local_1a4;

    /* fragment 266: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 267: Arithmetic */
    v1 = v1 << 18;
    v1 = a3 + v1;
    a0 = a0 << 24;

    /* fragment 268: StackAccess */
    local_1c4 = t3;
    v1 = v1 + a0;
    t3 = s4 & 511;
    a0 = v0 & 1;
    s4 = *(uint8_t *)((char *)s6 + 2040);
    v0 = *(uint32_t *)((char *)s6 + 1048);
    t5 = s8 << 31;
    s8 = local_1bc;
    a3 = *(uint8_t *)((char *)s6 + 1314);
    local_1ac = s4;
    t4 = s8 & 1;
    s8 = *(uint16_t *)((char *)s6 + 1056);
    v0 = *(uint8_t *)((char *)s6 + 1312);
    s0 = s0 << 4;
    s0 = s0 & 255;
    s0 = s0 + t2;
    local_1a0 = a3;
    t0 = *(uint32_t *)((char *)s6 + 1100);
    a3 = *(uint32_t *)((char *)s6 + 1092);
    t2 = local_1d0;
    local_1a4 = s8;
    local_1b8 = v0;
    s8 = local_17c;
    v0 = local_180;
    s7 = s7 << 14;
    t3 = t3 << 8;
    t3 = s0 + t3;
    s8 = s8 & 1;
    s0 = *(uint8_t *)((char *)s6 + 841);

    /* fragment 269: Arithmetic */
    s2 = s2 + s7;

    /* fragment 270: StackAccess */
    s7 = local_188;
    local_17c = s8;
    t7 = t7 << 8;
    s8 = v0 & 1;
    v0 = local_16c;
    t7 = s1 + t7;
    s1 = local_17c;
    local_188 = s7;
    s7 = local_19c;
    local_19c = s0;
    s0 = *(uint8_t *)((char *)s6 + 1037);
    v0 = v0 << 4;
    local_180 = v0;
    t6 = t6 << 28;
    s1 = s1 << 27;
    v1 = v1 + t6;
    t6 = local_1a8;
    local_1a8 = s0;
    s0 = local_174;
    local_174 = s1;
    s1 = local_180;
    v0 = local_18c;
    a0 = a0 << 29;
    s1 = s1 & 32752;
    local_17c = s1;
    s1 = local_168;
    v1 = v1 + a0;
    t9 = t9 & 15;
    s1 = s1 << 4;
    local_180 = s1;

    /* fragment 271: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 272: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 1044);
    a3 = a3 & 63;
    t9 = t9 << 16;
    a2 = a2 << 6;
    t0 = t0 & 63;
    t5 = s4 + t5;
    a2 = a2 + a3;
    t0 = t0 << 12;
    s5 = s5 & 65535;
    v0 = v0 + t9;
    t8 = t8 << 20;
    s1 = s1 - 1;
    t1 = t1 & 65535;
    a1 = a1 << 12;
    t4 = t4 << 29;
    a3 = *(uint32_t *)((char *)s6 + 1104);
    t9 = local_190;
    s4 = local_1c0;
    t1 = t1 + s0;
    a2 = a2 + t0;
    s0 = local_178;
    t0 = *(uint32_t *)((char *)s6 + 1108);
    s2 = s2 + s5;
    v0 = v0 + t8;
    s5 = local_188;
    a1 = t7 + a1;
    local_188 = s1;
    t8 = local_1b4;
    a0 = local_1b0;

    /* fragment 273: Arithmetic */
    t4 = t5 + t4;

    /* fragment 274: StackAccess */
    t5 = local_1c4;
    s1 = *(uint32_t *)((char *)s6 + 2068);
    s7 = s7 & 63;
    s7 = s7 << 18;
    local_18c = s1;
    s1 = local_1c8;
    a1 = a1 + s7;
    s7 = local_1a0;
    s1 = s1 << 28;
    local_190 = s1;
    s1 = local_1cc;
    s8 = s8 << 28;
    s7 = s7 << 24;
    s1 = s1 & 15;
    local_198 = s1;
    s1 = local_174;
    a0 = a0 << 28;
    a0 = t7 + a0;
    s8 = s1 + s8;
    local_178 = s8;
    s8 = local_17c;
    local_17c = s7;
    s7 = local_1a4;
    t7 = local_18c;
    a3 = a3 & 63;
    s7 = s7 & 32767;
    local_18c = s7;
    s7 = *(uint32_t *)((char *)s6 + 1060);
    s0 = s0 << 16;

    /* fragment 275: Arithmetic */
    a3 = a3 << 18;
    t2 = t2 & 63;
    s4 = s4 & 1;
    t1 = t1 + s0;
    a2 = a2 + a3;
    s4 = s4 << 30;

    /* fragment 276: MemoryAccess */
    s0 = *(uint32_t *)((char *)s6 + 1088);
    a3 = *(uint32_t *)((char *)s6 + 2032);
    s7 = s7 << 15;
    t2 = t2 << 17;
    t2 = t3 + t2;
    t4 = t4 + s4;
    t3 = local_1d4;
    s4 = local_190;
    t0 = t0 & 63;
    local_190 = s7;
    s7 = local_1b8;
    t0 = t0 << 24;
    t0 = a2 + t0;
    a3 = a3 << 14;
    t9 = t9 & 15;
    t6 = t6 & 1;
    s0 = s0 << 24;
    s0 = t1 + s0;
    s5 = s5 << 16;
    t9 = t9 << 24;
    t6 = t6 << 30;
    t3 = t3 << 23;
    s7 = s7 << 20;
    local_174 = t0;
    t0 = a3 + 2;
    s2 = s2 + s5;
    v0 = v0 + t9;
    v1 = v1 + t6;
    t9 = local_194;
    s1 = s8 << 16;

    /* fragment 277: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 278: StackAccess */
    t6 = local_1ac;
    t7 = t7 + s4;
    t2 = t2 + t3;
    s4 = local_198;
    t3 = local_1d8;
    local_194 = s7;
    local_180 = s0;
    s7 = *(uint32_t *)((char *)s6 + 1064);
    local_188 = t0;
    a3 = local_178;
    a2 = 536870912;
    t1 = local_164;
    a3 = a3 + a2;
    local_1a0 = a3;
    a2 = 6144;
    a3 = 2048;
    local_198 = a2;
    a2 = local_17c;
    t8 = t8 & 15;
    s5 = s5 << 24;
    t8 = t8 << 24;
    a1 = a1 + a2;
    t6 = t6 << 31;
    a3 = s2 + s5;
    local_178 = a1;
    s5 = v1 + t6;
    a1 = a0 + t8;
    v1 = local_18c;
    a0 = local_190;

    /* fragment 279: Arithmetic */
    s7 = s7 & 0xfffff;
    s8 = s8 & 32752;
    t8 = v1 + a0;

    /* fragment 280: StackAccess */
    v1 = local_194;
    t9 = t9 << 28;
    s1 = s1 + s8;
    s7 = v1 + s7;
    v1 = *(uint8_t *)((char *)s6 + 1068);
    s8 = v0 + t9;
    v0 = local_1a8;
    local_190 = v1;
    v1 = *(uint8_t *)((char *)s6 + 1069);
    t5 = t5 & 31;
    t5 = t5 << 24;
    local_194 = v1;
    v1 = *(uint8_t *)((char *)s6 + 1070);
    s4 = s4 << 24;
    t3 = t3 << 31;
    local_1a4 = v1;
    v1 = *(uint8_t *)((char *)s6 + 1071);
    local_164 = a3;
    local_17c = a1;
    local_1ac = v1;
    v1 = local_19c;
    s2 = t4 + t5;
    s4 = t7 + s4;
    v1 = v1 & 1;
    t9 = t2 + t3;
    local_18c = v1;

    /* fragment 281: Branch */
    s0 = 536870912;
    if (v0 != 0) { goto H264E_T32V_SliceInit0x3c6c; }

    /* fragment 282: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 798);

    /* fragment 283: Branch */
    if (v0 == 0) { goto H264E_T32V_SliceInit0x5e38; }

H264E_T32V_SliceInit0x3c6c:
    /* fragment 284: MemoryAccess */
    a1 = *(uint8_t *)((char *)s6 + 1016);
    v1 = *(uint8_t *)((char *)s6 + 1015);
    a2 = *(uint8_t *)((char *)s6 + 1019);
    a0 = *(uint8_t *)((char *)s6 + 1020);
    a1 = a1 << 5;
    v0 = *(uint8_t *)((char *)s6 + 1005);
    v1 = a1 + v1;
    a2 = a2 << 10;
    a1 = *(uint8_t *)((char *)s6 + 1006);
    v1 = v1 + a2;
    a0 = a0 << 16;
    t1 = *(uint8_t *)((char *)s6 + 1036);
    a0 = v1 + a0;
    v0 = v0 << 22;
    v0 = a0 + v0;
    a1 = a1 << 23;
    v0 = v0 + a1;
    t1 = t1 << 26;
    v0 = v0 + t1;
    t1 = local_170;
    a0 = *(uint8_t *)((char *)s6 + 1004);
    t3 = *(uint8_t *)((char *)s6 + 837);
    t1 = t1 << 29;
    t2 = *(uint8_t *)((char *)s6 + 842);
    a3 = *(uint16_t *)((char *)s6 + 1026);
    t6 = *(uint16_t *)((char *)s6 + 1024);
    v0 = v0 + t1;
    a0 = a0 << 30;
    a2 = *(uint16_t *)((char *)s6 + 1030);
    v0 = v0 + a0;

    /* fragment 285: Arithmetic */
    t3 = t3 & 15;

    /* fragment 286: StackAccess */
    a0 = local_184;
    t4 = *(uint16_t *)((char *)s6 + 1032);
    t3 = t3 << 21;
    a1 = 33554432;
    a3 = a3 << 2;
    a1 = t3 + a1;
    t2 = t2 << 26;
    a3 = a3 + t6;
    t0 = *(uint8_t *)((char *)s6 + 1008);
    a2 = a2 << 4;
    a1 = a1 + t2;
    t7 = *(uint8_t *)((char *)s6 + 1007);
    t2 = a0 << 31;
    v1 = *(uint8_t *)((char *)s6 + 1011);
    t1 = local_18c;
    a2 = a3 + a2;
    t4 = t4 << 6;
    t5 = *(uint8_t *)((char *)s6 + 1012);
    t6 = v0 + t2;
    v0 = a2 + t4;
    t0 = t0 << 8;
    local_170 = v0;
    v0 = local_160;
    t0 = t0 + t7;
    v1 = v1 << 16;
    a1 = a1 + s0;
    t3 = t1 << 31;
    v1 = t0 + v1;
    t5 = t5 << 24;

    /* fragment 287: Arithmetic */
    a1 = a1 + t3;
    a0 = 6;

    /* fragment 288: StackAccess */
    local_184 = a1;

    /* fragment 289: Branch */
    t5 = v1 + t5;
    if (v0 == a0) { goto H264E_T32V_SliceInit0x6410; }

    /* fragment 290: MemoryAccess */
    a2 = *(uint32_t *)((char *)s6 + 1316);

H264E_T32V_SliceInit0x3d78:
    /* fragment 291: StackAccess */
    v1 = local_160;
    v0 = 7;

    /* fragment 292: Branch */
    int _bc_v1_292 = v1 == v0;
    v0 = 6;
    if (_bc_v1_292) { goto H264E_T32V_SliceInit0x72c0; }

H264E_T32V_SliceInit0x3d88:
    /* fragment 293: Branch */
    int _bc_v1_293 = v1 == v0;
    v1 = local_160;
    if (_bc_v1_293) { goto H264E_T32V_SliceInit0x7534; }

H264E_T32V_SliceInit0x3d90:
    /* fragment 294: Arithmetic */
    v0 = 7;

    /* fragment 295: Branch */
    if (v1 == v0) { goto H264E_T32V_SliceInit0x9478; }

H264E_T32V_SliceInit0x3d9c:
    /* fragment 296: StackAccess */
    v1 = local_16c;

H264E_T32V_SliceInit0x3da0:
    /* fragment 297: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 16);
    *(uint32_t *)((char *)s3 + 0) = 0;
    a0 = v1 << 24;
    v1 = local_168;
    v0 = v0 << 8;
    v0 = v0 | a0;
    v1 = v1 << 16;
    v0 = v0 | v1;
    a0 = v0 >> 24;
    a0 = a0 + 136;
    v1 = v1 + a0;
    v1 = v1 + a0;
    a0 = 2282094592;
    a0 = a0 | 32768;
    *(uint32_t *)((char *)s3 + 4) = a0;
    a0 = 17;
    *(uint32_t *)((char *)s3 + 8) = a0;
    a1 = 2147876864;
    a0 = 2312503296;
    v1 = v1 << 20;
    a1 = a1 | 32776;
    a0 = a0 | 32780;
    *(uint32_t *)((char *)s3 + 12) = a0;
    v1 = v1 | a1;
    *(uint32_t *)((char *)s3 + 16) = v0;
    v0 = 2;
    *(uint32_t *)((char *)s3 + 20) = v1;
    *(uint32_t *)((char *)s3 + 24) = v0;

    /* fragment 298: ConstantLoad */
    v0 = 0x89268010;

    /* fragment 299: MemoryAccess */
    *(uint32_t *)((char *)s3 + 28) = v0;
    v0 = 3;
    *(uint32_t *)((char *)s3 + 32) = v0;
    v0 = 2306211840;
    v0 = v0 | 32788;
    *(uint32_t *)((char *)s3 + 36) = v0;
    v0 = *(uint8_t *)((char *)s6 + 2164);
    v1 = 6;

    /* fragment 300: Branch */
    a1 = a1 + 16;
    if (v0 == v1) { goto H264E_T32V_SliceInit0x93f4; }

    /* fragment 301: Arithmetic */
    t5 = s3 + 40;

H264E_T32V_SliceInit0x3e4c:
    /* fragment 302: Arithmetic */
    v1 = 7;

    /* fragment 303: Branch */
    if (v0 == v1) { goto H264E_T32V_SliceInit0x9378; }

H264E_T32V_SliceInit0x3e58:
    /* fragment 304: MemoryAccess */
    t2 = *(uint32_t *)((char *)gp + -32704);
    a3 = 393216;
    a3 = a3 | 32768;
    t1 = 983040;
    t0 = t5;
    t2 = t2 - 31092;
    t6 = 63;
    t1 = t1 | 65532;
    t4 = 2147483648;

    /* fragment 305: Branch */
    t3 = a3 + 1840;
    goto H264E_T32V_SliceInit0x3e88;

H264E_T32V_SliceInit0x3e84:
    /* fragment 306: Arithmetic */
    t0 = v1;

H264E_T32V_SliceInit0x3e88:
    /* fragment 307: MemoryAccess */
    t7 = *(uint8_t *)((char *)a2 + 0);
    v0 = a3 + 8192;
    t9 = a3 & 255;
    v1 = t6 - t7;
    t8 = t7 < 64;
    a1 = t7 - 64;
    a1 = a1 << 2;
    a1 = t2 + a1;
    a1 = *(uint32_t *)((char *)a1 + 0);
    t7 = t7 | a1;
    *(uint32_t *)((char *)t0 + 0) = t7;
    v1 = *(uint8_t *)((char *)a2 + 0);
    a0 = a0 + t9;
    v0 = v0 & t1;
    a1 = v1 | a1;
    v1 = a1 & 255;
    a0 = a0 + v1;
    v1 = a1 >> 24;
    a0 = a0 + v1;
    a0 = a0 + v1;
    v1 = a0 + v1;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v0 = v0 | t4;

    /* fragment 308: Arithmetic */
    v0 = v1 | v0;
    a3 = a3 + 4;
    v1 = t0 + 8;

    /* fragment 309: MemoryAccess */
    *(uint32_t *)((char *)t0 + 4) = v0;

    /* fragment 310: Branch */
    a2 = a2 + 1;
    if (a3 != t3) { goto H264E_T32V_SliceInit0x3e84; }

    /* fragment 311: Arithmetic */
    v0 = 2288386048;
    v1 = 2;
    v0 = v0 | 32772;

    /* fragment 312: MemoryAccess */
    *(uint32_t *)((char *)t5 + 3680) = v1;
    *(uint32_t *)((char *)t5 + 3684) = v0;
    v0 = 2283864064;
    v0 = v0 | 32768;
    *(uint32_t *)((char *)t5 + 3688) = v1;
    *(uint32_t *)((char *)t5 + 3692) = v0;
    v0 = *(uint8_t *)((char *)s6 + 568);
    t1 = 2148073472;
    v1 = t1 + 92;
    *(uint32_t *)((char *)t5 + 3696) = v0;
    v0 = *(uint8_t *)((char *)s6 + 568);
    t3 = *(uint32_t *)((char *)s6 + 580);
    a1 = *(uint32_t *)((char *)s6 + 584);
    v0 = v0 + 92;
    v0 = v0 << 20;
    v0 = v0 | v1;
    *(uint32_t *)((char *)t5 + 3700) = v0;
    v0 = *(uint32_t *)((char *)s6 + 572);
    a0 = *(uint32_t *)((char *)s6 + 616);
    v1 = *(uint32_t *)((char *)s6 + 596);
    *(uint32_t *)((char *)t5 + 3704) = v0;
    t4 = *(uint32_t *)((char *)s6 + 572);
    s0 = t3 & 128;
    t9 = a1 & 128;
    v0 = t4 >> 24;
    a2 = t4 & 255;
    t8 = a0 & 128;
    t2 = v1 >> 24;
    t0 = t3 >> 24;
    a2 = a2 + v0;

    /* fragment 313: Arithmetic */
    t7 = a1 >> 24;
    a3 = a0 >> 24;
    t6 = v1 & 128;
    v0 = (t4 >> 8) & 0xff;
    t7 = t9 + t7;
    t6 = t6 + t2;
    a2 = a2 + 100;
    t0 = s0 + t0;
    a3 = t8 + a3;
    t2 = a2 + v0;
    t8 = (t3 >> 8) & 0xff;
    t9 = (a1 >> 8) & 0xff;
    v0 = (t4 >> 16) & 0xff;
    a2 = t6 + 80;
    t4 = t7 + 28;
    t6 = (v1 >> 8) & 0xff;
    t7 = (a0 >> 8) & 0xff;
    t0 = t0 + 8;
    a3 = a3 + 12;
    t4 = t4 + t9;
    v0 = t2 + v0;
    t0 = t0 + t8;
    t2 = (a1 >> 16) & 0xff;
    t8 = (t3 >> 16) & 0xff;
    a3 = a3 + t7;
    a2 = a2 + t6;
    t7 = (a0 >> 16) & 0xff;
    t6 = (v1 >> 16) & 0xff;
    t0 = t0 + t8;
    t2 = t4 + t2;

    /* fragment 314: Arithmetic */
    a3 = a3 + t7;
    a2 = a2 + t6;
    v0 = v0 & 1023;
    t4 = -128;
    v0 = v0 << 20;
    s0 = t1 + 100;
    t0 = t0 << 20;
    t9 = t1 + 8;
    t2 = t2 << 20;
    t8 = t1 + 28;
    a3 = a3 << 20;
    t7 = t1 + 12;
    a2 = a2 << 20;
    t6 = t1 + 80;
    v0 = v0 | s0;
    v1 = v1 & t4;
    t3 = t3 & t4;
    t0 = t0 | t9;
    a1 = a1 & t4;
    t2 = t2 | t8;
    a0 = a0 & t4;
    a3 = a3 | t7;
    a2 = a2 | t6;

    /* fragment 315: MemoryAccess */
    *(uint32_t *)((char *)t5 + 3708) = v0;
    *(uint32_t *)((char *)t5 + 3712) = t3;
    *(uint32_t *)((char *)t5 + 3716) = t0;
    *(uint32_t *)((char *)t5 + 3720) = a1;
    *(uint32_t *)((char *)t5 + 3724) = t2;
    *(uint32_t *)((char *)t5 + 3728) = a0;
    *(uint32_t *)((char *)t5 + 3732) = a3;
    *(uint32_t *)((char *)t5 + 3736) = v1;
    *(uint32_t *)((char *)t5 + 3740) = a2;
    v0 = *(uint8_t *)((char *)s6 + 2164);
    v1 = 6;

    /* fragment 316: Branch */
    if (v0 == v1) { goto H264E_T32V_SliceInit0x927c; }

    /* fragment 317: Arithmetic */
    t5 = t5 + 3744;

H264E_T32V_SliceInit0x40a8:
    /* fragment 318: Arithmetic */
    v1 = 7;

    /* fragment 319: Branch */
    if (v0 == v1) { goto H264E_T32V_SliceInit0x9138; }

H264E_T32V_SliceInit0x40b4:
    /* fragment 320: MemoryAccess */
    a3 = *(uint32_t *)((char *)s6 + 592);
    a2 = *(uint32_t *)((char *)s6 + 628);
    a1 = *(uint32_t *)((char *)s6 + 200);
    t2 = a3 >> 24;
    t1 = a2 >> 24;
    t0 = a1 >> 24;
    a0 = a3 & 128;
    v1 = a2 & 128;
    v0 = a1 & 128;
    a0 = a0 + t2;
    v1 = v1 + t1;
    v0 = v0 + t0;
    a0 = a0 + 48;
    v1 = v1 + 84;
    v0 = v0 + 56;
    a0 = a0 + t2;
    v1 = v1 + t1;
    v0 = v0 + t0;
    a0 = a0 + t3;
    t0 = 2148073472;
    v1 = v1 + t2;
    v0 = v0 + t1;
    a0 = a0 << 20;
    t1 = -128;

    /* fragment 321: Arithmetic */
    t4 = t0 + 48;
    v1 = v1 << 20;
    t3 = t0 + 84;
    v0 = v0 << 20;
    t2 = t0 + 56;
    v1 = v1 | t3;
    v0 = v0 | t2;
    a3 = a3 & t1;
    a0 = a0 | t4;
    a2 = a2 & t1;
    a1 = a1 & t1;

    /* fragment 322: MemoryAccess */
    *(uint32_t *)((char *)t5 + 0) = a3;
    *(uint32_t *)((char *)t5 + 4) = a0;
    *(uint32_t *)((char *)t5 + 8) = a2;
    *(uint32_t *)((char *)t5 + 12) = v1;
    *(uint32_t *)((char *)t5 + 16) = a1;
    *(uint32_t *)((char *)t5 + 20) = v0;
    v0 = *(uint8_t *)((char *)s6 + 2164);
    v1 = 6;

    /* fragment 323: Branch */
    if (v0 == v1) { goto H264E_T32V_SliceInit0x9080; }

    /* fragment 324: Arithmetic */
    t5 = t5 + 24;

H264E_T32V_SliceInit0x4184:
    /* fragment 325: Arithmetic */
    v1 = 7;

    /* fragment 326: Branch */
    if (v0 == v1) { goto H264E_T32V_SliceInit0x8fe8; }

H264E_T32V_SliceInit0x4190:
    /* fragment 327: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 1965);
    t1 = *(uint32_t *)((char *)s6 + 1924);
    t2 = *(uint32_t *)((char *)s6 + 1928);
    a2 = *(uint32_t *)((char *)s6 + 1968);

    /* fragment 328: Branch */
    t3 = *(uint8_t *)((char *)(s6) + 1964);
    if (v0 != 0) { goto H264E_T32V_SliceInit0x452c; }

    /* fragment 329: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 44);

    /* fragment 330: Branch */
    local_1e0 = v1;
    if (t3 == 0) { goto H264E_T32V_SliceInit0x5e48; }

    /* fragment 331: StackAccess */
    v1 = local_1e0;

H264E_T32V_SliceInit0x41b8:
    /* fragment 332: Arithmetic */
    a3 = a2;

    /* fragment 333: StackAccess */
    local_1f0 = v1;
    v1 = local_1dc;
    local_1e4 = v1;

H264E_T32V_SliceInit0x41c8:
    /* fragment 334: MemoryAccess */
    v1 = *(uint8_t *)((char *)s6 + 1921);
    a0 = *(uint32_t *)((char *)s6 + 8);
    t4 = *(uint32_t *)((char *)s6 + 4);
    v0 = v0 << 31;
    v1 = v1 << 30;
    s3 = local_1e0;
    s4 = local_1f0;
    v1 = v1 + v0;
    v0 = a0 << 14;
    v1 = v1 + v0;
    t4 = v1 + t4;
    t6 = t4 >> 24;
    v1 = s3 & 255;
    v0 = s3 >> 24;
    a1 = s4 & 255;
    s0 = t1 >> 24;
    t7 = t2 & 255;
    t9 = t2 >> 24;
    t8 = t4 & 255;
    a0 = s4 >> 24;
    t0 = t1 & 255;
    a0 = a1 + a0;
    t8 = t8 + t6;
    a1 = t7 + t9;
    t6 = v1 + v0;
    t0 = t0 + s0;
    s0 = t0 + 32;
    t9 = a1 + 36;
    t7 = a0 + 12;

    /* fragment 335: Arithmetic */
    v0 = (s4 >> 8) & 0xff;
    s1 = (t2 >> 8) & 0xff;
    t8 = t8 + 4;
    s2 = (t4 >> 8) & 0xff;
    t6 = t6 + 8;
    a0 = (t1 >> 8) & 0xff;
    t7 = t7 + v0;
    t8 = t8 + s2;
    v0 = t9 + s1;
    t6 = t6 + v1;
    a0 = s0 + a0;
    v1 = (s3 >> 16) & 0xff;
    s0 = (t1 >> 16) & 0xff;
    t9 = (t2 >> 16) & 0xff;
    t0 = (t4 >> 16) & 0xff;
    a1 = (s4 >> 16) & 0xff;
    t0 = t8 + t0;
    t6 = t6 + v1;
    a1 = t7 + a1;
    a0 = a0 + s0;
    v0 = v0 + t9;
    v1 = 2147549184;
    t0 = t0 & 1023;
    t6 = t6 & 1023;
    a1 = a1 & 1023;
    a0 = a0 & 1023;
    v0 = v0 & 1023;
    t0 = t0 << 20;
    s1 = v1 + 4;
    t6 = t6 << 20;

    /* fragment 336: Arithmetic */
    s0 = v1 + 8;
    a1 = a1 << 20;
    t9 = v1 + 12;
    a0 = a0 << 20;
    t8 = v1 + 32;
    v0 = v0 << 20;
    t7 = v1 + 36;
    t0 = t0 | s1;
    a1 = a1 | t9;
    a0 = a0 | t8;
    v0 = v0 | t7;
    t6 = t6 | s0;

    /* fragment 337: MemoryAccess */
    *(uint32_t *)((char *)t5 + 0) = t4;
    *(uint32_t *)((char *)t5 + 4) = t0;
    *(uint32_t *)((char *)t5 + 8) = s3;
    *(uint32_t *)((char *)t5 + 12) = t6;
    *(uint32_t *)((char *)t5 + 16) = s4;
    *(uint32_t *)((char *)t5 + 20) = a1;
    *(uint32_t *)((char *)t5 + 24) = t1;
    *(uint32_t *)((char *)t5 + 28) = a0;
    *(uint32_t *)((char *)t5 + 32) = t2;
    *(uint32_t *)((char *)t5 + 36) = v0;
    a0 = *(uint8_t *)((char *)s6 + 2164);
    v0 = 2147483648;
    a1 = t3 << 1;
    v0 = v0 + 32;
    t0 = 6;

    /* fragment 338: Branch */
    a1 = a1 + v0;
    if (a0 == t0) { goto H264E_T32V_SliceInit0x5e5c; }

    /* fragment 339: Arithmetic */
    v0 = t5 + 40;

H264E_T32V_SliceInit0x4330:
    /* fragment 340: Arithmetic */
    v1 = 7;

    /* fragment 341: Branch */
    t8 = local_1dc;
    if (a0 != v1) { goto H264E_T32V_SliceInit0x43d0; }

    /* fragment 342: StackAccess */
    v1 = local_1dc;
    a0 = local_1e0;
    v0 = v0 + 16;
    t1 = v1 - a0;
    v1 = local_1e4;
    a0 = local_1f0;
    t3 = t1 >> 24;
    *(uint32_t *)((char *)v0 + -16) = t1;
    t0 = v1 - a0;
    t2 = t0 >> 24;
    a0 = t1 & 255;
    v1 = t0 & 255;
    a0 = a0 + t3;
    v1 = v1 + t2;
    a0 = a0 + 40;
    v1 = v1 + 44;
    a0 = a0 + t3;
    v1 = v1 + t2;
    a0 = a0 + t3;
    v1 = v1 + t2;
    a0 = a0 & 1023;
    t2 = 2147549184;
    v1 = v1 & 1023;
    t3 = t2 + 40;
    a0 = a0 << 20;
    v1 = v1 << 20;

    /* fragment 343: Arithmetic */
    t2 = t2 + 44;
    a0 = a0 | t3;
    v1 = v1 | t2;

    /* fragment 344: MemoryAccess */
    *(uint32_t *)((char *)v0 + -12) = a0;
    *(uint32_t *)((char *)v0 + -8) = t0;
    *(uint32_t *)((char *)v0 + -4) = v1;
    t8 = local_1dc;

H264E_T32V_SliceInit0x43d0:
    /* fragment 345: StackAccess */
    t9 = local_1e4;
    t5 = a2 >> 24;
    t4 = a3 >> 24;
    t3 = t8 >> 24;
    t2 = t9 >> 24;
    t1 = a2 & 255;
    t0 = a3 & 255;
    a0 = t8 & 255;
    v1 = t9 & 255;
    t1 = t1 + t5;
    t0 = t0 + t4;
    a0 = a0 + t3;
    v1 = v1 + t2;
    t1 = t1 + 48;
    t0 = t0 + 52;
    a0 = a0 + 56;
    v1 = v1 + 60;
    t1 = t1 + t5;
    t0 = t0 + t4;
    a0 = a0 + t3;
    v1 = v1 + t2;
    t2 = a1 & 255;

    /* fragment 346: Arithmetic */
    t1 = t1 + t6;
    t0 = t0 + t5;
    a0 = a0 + t4;
    v1 = v1 + t3;
    t4 = (a1 >> 8) & 0xff;
    t3 = 2147549184;
    t2 = t2 + 128;
    t1 = t1 & 1023;
    t0 = t0 & 1023;
    a0 = a0 & 1023;
    v1 = v1 & 1023;
    t2 = t2 + t4;
    t7 = t3 + 48;
    t6 = t3 + 52;
    t5 = t3 + 56;
    t4 = t3 + 60;
    t1 = t1 << 20;
    t0 = t0 << 20;
    a0 = a0 << 20;
    v1 = v1 << 20;
    v1 = v1 | t4;
    t1 = t1 | t7;
    t0 = t0 | t6;
    a0 = a0 | t5;
    t2 = t2 << 20;

    /* fragment 347: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a2;
    t2 = t2 | t3;
    *(uint32_t *)((char *)v0 + 4) = t1;
    *(uint32_t *)((char *)v0 + 8) = a3;
    *(uint32_t *)((char *)v0 + 12) = t0;
    *(uint32_t *)((char *)v0 + 16) = t8;
    *(uint32_t *)((char *)v0 + 20) = a0;
    *(uint32_t *)((char *)v0 + 24) = t9;
    *(uint32_t *)((char *)v0 + 28) = v1;
    v1 = 1;
    *(uint32_t *)((char *)v0 + 32) = a1;
    *(uint32_t *)((char *)v0 + 36) = t2;
    *(uint32_t *)((char *)v0 + 40) = v1;
    v1 = 2152857600;
    ra = local_474;
    v1 = v1 + 4;
    *(uint32_t *)((char *)v0 + 44) = v1;
    v1 = 3363831808;
    v1 = v1 | 32776;
    *(uint32_t *)((char *)v0 + 48) = 0;
    s8 = local_470;
    s7 = local_46c;
    s6 = local_468;
    s5 = local_464;
    s4 = local_460;
    s3 = local_45c;
    s2 = local_458;
    s1 = local_454;
    s0 = local_450;
    *(uint32_t *)((char *)v0 + 52) = v1;

    /* fragment 348: Epilogue */
    /* function epilogue: restore registers and return */

H264E_T32V_SliceInit0x452c:
    /* fragment 349: Branch */
    v1 = local_1e0;
    if (t3 != 0) { goto H264E_T32V_SliceInit0x41b8; }

    /* fragment 350: MemoryAccess */
    a3 = *(uint32_t *)((char *)s6 + 1972);

    /* fragment 351: Branch */
    t3 = 0;
    goto H264E_T32V_SliceInit0x41c8;

H264E_T32V_SliceInit0x4540:
    /* fragment 352: MemoryAccess */
    v1 = *(uint8_t *)((char *)s6 + 700);
    a3 = *(uint8_t *)((char *)s6 + 695);
    a1 = *(uint8_t *)((char *)s6 + 694);
    a0 = *(uint8_t *)((char *)s6 + 693);
    a2 = 67108864;
    a2 = a2 + 8;
    v1 = v1 << 16;
    a3 = a3 & 3;
    v1 = v1 + a2;
    a3 = a3 << 24;
    a1 = a1 << 14;
    v1 = v1 + a3;
    a1 = a1 & 65535;
    a0 = a0 & 3;
    v1 = v1 + a1;
    a0 = a0 << 12;
    v1 = v1 + a0;
    local_19c = v1;
    v1 = *(uint8_t *)((char *)s6 + 839);
    s7 = *(uint8_t *)((char *)s6 + 692);
    a2 = *(uint8_t *)((char *)s6 + 773);
    local_184 = v1;
    v1 = *(uint8_t *)((char *)s6 + 1072);
    s7 = s7 & 1;
    local_170 = v1;

    /* fragment 353: Branch */
    v1 = 0;
    if (a2 == 0) { goto H264E_T32V_SliceInit0x45b8; }

    /* fragment 354: MemoryAccess */
    a0 = *(uint8_t *)((char *)s6 + 724);
    v1 = 65536;

H264E_T32V_SliceInit0x45b8:
    /* fragment 355: MemoryAccess */
    a1 = *(uint8_t *)((char *)s6 + 766);

    /* fragment 356: Branch */
    a0 = 0;
    if (a1 == 0) { goto H264E_T32V_SliceInit0x45cc; }

    /* fragment 357: MemoryAccess */
    a0 = *(uint8_t *)((char *)s6 + 724);
    a0 = 0 < a0;

H264E_T32V_SliceInit0x45cc:
    /* fragment 358: MemoryAccess */
    a1 = *(uint8_t *)((char *)s6 + 787);

    /* fragment 359: Branch */
    if (a1 != 0) { goto H264E_T32V_SliceInit0x461c; }

    /* fragment 360: Arithmetic */
    t0 = 0;

H264E_T32V_SliceInit0x45dc:
    /* fragment 361: MemoryAccess */
    a2 = *(uint8_t *)((char *)s6 + 780);

    /* fragment 362: Branch */
    a1 = 0;
    if (a2 != 0) { goto H264E_T32V_SliceInit0x9e04; }

H264E_T32V_SliceInit0x45e8:
    /* fragment 363: MemoryAccess */
    a2 = *(uint8_t *)((char *)s6 + 2164);
    a3 = a2;
    local_160 = a2;
    a2 = 7;

    /* fragment 364: Branch */
    if (a3 == a2) { goto H264E_T32V_SliceInit0x4644; }

H264E_T32V_SliceInit0x4600:
    /* fragment 365: StackAccess */
    v1 = local_160;
    v0 = 6;

    /* fragment 366: Branch */
    if (v1 == v0) { goto H264E_T32V_SliceInit0x51c0; }

H264E_T32V_SliceInit0x4610:
    /* fragment 367: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 0);

    /* fragment 368: Branch */
    local_164 = v0;
    goto H264E_T32V_SliceInit0x3678;

H264E_T32V_SliceInit0x461c:
    /* fragment 369: MemoryAccess */
    a1 = *(uint8_t *)((char *)s6 + 724);

    /* fragment 370: Branch */
    t0 = 65536;
    if (a1 != 0) { goto H264E_T32V_SliceInit0x45dc; }

    /* fragment 371: MemoryAccess */
    a2 = *(uint8_t *)((char *)s6 + 2164);
    t0 = 0;
    a3 = a2;
    local_160 = a2;
    a2 = 7;

    /* fragment 372: Branch */
    a1 = 0;
    if (a3 != a2) { goto H264E_T32V_SliceInit0x4600; }

H264E_T32V_SliceInit0x4644:
    /* fragment 373: MemoryAccess */
    a2 = *(uint8_t *)((char *)s6 + 1965);
    t1 = *(uint16_t *)((char *)s6 + 730);
    t7 = *(uint16_t *)((char *)s6 + 726);
    s0 = *(uint16_t *)((char *)s6 + 734);
    local_168 = a2;
    a2 = *(uint8_t *)((char *)s6 + 782);
    t5 = *(uint16_t *)((char *)s6 + 728);
    a3 = *(uint16_t *)((char *)s6 + 740);
    t9 = a2;
    local_160 = t1;
    local_180 = t7;
    t1 = *(uint16_t *)((char *)s6 + 738);
    t7 = *(uint16_t *)((char *)s6 + 736);
    local_188 = s0;
    a2 = *(uint16_t *)((char *)s6 + 732);
    s0 = *(uint16_t *)((char *)s6 + 744);
    t3 = *(uint8_t *)((char *)s6 + 793);
    t2 = *(uint8_t *)((char *)s6 + 792);
    t4 = *(uint8_t *)((char *)s6 + 791);
    t6 = *(uint8_t *)((char *)s6 + 790);
    t8 = *(uint8_t *)((char *)s6 + 789);
    s1 = *(uint8_t *)((char *)s6 + 788);
    s2 = *(uint8_t *)((char *)s6 + 786);
    s3 = *(uint8_t *)((char *)s6 + 785);
    s4 = *(uint8_t *)((char *)s6 + 784);
    s5 = *(uint8_t *)((char *)s6 + 783);
    s8 = *(uint8_t *)((char *)s6 + 781);
    local_164 = t5;
    local_190 = a3;
    local_194 = t1;

    /* fragment 374: StackAccess */
    local_198 = t7;
    local_1a0 = s0;
    local_18c = a2;
    a2 = *(uint16_t *)((char *)s6 + 742);
    t7 = *(uint32_t *)((char *)s6 + 720);
    a3 = *(uint16_t *)((char *)s6 + 750);
    t1 = *(uint16_t *)((char *)s6 + 748);
    local_16c = t7;
    t7 = *(uint32_t *)((char *)s6 + 716);
    t5 = *(uint16_t *)((char *)s6 + 746);
    local_1a4 = a2;
    local_174 = t7;
    t7 = *(uint32_t *)((char *)s6 + 708);
    local_1a8 = a3;
    a2 = *(uint8_t *)((char *)s6 + 778);
    local_178 = t7;
    t7 = *(uint32_t *)((char *)s6 + 704);
    a3 = *(uint8_t *)((char *)s6 + 779);
    local_1ac = t1;
    local_17c = t7;
    t7 = *(uint16_t *)((char *)s6 + 754);
    t1 = *(uint8_t *)((char *)s6 + 777);
    local_1b0 = t5;
    t5 = *(uint8_t *)((char *)s6 + 776);
    local_1b4 = t7;
    a3 = a3 & 3;
    t7 = *(uint8_t *)((char *)s6 + 775);
    a2 = a2 & 3;
    s0 = *(uint8_t *)((char *)s6 + 774);
    a3 = a3 << 29;

    /* fragment 375: Arithmetic */
    t3 = t3 & 3;
    t2 = t2 & 3;
    a2 = a2 << 27;
    t1 = t1 & 1;
    t3 = t3 << 29;
    a2 = a3 + a2;
    t1 = t1 << 26;
    t2 = t2 << 27;
    t4 = t4 & 1;
    t5 = t5 & 7;
    t2 = t3 + t2;
    t4 = t4 << 26;

    /* fragment 376: MemoryAccess */
    a3 = *(uint8_t *)((char *)s6 + 772);
    a2 = a2 + t1;
    t5 = t5 << 23;
    t6 = t6 & 7;
    t7 = t7 & 7;
    t2 = t2 + t4;
    t6 = t6 << 23;
    t1 = *(uint8_t *)((char *)s6 + 771);
    a2 = a2 + t5;
    t7 = t7 << 20;
    t8 = t8 & 7;
    s0 = s0 & 7;
    t2 = t2 + t6;
    t8 = t8 << 20;
    t3 = *(uint8_t *)((char *)s6 + 770);
    a2 = a2 + t7;
    s0 = s0 << 17;
    s1 = s1 & 7;
    t2 = t2 + t8;
    s1 = s1 << 17;
    a2 = a2 + s0;
    t8 = *(uint32_t *)((char *)s6 + 4);
    a3 = a3 & 3;
    t2 = t2 + s1;
    a2 = a2 + v1;
    a3 = a3 << 13;
    s2 = s2 & 3;
    t1 = t1 & 3;
    t2 = t2 + t0;
    s2 = s2 << 13;

    /* fragment 377: Arithmetic */
    a2 = a2 + a3;
    t1 = t1 << 11;
    t3 = t3 & 1;
    t4 = t8 + 63;

    /* fragment 378: MemoryAccess */
    t5 = *(uint8_t *)((char *)s6 + 769);
    t6 = *(uint8_t *)((char *)s6 + 768);
    t0 = *(uint8_t *)((char *)s6 + 767);
    t2 = t2 + s2;
    t7 = *(uint16_t *)((char *)s6 + 760);
    a2 = a2 + t1;
    t8 = *(uint16_t *)((char *)s6 + 758);
    t3 = t3 << 10;
    s2 = *(uint32_t *)((char *)s6 + 4);
    a2 = a2 + t3;
    t3 = *(uint16_t *)((char *)s6 + 762);
    a3 = s2 + 126;
    v1 = t4 < 0;
    t5 = t5 & 7;
    a3 = t9 & 7;
    t9 = t3;
    t3 = *(uint32_t *)((char *)s6 + 8);
    v1 = t4;
    t5 = t5 << 7;
    s3 = s3 & 3;
    t6 = t6 & 7;
    s3 = s3 << 11;
    v1 = (int32_t)v1 >> 6;
    a2 = a2 + t5;
    t6 = t6 << 4;
    s4 = s4 & 1;
    t0 = t0 & 7;
    t4 = a3 << 4;
    a2 = a2 + t6;

    /* fragment 379: Arithmetic */
    t2 = t2 + s3;
    s4 = s4 << 10;
    a3 = t3 - 1;
    s5 = s5 & 7;
    t3 = v1 << 6;
    t0 = t0 << 1;
    t0 = a2 + t0;
    t2 = t2 + s4;
    s5 = s5 << 7;
    v1 = v1 << 22;
    t3 = t3 & 65535;
    a2 = v1 + t3;
    t2 = t2 + s5;
    v1 = t0 + a0;
    s8 = s8 & 7;

    /* fragment 380: StackAccess */
    t0 = local_198;
    t6 = local_190;
    s1 = local_194;
    t2 = t2 + t4;
    s8 = s8 << 1;
    t2 = t2 + s8;
    a0 = t2 + a1;
    t2 = t0 & 511;
    t0 = local_1b0;
    t4 = local_160;
    t5 = local_164;
    t1 = s2 - 1;
    s0 = s1 & 511;
    t6 = t6 & 511;
    s1 = local_1a8;
    s2 = local_1ac;
    t1 = t1 & 65535;
    s0 = s0 << 9;
    a3 = a3 << 16;
    t6 = t6 << 18;
    a3 = a3 + t1;
    s3 = *(uint16_t *)((char *)s6 + 756);
    t6 = t6 + s0;
    t1 = t0 & 511;
    s0 = local_1a0;
    t0 = local_1b4;
    t4 = t4 & 511;
    t5 = t5 & 511;
    t7 = t7 & 511;
    t8 = t8 & 511;

    /* fragment 381: Arithmetic */
    t5 = t5 << 9;
    t8 = t8 << 9;
    s1 = s1 & 511;
    s2 = s2 & 511;
    t4 = t4 << 18;
    t7 = t7 << 18;
    t4 = t4 + t5;
    t7 = t7 + t8;
    s2 = s2 << 9;
    t5 = s0 & 1023;
    s1 = s1 << 18;
    s0 = t0 & 1023;
    t0 = s3 & 511;
    t0 = t7 + t0;
    s8 = v1;
    s1 = s1 + s2;
    t7 = a0 >> 24;
    t1 = s1 + t1;

    /* fragment 382: StackAccess */
    local_160 = s8;
    s2 = s8 >> 24;
    local_164 = a0;
    a1 = t7;
    s1 = s8 & 255;
    s3 = a0 & 255;
    s8 = a3 >> 24;
    a0 = a3 & 255;
    t8 = t9 & 511;
    s3 = s3 + a1;
    t9 = a2 & 255;
    a1 = a0 + s8;
    s8 = a2 >> 24;
    s8 = t9 + s8;
    t9 = local_160;
    a0 = local_164;
    s5 = *(uint16_t *)((char *)s6 + 752);
    v1 = local_180;
    local_180 = t9;
    t7 = s0 << 9;
    s5 = s5 & 511;
    t7 = t7 + s5;
    t3 = v1 & 511;
    s5 = t1 & 255;
    v1 = local_188;
    local_188 = t9;
    t9 = t1 >> 24;
    s5 = s5 + t9;

    /* fragment 383: Arithmetic */
    t9 = t7 >> 16;
    a0 = t9;
    s0 = t0 >> 24;
    t9 = t0 & 255;
    s0 = t9 + s0;

    /* fragment 384: StackAccess */
    t9 = local_180;
    s1 = s1 + s2;
    s1 = s1 + 197;
    s1 = s1 + t9;
    t9 = local_160;
    t3 = t4 + t3;
    t2 = t6 + t2;
    s4 = *(uint16_t *)((char *)s6 + 764);
    t4 = local_18c;
    t6 = local_1a4;
    local_190 = s0;
    local_180 = t9;
    s0 = a1 + 96;
    t9 = local_188;
    a1 = local_164;
    v1 = v1 & 1023;
    s3 = s3 + 201;
    v1 = v1 << 9;
    t5 = t5 << 9;
    s3 = s3 + t9;
    s4 = s4 & 1023;
    t4 = t4 & 511;
    t6 = t6 & 511;
    local_188 = t9;
    t4 = v1 + t4;
    t6 = t5 + t6;
    s4 = s4 << 9;
    t5 = t3 >> 24;

    /* fragment 385: Arithmetic */
    t9 = (t3 >> 8) & 0xff;
    v1 = t3 & 255;
    t8 = s4 + t8;
    a1 = t9;
    s4 = t2 >> 24;
    v1 = v1 + t5;
    t9 = t4 >> 16;
    s2 = t2 & 255;
    t5 = t4 & 255;
    s2 = s2 + s4;
    t5 = t5 + t9;
    s4 = t6 & 255;
    t9 = t6 >> 16;
    s4 = s4 + t9;
    t9 = t7 & 255;
    a0 = t9 + a0;

    /* fragment 386: StackAccess */
    local_18c = a0;
    a0 = local_190;
    t9 = t8 >> 16;
    v1 = v1 + 205;
    a0 = a0 + 229;
    local_190 = a0;
    a0 = t8 & 255;
    a0 = a0 + t9;
    local_194 = a0;
    a0 = local_18c;
    v1 = v1 + a1;
    s0 = s0 + t9;
    s8 = s8 + 100;
    s8 = s8 + t9;
    t9 = local_180;
    local_180 = v1;
    a1 = v1;
    v1 = a0 + 225;
    a0 = local_190;
    s1 = s1 + t9;
    t9 = local_188;
    local_188 = v1;
    v1 = a0 + v1;
    a0 = local_194;
    local_18c = v1;
    s3 = s3 + t9;

    /* fragment 387: Arithmetic */
    v1 = a0 + 233;
    a0 = (a3 >> 16) & 0xff;
    s0 = s0 + a0;
    a0 = (a2 >> 16) & 0xff;
    s8 = s8 + a0;

    /* fragment 388: StackAccess */
    a0 = local_180;
    s2 = s2 + 213;
    a0 = a0 + a1;
    a1 = a0;
    t5 = t5 + 209;
    s2 = s2 + t9;
    t5 = t5 + a0;
    s5 = s5 + 221;
    s4 = s4 + 217;
    s5 = s5 + t9;
    s4 = s4 + a0;
    a0 = local_188;
    s2 = s2 + t9;
    s5 = s5 + t9;
    t9 = a0 + t9;
    a0 = local_18c;
    local_180 = t9;
    local_190 = v1;
    a0 = a0 + t9;
    local_18c = a0;
    a0 = local_190;

    /* fragment 389: Arithmetic */
    s1 = s1 & 1023;
    t9 = a0 + t9;

    /* fragment 390: MemoryAccess */
    a0 = *(uint8_t *)((char *)s6 + 1921);
    s1 = s1 << 20;
    s3 = s3 & 1023;
    local_190 = a0;
    a0 = a1 << 20;
    a1 = a0;
    a0 = local_18c;
    s3 = s3 << 20;
    local_198 = t9;
    a0 = a0 << 20;
    local_18c = a0;
    a0 = 2147680256;
    a0 = a0 | 452;
    s1 = s1 | a0;
    a0 = 2147680256;
    a0 = a0 | 456;
    s3 = s3 | a0;
    a0 = a1;
    a1 = 2147680256;
    a1 = a1 | 460;
    t9 = *(uint8_t *)((char *)s6 + 1966);
    a0 = a0 | a1;
    a1 = 2147680256;
    t5 = t5 << 20;
    a1 = a1 | 464;
    a1 = t5 | a1;
    local_194 = t9;
    t9 = local_180;
    local_180 = a1;
    a1 = 2147680256;

    /* fragment 391: Arithmetic */
    a1 = a1 | 468;
    s2 = s2 << 20;
    s2 = s2 | a1;
    a1 = 2147680256;
    t9 = t9 << 20;
    a1 = a1 | 472;
    s4 = s4 << 20;

    /* fragment 392: StackAccess */
    local_188 = t9;
    s4 = s4 | a1;
    a1 = 2147680256;
    t9 = local_198;
    a1 = a1 | 476;
    t5 = local_188;
    s5 = s5 << 20;
    s5 = s5 | a1;
    a1 = 2147680256;
    a1 = a1 | 480;
    t5 = t5 | a1;
    local_188 = t5;
    t5 = local_18c;
    a1 = 2147680256;
    a1 = a1 | 484;
    t5 = t5 | a1;
    t9 = t9 << 20;
    local_18c = t5;
    t5 = t9;
    t9 = 2147680256;
    t9 = t9 | 488;
    t5 = t5 | t9;
    t9 = t5;
    s0 = s0 & 1023;
    t5 = 2147680256;
    a1 = local_160;
    t5 = t5 | 96;
    s0 = s0 << 20;
    s0 = s0 | t5;
    s8 = s8 & 1023;

    /* fragment 393: Arithmetic */
    t5 = 2147680256;
    s8 = s8 << 20;
    t5 = t5 | 100;
    t5 = s8 | t5;

    /* fragment 394: MemoryAccess */
    s8 = *(uint8_t *)((char *)s6 + 696);
    *(uint32_t *)((char *)v0 + 96) = a1;
    a1 = local_164;
    *(uint32_t *)((char *)v0 + 100) = s1;
    v1 = 2147680256;
    *(uint32_t *)((char *)v0 + 104) = a1;
    a1 = local_180;
    *(uint32_t *)((char *)v0 + 108) = s3;
    *(uint32_t *)((char *)v0 + 112) = t3;
    *(uint32_t *)((char *)v0 + 116) = a0;
    *(uint32_t *)((char *)v0 + 120) = t4;
    *(uint32_t *)((char *)v0 + 124) = a1;
    a1 = local_188;
    *(uint32_t *)((char *)v0 + 128) = t2;
    *(uint32_t *)((char *)v0 + 132) = s2;
    *(uint32_t *)((char *)v0 + 136) = t6;
    *(uint32_t *)((char *)v0 + 140) = s4;
    *(uint32_t *)((char *)v0 + 144) = t1;
    *(uint32_t *)((char *)v0 + 148) = s5;
    *(uint32_t *)((char *)v0 + 152) = t7;
    *(uint32_t *)((char *)v0 + 156) = a1;
    a1 = local_18c;
    *(uint32_t *)((char *)v0 + 160) = t0;
    *(uint32_t *)((char *)v0 + 164) = a1;
    *(uint32_t *)((char *)v0 + 168) = t8;
    *(uint32_t *)((char *)v0 + 172) = t9;
    *(uint32_t *)((char *)v0 + 176) = a3;
    *(uint32_t *)((char *)v0 + 180) = s0;
    *(uint32_t *)((char *)v0 + 184) = a2;
    a0 = local_190;

    /* fragment 395: StackAccess */
    t9 = local_194;
    *(uint32_t *)((char *)v0 + 188) = t5;
    a0 = a0 << 21;
    a1 = t9 << 19;
    a0 = a0 + a1;
    a1 = local_168;
    a2 = *(uint8_t *)((char *)s6 + 1965);
    a1 = a1 << 18;
    a0 = a0 + a1;
    a1 = s8 << 12;

    /* fragment 396: Branch */
    a1 = a0 + a1;
    if (a2 == 0) { goto H264E_T32V_SliceInit0x9ec0; }

    /* fragment 397: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 1968);
    t3 = v1 + 2048;
    t4 = local_444;
    *(uint32_t *)((char *)v0 + 192) = a0;
    t0 = *(uint32_t *)((char *)s6 + 1968);
    t5 = local_448;
    a3 = t4 & 255;
    a0 = t0 & 255;
    t1 = t0 >> 24;
    t1 = a0 + t1;
    t1 = t1 + 8;
    a0 = t1 + a0;
    a0 = a0 + t0;
    a0 = a0 & 1023;
    a0 = a0 << 20;
    a0 = a0 | t3;
    *(uint32_t *)((char *)v0 + 196) = a0;
    a0 = *(uint32_t *)((char *)s6 + 1972);
    t2 = t4 >> 24;
    a2 = t5 & 255;
    *(uint32_t *)((char *)v0 + 200) = a0;
    a0 = *(uint32_t *)((char *)s6 + 1972);
    t3 = t5 >> 24;
    t1 = a3 + t2;
    t0 = a2 + t3;
    a3 = a0 >> 24;
    a2 = a0 & 255;
    a2 = a2 + a3;

    /* fragment 398: Arithmetic */
    t2 = a2 + 12;
    t3 = (a0 >> 8) & 0xff;
    a3 = (t4 >> 8) & 0xff;
    a2 = (t5 >> 8) & 0xff;
    t1 = t1 + 112;
    t0 = t0 + 116;
    t2 = t2 + t3;
    t1 = t1 + a3;
    t0 = t0 + a2;
    a3 = (t4 >> 16) & 0xff;
    a2 = (t5 >> 16) & 0xff;
    a0 = (a0 >> 16) & 0xff;
    t1 = t1 + a3;
    a0 = t2 + a0;
    t0 = t0 + a2;
    a0 = a0 & 1023;
    a2 = t1 & 1023;
    t0 = t0 & 1023;
    a3 = a0 << 20;
    t2 = v1 + 2052;
    t1 = v1 + 112;
    a0 = t0 << 20;
    a2 = a2 << 20;
    v1 = v1 + 116;
    v1 = a0 | v1;
    a3 = a3 | t2;
    a2 = a2 | t1;

    /* fragment 399: MemoryAccess */
    *(uint32_t *)((char *)v0 + 204) = a3;
    a0 = v0 + 224;
    *(uint32_t *)((char *)v0 + 208) = t4;
    *(uint32_t *)((char *)v0 + 212) = a2;
    *(uint32_t *)((char *)v0 + 216) = t5;
    *(uint32_t *)((char *)v0 + 220) = v1;
    v1 = *(uint32_t *)((char *)s6 + 60);

H264E_T32V_SliceInit0x4e74:
    /* fragment 400: ConstantLoad */
    v0 = 0x800301b8;

    /* fragment 401: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = v1;
    a2 = *(uint32_t *)((char *)s6 + 60);
    t1 = v0 + 444;
    t0 = v0 + 120;
    v1 = a2 & 255;
    a3 = a2 >> 24;
    a3 = v1 + a3;
    a3 = a3 + 185;
    v1 = a3 + v1;
    v1 = v1 + a2;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    t2 = v1 | t2;
    *(uint32_t *)((char *)a0 + 4) = t2;
    v1 = *(uint32_t *)((char *)s6 + 64);
    a3 = local_16c;
    a2 = local_17c;
    *(uint32_t *)((char *)a0 + 8) = v1;
    t4 = a3 & 1023;
    v1 = local_178;
    a3 = *(uint32_t *)((char *)s6 + 64);
    a2 = a2 << 2;
    t3 = v1 << 18;
    t2 = a3 >> 24;
    v1 = a3 & 255;
    t2 = v1 + t2;
    t2 = t2 + 189;

    /* fragment 402: Arithmetic */
    v1 = t2 + v1;
    a3 = (a3 >> 16) & 0xff;
    v1 = v1 + a3;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    t1 = v1 | t1;

    /* fragment 403: MemoryAccess */
    *(uint32_t *)((char *)a0 + 12) = t1;
    v1 = *(uint32_t *)((char *)s6 + 1976);
    a3 = local_184;
    s0 = 67371008;
    *(uint32_t *)((char *)a0 + 16) = v1;
    t1 = *(uint32_t *)((char *)s6 + 1976);
    t2 = a3 & 1;
    t6 = local_170;
    a3 = t1 >> 24;
    v1 = t1 & 255;
    v1 = v1 + a3;
    v1 = v1 + 120;
    v1 = v1 + a3;
    a3 = v1 + a3;
    a3 = a3 & 1023;
    a3 = a3 << 20;
    t0 = a3 | t0;
    *(uint32_t *)((char *)a0 + 20) = t0;
    a3 = *(uint32_t *)((char *)s6 + 1980);
    v1 = local_174;
    a2 = a2 & 65535;
    *(uint32_t *)((char *)a0 + 24) = a3;
    t1 = *(uint32_t *)((char *)s6 + 1980);
    a2 = t3 + a2;
    t0 = s0 + 129;
    t3 = t2 << 13;
    t4 = t4 << 16;
    t0 = t3 + t0;

    /* fragment 404: Arithmetic */
    v1 = v1 & 1023;

    /* fragment 405: StackAccess */
    t3 = local_168;
    v1 = t4 + v1;
    s7 = s7 << 12;
    t6 = t6 & 1;
    s8 = local_19c;
    t5 = t1 >> 24;
    t8 = v1 >> 24;
    a3 = t1 & 255;
    t7 = v1 & 255;
    t0 = t0 + s7;
    t6 = t6 << 14;
    s7 = t0 + t6;
    t4 = a2 & 255;
    t9 = t3 & 1;
    a3 = a3 + t5;
    t7 = t7 + t8;
    t2 = a2 >> 24;
    t0 = 46268416;
    t2 = t4 + t2;
    a3 = a3 + 124;
    t8 = a1 >> 8;
    t0 = t0 + 8464;
    t7 = t7 + 108;
    t9 = t9 << 26;
    t9 = t9 + t0;
    t4 = s8 >> 24;
    t0 = a3 + t3;
    t2 = t2 + 72;

    /* fragment 406: Arithmetic */
    t5 = (a2 >> 8) & 0xff;
    s1 = a1 >> 24;
    t6 = t8 & 255;
    t1 = (t1 >> 16) & 0xff;
    t8 = t7 + s2;
    t7 = (s7 >> 8) & 0xff;
    s4 = t4 + 72;
    a3 = t2 + t5;
    t3 = s1 + 193;
    t4 = (a2 >> 16) & 0xff;
    t1 = t0 + t1;
    t7 = t7 + 137;
    t6 = t6 + t3;
    s3 = (s8 >> 8) & 0xff;
    t5 = (v1 >> 16) & 0xff;
    a3 = a3 + t4;
    t1 = t1 & 1023;
    t4 = (a1 >> 16) & 0xff;
    t7 = t7 << 20;
    t2 = s3 + s4;
    t5 = t8 + t5;
    s3 = v0 + 72;
    t4 = t6 + t4;
    t8 = v0 + 108;
    t6 = v0 + 124;
    s1 = v0 + 64;
    s4 = v0 + 448;
    s5 = v0 + 4;
    t7 = t7 | v0;
    t1 = t1 << 20;

    /* fragment 407: Arithmetic */
    v0 = 2260926464;
    t1 = t1 | t6;
    v0 = v0 + 92;
    s0 = s0 + 1028;

    /* fragment 408: MemoryAccess */
    *(uint32_t *)((char *)a0 + 28) = t1;
    *(uint32_t *)((char *)a0 + 32) = s0;
    *(uint32_t *)((char *)a0 + 36) = v0;
    v0 = 2148139008;
    v0 = v0 | 32801;
    *(uint32_t *)((char *)a0 + 40) = v0;
    v0 = 2477981696;
    v0 = v0 + 16;
    t3 = t9 >> 24;
    *(uint32_t *)((char *)a0 + 44) = v0;
    t0 = t2 + t0;
    a3 = a3 & 1023;
    t3 = t3 + 247;
    v0 = 2256732160;
    t2 = 2218983424;
    s2 = a3 << 20;
    v0 = v0 + 104;
    t5 = t5 << 20;
    t0 = t0 << 20;
    t4 = t4 << 20;
    t3 = t3 << 20;
    *(uint32_t *)((char *)a0 + 48) = 0;
    t6 = t2 + 68;
    *(uint32_t *)((char *)a0 + 52) = v0;
    s2 = s2 | s3;
    v0 = 1;
    t5 = t5 | t8;
    t0 = t0 | s1;
    t4 = t4 | s4;

    /* fragment 409: Arithmetic */
    t3 = t3 | s5;

    /* fragment 410: MemoryAccess */
    *(uint32_t *)((char *)a0 + 56) = v1;
    *(uint32_t *)((char *)a0 + 60) = t5;
    *(uint32_t *)((char *)a0 + 64) = s8;
    *(uint32_t *)((char *)a0 + 68) = t0;
    *(uint32_t *)((char *)a0 + 72) = 0;
    *(uint32_t *)((char *)a0 + 76) = t6;
    *(uint32_t *)((char *)a0 + 80) = a2;
    *(uint32_t *)((char *)a0 + 84) = s2;
    *(uint32_t *)((char *)a0 + 88) = a1;
    *(uint32_t *)((char *)a0 + 92) = t4;
    *(uint32_t *)((char *)a0 + 96) = t9;
    *(uint32_t *)((char *)a0 + 100) = t3;
    *(uint32_t *)((char *)a0 + 104) = v0;
    v0 = 2194866176;
    v0 = v0 + 44;
    *(uint32_t *)((char *)a0 + 108) = v0;
    a3 = 33685504;
    v0 = 2206400512;
    a3 = a3 + 514;
    v0 = v0 + 48;
    *(uint32_t *)((char *)a0 + 112) = a3;
    *(uint32_t *)((char *)a0 + 116) = v0;
    v0 = 2210594816;
    v0 = v0 + 52;
    *(uint32_t *)((char *)a0 + 120) = a3;
    *(uint32_t *)((char *)a0 + 124) = v0;
    v0 = 2214789120;
    v0 = v0 + 56;
    t2 = t2 + 60;
    *(uint32_t *)((char *)a0 + 128) = a3;

    /* fragment 411: MemoryAccess */
    *(uint32_t *)((char *)a0 + 132) = v0;
    *(uint32_t *)((char *)a0 + 136) = a3;
    *(uint32_t *)((char *)a0 + 140) = t2;
    *(uint32_t *)((char *)a0 + 144) = s7;
    *(uint32_t *)((char *)a0 + 148) = t7;
    v0 = *(uint8_t *)((char *)s6 + 2164);
    s7 = *(uint8_t *)((char *)s6 + 692);
    s3 = a0 + 152;
    local_160 = v0;
    v0 = *(uint8_t *)((char *)s6 + 839);
    v1 = local_160;
    local_184 = v0;
    v0 = *(uint8_t *)((char *)s6 + 1072);
    local_170 = v0;
    v0 = 6;

    /* fragment 412: Branch */
    s7 = s7 & 1;
    if (v1 != v0) { goto H264E_T32V_SliceInit0x4610; }

H264E_T32V_SliceInit0x51c0:
    /* fragment 413: MemoryAccess */
    a1 = *(uint32_t *)((char *)s6 + 4);
    a2 = *(uint32_t *)((char *)s6 + 8);
    v0 = 2147680256;
    v1 = a1 + 63;
    a3 = a1 + 126;
    a0 = v1 < 0;
    v1 = (int32_t)v1 >> 6;
    a2 = a2 - 1;
    a1 = a1 - 1;
    a0 = v1 << 6;
    a2 = a2 << 16;
    a1 = a1 & 65535;
    a1 = a2 + a1;
    v1 = v1 << 22;
    a0 = a0 & 65535;
    a0 = v1 + a0;
    t0 = a1 >> 24;
    a2 = a1 & 255;
    a3 = a0 >> 24;
    v1 = a0 & 255;
    a2 = a2 + t0;
    v1 = v1 + a3;
    a2 = a2 + 96;
    a2 = a2 + t0;
    v1 = v1 + 100;
    v1 = v1 + a3;

    /* fragment 414: Arithmetic */
    a2 = a2 + t0;
    a3 = (a0 >> 16) & 0xff;
    v1 = v1 + a3;
    a2 = a2 & 1023;
    v1 = v1 & 1023;
    a2 = a2 << 20;
    t0 = v0 + 96;

    /* fragment 415: StackAccess */
    t1 = local_184;
    v1 = v1 << 20;
    a3 = v0 + 100;
    a2 = a2 | t0;
    *(uint32_t *)((char *)s3 + 0) = a1;
    v1 = v1 | a3;
    *(uint32_t *)((char *)s3 + 4) = a2;
    *(uint32_t *)((char *)s3 + 8) = a0;
    a0 = local_170;
    *(uint32_t *)((char *)s3 + 12) = v1;
    t2 = t1 & 1;
    v1 = 262144;
    a1 = t2 << 13;
    v1 = v1 + 129;
    v1 = a1 + v1;
    s7 = s7 << 12;
    a0 = a0 & 1;
    a0 = a0 << 14;
    v1 = v1 + s7;
    a1 = *(uint8_t *)((char *)s6 + 1965);
    v1 = v1 + a0;
    a0 = 67108864;
    v1 = v1 + a0;

    /* fragment 416: Branch */
    local_1a4 = v1;
    if (a1 == 0) { goto H264E_T32V_SliceInit0x9e30; }

    /* fragment 417: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 1968);
    t1 = v0 + 2048;
    t2 = local_444;
    *(uint32_t *)((char *)s3 + 16) = v1;
    a3 = *(uint32_t *)((char *)s6 + 1968);
    t3 = local_448;
    a2 = t2 & 255;
    a0 = a3 >> 24;
    a1 = a3 & 255;
    a1 = a1 + a0;
    a1 = a1 + 8;
    a1 = a1 + a0;
    a0 = a1 + a0;
    a0 = a0 & 1023;
    a0 = a0 << 20;
    a0 = a0 | t1;
    *(uint32_t *)((char *)s3 + 20) = a0;
    a3 = *(uint32_t *)((char *)s6 + 1972);
    t0 = t2 >> 24;
    a0 = t3 >> 24;
    *(uint32_t *)((char *)s3 + 24) = a3;
    a3 = *(uint32_t *)((char *)s6 + 1972);
    v1 = t3 & 255;
    a1 = a2 + t0;
    v1 = v1 + a0;
    a2 = a3 >> 24;
    a0 = a3 & 255;
    a0 = a0 + a2;

    /* fragment 418: Arithmetic */
    t1 = (a3 >> 8) & 0xff;
    a2 = (t2 >> 8) & 0xff;
    t0 = (t3 >> 8) & 0xff;
    a1 = a1 + 112;
    a0 = a0 + 12;
    v1 = v1 + 116;
    a1 = a1 + a2;
    a3 = (a3 >> 16) & 0xff;
    v1 = v1 + t0;
    a0 = a0 + t1;
    a2 = (t2 >> 16) & 0xff;
    t0 = (t3 >> 16) & 0xff;
    a0 = a0 + a3;
    a2 = a1 + a2;
    v1 = v1 + t0;
    a0 = a0 & 1023;
    a2 = a2 & 1023;
    v1 = v1 & 1023;
    a3 = v0 + 2052;
    a1 = v0 + 112;
    v1 = v1 << 20;
    a0 = a0 << 20;
    a2 = a2 << 20;
    v0 = v0 + 116;
    v0 = v1 | v0;
    a0 = a0 | a3;
    a2 = a2 | a1;
    v1 = s3 + 48;

    /* fragment 419: MemoryAccess */
    *(uint32_t *)((char *)s3 + 28) = a0;
    local_1a0 = v1;
    *(uint32_t *)((char *)s3 + 32) = t2;
    *(uint32_t *)((char *)s3 + 36) = a2;
    *(uint32_t *)((char *)s3 + 40) = t3;
    *(uint32_t *)((char *)s3 + 44) = v0;
    v1 = *(uint32_t *)((char *)s6 + 60);

H264E_T32V_SliceInit0x53bc:
    /* fragment 420: StackAccess */
    t1 = local_1a0;
    v0 = 2147680256;
    a1 = v0 + 440;
    *(uint32_t *)((char *)t1 + 0) = v1;
    t0 = *(uint32_t *)((char *)s6 + 60);
    a3 = v0 + 444;
    local_164 = 0;
    v1 = t0 & 255;
    a2 = t0 >> 24;
    a2 = v1 + a2;
    a2 = a2 + 185;
    a2 = a2 + a0;
    a0 = a2 + a0;
    a0 = a0 & 1023;
    a0 = a0 << 20;
    a0 = a0 | a1;
    *(uint32_t *)((char *)t1 + 4) = a0;
    v1 = *(uint32_t *)((char *)s6 + 60);
    a1 = v0 + 120;
    t0 = t1;
    *(uint32_t *)((char *)t1 + 8) = v1;
    a2 = *(uint32_t *)((char *)s6 + 60);
    local_160 = 0;
    local_190 = 0;
    v0 = a2 & 255;
    a0 = a2 >> 24;
    a0 = v0 + a0;

    /* fragment 421: Arithmetic */
    a0 = a0 + 189;
    a0 = a0 + v1;
    v1 = (a2 >> 16) & 0xff;
    v1 = a0 + v1;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | a3;

    /* fragment 422: MemoryAccess */
    *(uint32_t *)((char *)t1 + 12) = v1;
    v0 = *(uint32_t *)((char *)s6 + 2000);
    local_18c = 0;
    local_188 = 0;
    *(uint32_t *)((char *)t1 + 16) = v0;
    a0 = *(uint32_t *)((char *)s6 + 2000);
    local_184 = 0;
    local_180 = 0;
    v0 = a0 >> 24;
    v1 = a0 & 255;
    v1 = v1 + v0;
    v1 = v1 + 120;
    v1 = v1 + v0;
    v0 = v1 + v0;
    v0 = v0 & 1023;
    v0 = v0 << 20;
    v0 = v0 | a1;
    *(uint32_t *)((char *)t1 + 20) = v0;
    v0 = 67371008;
    v0 = v0 + 1028;
    *(uint32_t *)((char *)t0 + 24) = v0;
    v0 = 2260926464;
    v0 = v0 + 92;
    *(uint32_t *)((char *)t0 + 28) = v0;
    v0 = 2148139008;
    v0 = v0 | 32801;
    *(uint32_t *)((char *)t0 + 32) = v0;
    v0 = 2477981696;

    /* fragment 423: Arithmetic */
    v0 = v0 + 16;

    /* fragment 424: MemoryAccess */
    *(uint32_t *)((char *)t0 + 36) = v0;
    v1 = *(uint32_t *)((char *)gp + -32704);
    v0 = 983040;
    v0 = v0 | 65532;
    local_194 = v0;
    v0 = 196608;
    t3 = v1 - 30836;
    v0 = v0 + 2572;
    local_198 = v0;
    a0 = t3;
    local_17c = 0;
    local_178 = 0;
    local_174 = 0;
    local_170 = 0;
    local_16c = 0;
    local_168 = 0;
    t1 = t1 + 40;
    local_1a8 = t3;
    t4 = 0;
    s2 = 0;
    s1 = 0;
    s0 = 0;
    t9 = 0;
    t8 = 0;
    t7 = 0;
    t2 = 0;
    t6 = 1;
    t5 = 0;
    s3 = 0;
    s7 = 0;

    /* fragment 425: Arithmetic */
    s8 = 0;
    t0 = 0;
    s4 = 0;
    a3 = 0;
    v1 = 0;
    a1 = 0;
    s5 = 0;
    a2 = 0;
    v0 = 0;
    t3 = 0;

    /* fragment 426: Branch */
    goto H264E_T32V_SliceInit0x5628;

H264E_T32V_SliceInit0x5574:
    /* fragment 427: MemoryAccess */
    t1 = *(uint8_t *)((char *)a0 + 1152);
    v1 = *(uint8_t *)((char *)a0 + 1147);
    t0 = *(uint8_t *)((char *)a0 + 1128);
    local_178 = t1;
    t1 = *(uint8_t *)((char *)a0 + 1132);
    local_168 = v1;
    v1 = *(uint8_t *)((char *)a0 + 1149);
    local_17c = t1;
    t1 = *(uint8_t *)((char *)a0 + 1130);
    local_16c = v1;
    v1 = *(uint8_t *)((char *)a0 + 1151);
    local_180 = t1;
    t1 = *(uint8_t *)((char *)a0 + 1134);
    local_170 = v1;
    local_174 = t0;
    local_184 = t1;
    v0 = *(uint8_t *)((char *)a0 + 1125);
    t3 = *(uint8_t *)((char *)a0 + 1121);
    a2 = *(uint8_t *)((char *)a0 + 1123);
    s5 = *(uint8_t *)((char *)a0 + 1127);
    a1 = *(uint8_t *)((char *)a0 + 1145);
    v1 = *(uint8_t *)((char *)a0 + 1153);
    a3 = *(uint8_t *)((char *)a0 + 1126);
    s4 = *(uint8_t *)((char *)a0 + 1122);
    t0 = *(uint8_t *)((char *)a0 + 1146);
    s8 = *(uint8_t *)((char *)a0 + 1148);
    s7 = *(uint8_t *)((char *)a0 + 1150);
    s3 = *(uint8_t *)((char *)a0 + 1154);
    t5 = *(uint8_t *)((char *)a0 + 1131);
    t6 = *(uint8_t *)((char *)a0 + 1129);

    /* fragment 428: MemoryAccess */
    t2 = *(uint8_t *)((char *)a0 + 1136);
    t7 = *(uint8_t *)((char *)a0 + 1135);
    t8 = *(uint8_t *)((char *)a0 + 1133);
    t1 = *(uint8_t *)((char *)a0 + 1140);
    t9 = *(uint8_t *)((char *)a0 + 1139);
    s0 = *(uint8_t *)((char *)a0 + 1137);
    local_188 = t1;
    t1 = *(uint8_t *)((char *)a0 + 1138);
    s1 = *(uint8_t *)((char *)a0 + 1144);
    s2 = *(uint8_t *)((char *)a0 + 1143);
    local_18c = t1;
    t1 = *(uint8_t *)((char *)a0 + 1142);
    t4 = *(uint8_t *)((char *)a0 + 1141);
    local_190 = t1;
    t1 = s6;

H264E_T32V_SliceInit0x5628:
    /* fragment 429: Arithmetic */
    a1 = a1 & 255;
    v0 = v0 << 31;
    a1 = a1 << 16;
    a1 = a1 | v0;

    /* fragment 430: StackAccess */
    v0 = local_174;
    t0 = t0 & 255;
    a3 = a3 << 31;
    v1 = v1 & 1;
    t0 = t0 << 16;
    t3 = t3 & 1;
    t0 = t0 | a3;
    s3 = s3 & 1;
    a1 = a1 | v1;
    t3 = t3 << 27;
    s6 = v0 & 1;
    a2 = a2 & 1;
    v0 = local_168;
    a1 = a1 | t3;
    a2 = a2 << 26;
    t0 = t0 | s3;
    t0 = t0 | a2;
    s5 = s5 & 1;
    a2 = a1 | a2;
    a1 = local_17c;
    s5 = s5 << 24;
    v0 = v0 & 15;
    a2 = a2 | s5;
    v0 = v0 << 8;
    t3 = a1 << 24;
    a2 = a2 | v0;
    a1 = local_188;
    v0 = local_170;
    s4 = s4 & 1;
    s3 = a1 << 24;

    /* fragment 431: Arithmetic */
    a1 = v0 & 1;

    /* fragment 432: StackAccess */
    v0 = local_178;
    s4 = s4 << 27;
    t0 = t0 | s4;
    s4 = v0 & 1;
    v0 = local_180;
    s6 = s6 << 24;
    t0 = t0 | s6;
    s5 = v0 << 8;
    v0 = local_184;
    s8 = s8 & 15;
    s0 = s0 & 255;
    s6 = v0 << 8;
    v0 = local_18c;
    t9 = t9 & 255;
    v1 = local_16c;
    s0 = s3 | s0;
    t2 = t2 << 24;
    s3 = v0 << 8;
    s8 = s8 << 8;
    s7 = s7 & 1;
    t8 = t8 & 255;
    t7 = t7 & 255;
    t9 = t9 << 16;
    s8 = t0 | s8;
    t8 = t2 | t8;
    t9 = s0 | t9;
    v0 = local_190;
    t2 = s3 & 65535;
    t6 = t6 & 255;
    t5 = t5 & 255;

    /* fragment 433: Arithmetic */
    s7 = s7 << 2;
    t7 = t7 << 16;
    t2 = t9 | t2;
    s7 = s8 | s7;
    t7 = t8 | t7;
    t4 = t4 & 255;
    t6 = t3 | t6;
    t5 = t5 << 16;
    s4 = s4 << 1;
    t3 = s6 & 65535;
    s1 = s1 << 24;
    s2 = s2 & 255;
    t3 = t7 | t3;
    t6 = t6 | t5;
    s1 = s1 | t4;
    t5 = s7 | s4;
    s2 = s2 << 16;
    t9 = t2 & 255;
    v1 = v1 & 1;
    t7 = t2 >> 24;

    /* fragment 434: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 435: Arithmetic */
    s1 = s1 | s2;
    v1 = v1 << 2;
    v0 = v0 << 8;
    a3 = a1 << 1;
    s2 = t5 & 255;
    t7 = t9 + t7;
    a1 = t5 >> 24;

    /* fragment 436: StackAccess */
    t9 = local_160;
    a2 = a2 | v1;
    s0 = v0 & 65535;
    t4 = s5 & 65535;
    a1 = s2 + a1;
    s8 = 196608;
    s2 = 196608;
    t0 = s1 | s0;
    a3 = a2 | a3;
    t4 = t6 | t4;
    s0 = t3 & 255;
    s2 = s2 | 2308;
    s8 = s8 | 2568;
    v0 = t3 >> 24;
    s3 = a3 & 255;
    t9 = t9 + s2;
    a2 = a3 >> 24;
    s2 = s7 + s8;
    s1 = t4 & 255;
    s8 = local_198;
    t8 = t0 & 255;
    v0 = s0 + v0;
    v1 = t4 >> 24;
    t6 = t0 >> 24;
    a2 = s3 + a2;
    v1 = s1 + v1;
    t6 = t8 + t6;
    v0 = v0 + 10;
    s3 = 196608;

    /* fragment 437: Arithmetic */
    s6 = (a3 >> 8) & 0xf;
    s5 = (t5 >> 8) & 0xf;
    s0 = (t0 >> 8) & 0xff;
    v0 = v0 + s1;
    a2 = a2 + 9;
    s1 = (t3 >> 16) & 0xff;
    a1 = a1 + 9;
    t6 = t6 + 10;
    s3 = s3 | 2564;

    /* fragment 438: StackAccess */
    local_168 = s2;
    s3 = s7 + s3;
    s2 = s7;
    t6 = t6 + s0;
    s7 = s7 + s8;
    a2 = a2 + s6;
    a1 = a1 + s5;
    s5 = local_160;
    v0 = v0 + s1;
    t7 = t7 + 10;
    s1 = local_160;
    t7 = t7 + t8;
    a2 = a2 + s8;
    s8 = t6 + s0;
    s0 = 196608;
    t8 = t7 + t8;
    t7 = local_168;
    s0 = s0 | 2304;
    v1 = v1 + 10;
    local_16c = s7;
    v1 = v1 + s4;
    s7 = s5;
    s5 = s2 & 255;
    s1 = s1 + s0;

    /* fragment 439: Arithmetic */
    s0 = s2;
    s2 = 196608;
    v1 = v1 + s4;
    s2 = s2 | 2560;
    s4 = s3 & 255;

    /* fragment 440: StackAccess */
    t6 = local_16c;
    s0 = s0 + s2;
    v0 = v0 + s4;
    t7 = t8 + t7;
    s2 = local_168;
    t8 = local_194;
    s4 = local_16c;
    a2 = a2 + s7;
    v1 = v1 + s5;
    a1 = a1 + s6;
    t6 = s8 + t6;
    s6 = t9 & 255;
    s1 = s1 & t8;
    t9 = t9 & t8;
    s0 = s0 & t8;
    s3 = s3 & t8;
    s2 = s2 & t8;
    s8 = s4 & t8;
    a2 = a2 & 1023;
    t8 = 2147483648;
    v1 = v1 & 1023;
    s1 = s1 | t8;
    s0 = s0 | t8;
    a2 = a2 << 20;
    v1 = v1 << 20;
    a2 = a2 | s1;
    a1 = a1 + s6;
    s1 = local_160;
    v1 = v1 | s0;

    /* fragment 441: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 442: Arithmetic */
    a1 = a1 & 1023;
    v0 = v0 & 1023;
    t7 = t7 & 1023;
    t6 = t6 & 1023;
    v0 = v0 << 20;
    t6 = t6 << 20;
    a1 = a1 << 20;
    t9 = t9 | t8;
    s3 = s3 | t8;
    t7 = t7 << 20;
    s2 = s2 | t8;
    s8 = s8 | t8;

    /* fragment 443: MemoryAccess */
    *(uint32_t *)((char *)t1 + 0) = a3;
    s3 = v0 | s3;
    *(uint32_t *)((char *)t1 + 4) = a2;
    v0 = t6 | s8;
    a1 = a1 | t9;
    t7 = t7 | s2;
    t6 = s1 + 8;
    a2 = s0 + 16;
    *(uint32_t *)((char *)t1 + 8) = t5;
    local_160 = t6;
    *(uint32_t *)((char *)t1 + 12) = a1;
    local_164 = a2;
    *(uint32_t *)((char *)t1 + 16) = t4;
    *(uint32_t *)((char *)t1 + 20) = v1;
    *(uint32_t *)((char *)t1 + 24) = t3;
    *(uint32_t *)((char *)t1 + 28) = s3;
    *(uint32_t *)((char *)t1 + 32) = t2;
    *(uint32_t *)((char *)t1 + 36) = t7;
    *(uint32_t *)((char *)t1 + 40) = t0;
    *(uint32_t *)((char *)t1 + 44) = v0;
    v0 = 128;
    a3 = 196608;
    s6 = t1 + 48;

    /* fragment 444: Branch */
    a0 = a0 + 35;
    if (t6 != v0) { goto H264E_T32V_SliceInit0x5574; }

    /* fragment 445: StackAccess */
    v0 = local_1a0;
    t4 = 196608;
    t4 = t4 + 2820;
    a2 = v0 + 808;
    v0 = v0 + 1320;
    local_164 = v0;
    t1 = 983040;
    v0 = a3 + 2436;
    local_160 = v0;
    local_168 = t4;
    t3 = local_1a8;
    t0 = 0;
    a3 = a3 + 2432;
    s5 = 0;
    s4 = 0;
    a1 = 0;
    s3 = 1;
    s2 = 0;
    s1 = 0;
    a0 = 0;
    s0 = 0;
    t9 = 0;
    s7 = 0;
    t8 = 0;
    v1 = 0;
    s8 = 0;
    t7 = 0;
    t6 = 0;
    t5 = 0;
    v0 = 0;

    /* fragment 446: Arithmetic */
    t1 = t1 | 65532;
    t2 = 2147483648;

    /* fragment 447: Branch */
    t4 = 0;
    goto H264E_T32V_SliceInit0x5aa8;

H264E_T32V_SliceInit0x5a5c:
    /* fragment 448: MemoryAccess */
    v0 = *(uint8_t *)((char *)t3 + 1685);
    t5 = *(uint8_t *)((char *)t3 + 1681);
    t6 = *(uint8_t *)((char *)t3 + 1687);
    t7 = *(uint8_t *)((char *)t3 + 1705);
    s8 = *(uint8_t *)((char *)t3 + 1707);
    v1 = *(uint8_t *)((char *)t3 + 1686);
    t8 = *(uint8_t *)((char *)t3 + 1682);
    s7 = *(uint8_t *)((char *)t3 + 1688);
    t9 = *(uint8_t *)((char *)t3 + 1706);
    s0 = *(uint8_t *)((char *)t3 + 1708);
    a0 = *(uint8_t *)((char *)t3 + 1692);
    s1 = *(uint8_t *)((char *)t3 + 1691);
    s2 = *(uint8_t *)((char *)t3 + 1690);
    s3 = *(uint8_t *)((char *)t3 + 1689);
    a1 = *(uint8_t *)((char *)t3 + 1696);
    s4 = *(uint8_t *)((char *)t3 + 1695);
    s5 = *(uint8_t *)((char *)t3 + 1694);
    t4 = *(uint8_t *)((char *)t3 + 1693);
    a2 = s6;

H264E_T32V_SliceInit0x5aa8:
    /* fragment 449: Arithmetic */
    t9 = t9 & 255;
    v1 = v1 << 31;
    t7 = t7 & 255;
    t9 = t9 << 16;
    t8 = t8 & 1;
    v0 = v0 << 31;
    s3 = s3 & 255;
    t4 = t4 & 255;
    t9 = t9 | v1;
    t8 = t8 << 27;
    t7 = t7 << 16;
    t5 = t5 & 1;
    a0 = a0 << 24;
    s1 = s1 & 255;
    a1 = a1 << 24;
    s4 = s4 & 255;
    s7 = s7 & 1;
    t9 = t9 | t8;
    t7 = t7 | v0;
    t5 = t5 << 27;
    a0 = a0 | s3;
    s1 = s1 << 16;
    s6 = s2 << 8;
    a1 = a1 | t4;
    s4 = s4 << 16;
    s5 = s5 << 8;
    s7 = s7 << 24;
    s0 = s0 & 15;
    t7 = t7 | t5;
    a0 = a0 | s1;

    /* fragment 450: Arithmetic */
    a1 = a1 | s4;
    s2 = s6 & 65535;
    s5 = s5 & 65535;
    t5 = t9 | s7;
    s0 = s0 << 8;
    t6 = t6 & 1;
    s1 = a1 | s5;
    s2 = a0 | s2;
    t5 = t5 | s0;
    t6 = t6 << 24;
    s8 = s8 & 15;
    t6 = t7 | t6;
    v1 = s2 & 255;
    a0 = s1 >> 24;
    s3 = t5 >> 24;
    s8 = s8 << 8;
    t7 = s2 >> 24;
    v0 = s1 & 255;
    t6 = t6 | s8;
    t7 = v1 + t7;
    v0 = v0 + a0;
    t4 = (t5 >> 8) & 0xf;
    a0 = s3 + 9;

    /* fragment 451: StackAccess */
    t9 = local_168;
    v1 = t7 + 11;
    s3 = t4 + a0;
    a1 = t6 >> 24;
    a0 = local_160;
    t7 = v1 + t7;
    a1 = a1 + 9;
    v0 = v0 + 11;
    t9 = t0 + t9;
    s4 = s4 + a1;
    v0 = v0 + t8;
    v1 = t7 + v1;
    t7 = 196608;
    s3 = s3 + t4;
    t8 = a3 & 255;
    t4 = t9 & 255;
    a1 = a0 & 255;
    s5 = t0 & 255;
    s0 = s4 + s0;
    v0 = v0 + s6;
    t7 = t7 | 2816;
    t7 = t0 + t7;
    t8 = s0 + t8;

    /* fragment 452: Arithmetic */
    a1 = s3 + a1;
    v1 = v1 + s5;
    v0 = v0 + t4;
    s6 = a0 & t1;
    t4 = a3 & t1;
    s3 = a0;
    v0 = v0 & 1023;
    a0 = v1 & 1023;
    t8 = t8 & 1023;
    a1 = a1 & 1023;
    t7 = t7 & t1;
    t9 = t9 & t1;
    v1 = v0 << 20;
    s0 = s6 | t2;
    t8 = t8 << 20;
    t4 = t4 | t2;
    a1 = a1 << 20;
    a0 = a0 << 20;
    t7 = t7 | t2;
    v0 = t9 | t2;
    v0 = v1 | v0;
    t4 = t8 | t4;
    a1 = a1 | s0;
    a0 = a0 | t7;

    /* fragment 453: MemoryAccess */
    *(uint32_t *)((char *)a2 + 0) = t6;
    *(uint32_t *)((char *)a2 + 4) = t4;
    *(uint32_t *)((char *)a2 + 8) = t5;
    *(uint32_t *)((char *)a2 + 12) = a1;
    *(uint32_t *)((char *)a2 + 16) = s2;
    *(uint32_t *)((char *)a2 + 20) = a0;
    *(uint32_t *)((char *)a2 + 24) = s1;
    *(uint32_t *)((char *)a2 + 28) = v0;
    v0 = local_164;
    v1 = s3 + 8;
    s6 = a2 + 32;
    a3 = a3 + 8;
    local_160 = v1;
    t0 = t0 + 16;

    /* fragment 454: Branch */
    t3 = t3 + 35;
    if (s6 != v0) { goto H264E_T32V_SliceInit0x5a5c; }

    /* fragment 455: StackAccess */
    a3 = local_1a0;
    s6 = local_478;
    v0 = 2256732160;
    v0 = v0 + 104;
    *(uint32_t *)((char *)a3 + 1320) = 0;
    *(uint32_t *)((char *)a3 + 1324) = v0;
    v0 = *(uint32_t *)((char *)s6 + 720);
    v1 = *(uint32_t *)((char *)s6 + 716);
    t0 = local_19c;
    v0 = v0 & 1023;
    v1 = v1 & 1023;
    v0 = v0 << 16;
    v0 = v0 | v1;
    *(uint32_t *)((char *)a3 + 1328) = v0;
    v0 = *(uint32_t *)((char *)s6 + 720);
    v1 = *(uint32_t *)((char *)s6 + 716);
    a0 = t0 >> 24;
    v0 = v0 & 1023;
    v0 = v0 << 16;
    v1 = v1 & 1023;
    v1 = v0 | v1;
    a2 = v1 >> 24;
    v0 = v1 & 255;
    v0 = v0 + a2;
    v0 = v0 + 108;
    a0 = a0 + 72;
    v0 = v0 + a2;

    /* fragment 456: Arithmetic */
    a1 = a1 + a0;
    a2 = (t0 >> 16) & 0xff;
    a0 = 2147680256;
    v0 = v0 + v1;
    v0 = v0 << 20;
    v1 = a1 + a2;
    a2 = a0 + 108;
    v0 = v0 | a2;

    /* fragment 457: MemoryAccess */
    *(uint32_t *)((char *)a3 + 1332) = v0;
    v0 = a3;
    *(uint32_t *)((char *)v0 + 1336) = t0;
    a1 = a0 + 64;
    v1 = v1 << 20;
    v0 = 2218983424;
    v1 = v1 | a1;
    v0 = v0 + 68;
    *(uint32_t *)((char *)a3 + 1340) = v1;
    *(uint32_t *)((char *)a3 + 1344) = 0;
    *(uint32_t *)((char *)a3 + 1348) = v0;
    a2 = *(uint32_t *)((char *)s6 + 704);
    v0 = *(uint32_t *)((char *)s6 + 708);
    t0 = local_1a4;
    a2 = a2 << 2;
    a2 = a2 & 65535;
    v0 = v0 << 18;
    v0 = v0 | a2;
    *(uint32_t *)((char *)a3 + 1352) = v0;
    v1 = *(uint32_t *)((char *)s6 + 704);
    v0 = *(uint32_t *)((char *)s6 + 708);
    v1 = v1 << 2;
    v0 = v0 << 18;
    v1 = v1 & 65535;
    v1 = v0 | v1;
    a2 = v1 >> 24;
    v0 = v1 & 255;
    v0 = v0 + a2;
    v0 = v0 + 72;

    /* fragment 458: Arithmetic */
    a2 = (v1 >> 8) & 0xff;
    v1 = v1 >> 16;
    v0 = v0 + a2;
    v1 = v1 & 255;
    v0 = v0 + v1;
    a1 = a1 + 137;
    v0 = v0 & 1023;
    a2 = a0 + 72;
    v1 = a1 << 20;
    v0 = v0 << 20;
    v0 = v0 | a2;
    a0 = v1 | a0;
    a1 = a3;

    /* fragment 459: MemoryAccess */
    *(uint32_t *)((char *)a3 + 1356) = v0;
    *(uint32_t *)((char *)a1 + 1360) = t0;
    *(uint32_t *)((char *)a3 + 1364) = a0;
    v0 = *(uint8_t *)((char *)s6 + 0);
    s7 = *(uint8_t *)((char *)s6 + 692);
    s3 = a3 + 1368;
    local_164 = v0;
    v0 = *(uint8_t *)((char *)s6 + 2164);
    s7 = s7 & 1;
    local_160 = v0;
    v0 = *(uint8_t *)((char *)s6 + 1072);
    local_170 = v0;
    v0 = *(uint8_t *)((char *)s6 + 839);

    /* fragment 460: Branch */
    local_184 = v0;
    goto H264E_T32V_SliceInit0x3678;

H264E_T32V_SliceInit0x5e14:
    /* fragment 461: MemoryAccess */
    t4 = *(uint32_t *)((char *)s6 + 1996);
    a2 = *(uint32_t *)((char *)s6 + 64);

    /* fragment 462: Branch */
    t3 = *(uint32_t *)((char *)(s6) + 1972);
    if (t2 != v0) { goto H264E_T32V_SliceInit0x328c; }

H264E_T32V_SliceInit0x5e24:
    /* fragment 463: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 2009);

    /* fragment 464: Branch */
    t2 = local_1e4;
    if (v0 == 0) { goto H264E_T32V_SliceInit0x32c8; }

    /* fragment 465: Branch */
    t2 = *(uint32_t *)((char *)(s6) + 2016);
    goto H264E_T32V_SliceInit0x32c8;

H264E_T32V_SliceInit0x5e38:
    /* fragment 466: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 834);
    v0 = 0 < v0;

    /* fragment 467: Branch */
    s0 = v0 << 29;
    goto H264E_T32V_SliceInit0x3c6c;

H264E_T32V_SliceInit0x5e48:
    /* fragment 468: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 48);
    a3 = *(uint32_t *)((char *)s6 + 1972);
    t3 = 0;

    /* fragment 469: Branch */
    local_1f0 = v1;
    goto H264E_T32V_SliceInit0x41c8;

H264E_T32V_SliceInit0x5e5c:
    /* fragment 470: MemoryAccess */
    t1 = *(uint32_t *)((char *)s6 + 2076);
    t0 = *(uint32_t *)((char *)s6 + 2080);
    t3 = v1 + 40;
    t4 = t1 >> 24;
    t2 = t0 >> 24;
    a0 = t1 & 255;
    v0 = t0 & 255;
    a0 = a0 + t4;
    v0 = v0 + t2;
    a0 = a0 + 40;
    v0 = v0 + 44;
    t2 = a0 + t2;
    v0 = v0 + t4;
    a0 = t2 + a0;
    v0 = v0 + t4;
    a0 = a0 & 1023;
    v0 = v0 & 1023;
    v0 = v0 << 20;
    a0 = a0 << 20;
    v1 = v1 + 44;
    a0 = a0 | t3;
    v1 = v0 | v1;
    *(uint32_t *)((char *)t5 + 40) = t1;
    *(uint32_t *)((char *)t5 + 44) = a0;
    *(uint32_t *)((char *)t5 + 48) = t0;
    *(uint32_t *)((char *)t5 + 52) = v1;

    /* fragment 471: MemoryAccess */
    a0 = *(uint8_t *)((char *)s6 + 2164);

    /* fragment 472: Branch */
    v0 = t5 + 56;
    goto H264E_T32V_SliceInit0x4330;

H264E_T32V_SliceInit0x5ee0:
    /* fragment 473: MemoryAccess */
    a0 = *(uint8_t *)((char *)s6 + 276);
    v1 = *(uint8_t *)((char *)s6 + 196);
    a2 = *(uint16_t *)((char *)s6 + 230);
    a3 = *(uint8_t *)((char *)s6 + 239);
    a1 = a1 + 800;
    t0 = *(uint8_t *)((char *)s6 + 241);
    v1 = v1 + a1;
    a0 = a0 << 27;
    t1 = *(uint8_t *)((char *)s6 + 244);
    a0 = a0 + v1;
    v1 = a2 << 10;
    v1 = a0 + v1;
    a2 = *(uint8_t *)((char *)s6 + 197);
    a0 = a3 << 7;
    a1 = t0 << 6;
    v1 = v1 + a0;
    v1 = v1 + a1;
    a0 = *(uint8_t *)((char *)s6 + 243);
    a1 = t1 << 3;
    v1 = v1 + a1;
    a1 = a2 << 1;
    a3 = v1 + a1;
    a1 = a3 & 255;
    a0 = a0 & 1;
    v1 = a3 >> 24;
    v1 = a1 + v1;
    a0 = a0 << 26;
    a1 = 16777216;
    a0 = a0 + a1;
    a1 = 65536;

    /* fragment 474: Arithmetic */
    a2 = (a3 >> 8) & 0xff;
    a1 = a1 + 4112;
    v1 = v1 + 164;
    t0 = a0 + a1;
    v1 = v1 + a2;
    a1 = (a3 >> 16) & 0xff;
    v1 = v1 + a1;
    a0 = t0 >> 24;
    a1 = 2147614720;
    a0 = a0 + 162;
    v1 = v1 & 1023;
    a2 = a1 + 384;
    a0 = a0 << 20;
    v1 = v1 << 20;
    a1 = a1 + 164;
    a0 = a0 | a2;
    a1 = v1 | a1;

    /* fragment 475: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = t0;
    *(uint32_t *)((char *)v0 + 4) = a0;
    *(uint32_t *)((char *)v0 + 8) = a3;
    *(uint32_t *)((char *)v0 + 12) = a1;

    /* fragment 476: Branch */
    v0 = v0 + 16;
    goto H264E_T32V_SliceInit0x18d8;

H264E_T32V_SliceInit0x5fb4:
    /* fragment 477: MemoryAccess */
    v1 = *(uint8_t *)((char *)s6 + 276);
    v0 = *(uint8_t *)((char *)s6 + 196);
    a2 = *(uint8_t *)((char *)s6 + 248);
    a3 = *(uint8_t *)((char *)s6 + 247);
    a0 = a0 + 800;
    t0 = *(uint8_t *)((char *)s6 + 246);
    v0 = v0 + a0;
    v1 = v1 << 27;
    a0 = *(uint8_t *)((char *)s6 + 240);
    v1 = v1 + v0;
    v0 = a2 << 26;
    v1 = v1 + v0;
    a2 = *(uint8_t *)((char *)s6 + 249);
    v0 = a3 << 25;
    v1 = v1 + v0;
    a3 = *(uint8_t *)((char *)s6 + 239);
    v0 = t0 << 24;
    v1 = v1 + v0;
    t0 = *(uint8_t *)((char *)s6 + 241);
    v0 = a0 << 16;
    v1 = v1 + v0;
    a0 = *(uint8_t *)((char *)s6 + 244);
    v0 = a2 << 10;
    v1 = v1 + v0;
    a2 = *(uint8_t *)((char *)s6 + 2022);
    v0 = a3 << 7;
    v1 = v1 + v0;
    a3 = *(uint8_t *)((char *)s6 + 197);
    v0 = t0 << 6;
    v1 = v1 + v0;

    /* fragment 478: Arithmetic */
    v0 = a0 << 3;
    v1 = v1 + v0;
    v0 = a2 << 2;
    v0 = v1 + v0;
    v1 = a3 << 1;
    v1 = v0 + v1;
    a0 = v1 >> 24;
    v0 = v1 & 255;
    v0 = v0 + a0;
    a0 = v0 + 164;
    v0 = (v1 >> 8) & 0xff;
    v0 = a0 + v0;
    a0 = (v1 >> 16) & 0xff;
    a0 = v0 + a0;
    a0 = a0 & 1023;
    v0 = a1 + 164;
    a0 = a0 << 20;
    a0 = a0 | v0;
    v0 = 65536;
    v0 = v0 + 4112;

    /* fragment 479: MemoryAccess */
    *(uint32_t *)((char *)s1 + 8) = v0;
    v0 = 2317484032;
    v0 = v0 + 384;
    *(uint32_t *)((char *)s1 + 12) = v0;
    *(uint32_t *)((char *)s1 + 16) = v1;
    *(uint32_t *)((char *)s1 + 20) = a0;
    v1 = *(uint8_t *)((char *)s6 + 2164);

    /* fragment 480: Branch */
    v0 = s1 + 24;
    goto H264E_T32V_SliceInit0x18cc;

H264E_T32V_SliceInit0x60a0:
    /* fragment 481: MemoryAccess */
    a1 = *(uint8_t *)((char *)s6 + 24);
    v1 = *(uint8_t *)((char *)s6 + 339);
    v0 = *(uint8_t *)((char *)s6 + 341);
    a0 = *(uint8_t *)((char *)s6 + 340);
    a1 = a1 & 31;
    v1 = v1 << 8;
    v1 = a1 + v1;
    v0 = v0 << 16;
    v0 = v1 + v0;
    v1 = a0 << 24;
    v1 = v0 + v1;
    a0 = v1 >> 24;
    v0 = v1 & 255;
    v0 = v0 + a0;
    a0 = v0 + 28;
    v0 = a0 + v0;
    v0 = v0 + a0;
    v0 = v0 & 1023;
    a0 = 2147614720;
    v0 = v0 << 20;
    a0 = a0 + 28;
    v0 = v0 | a0;
    *(uint32_t *)((char *)s1 + 0) = v1;
    *(uint32_t *)((char *)s1 + 4) = v0;

    /* fragment 482: Branch */
    s1 = s1 + 8;
    goto H264E_T32V_SliceInit0x187c;

H264E_T32V_SliceInit0x6110:
    /* fragment 483: MemoryAccess */
    a2 = *(uint8_t *)((char *)s6 + 24);
    v1 = *(uint8_t *)((char *)s6 + 339);
    v0 = *(uint8_t *)((char *)s6 + 2086);
    a0 = *(uint8_t *)((char *)s6 + 2085);
    a2 = a2 & 31;
    v1 = v1 << 8;
    v1 = a2 + v1;
    v0 = v0 << 16;
    v0 = v1 + v0;
    v1 = a0 << 24;
    v1 = v0 + v1;
    a0 = v1 >> 24;
    v0 = v1 & 255;
    v0 = v0 + a0;
    a0 = v0 + 28;
    v0 = a0 + v0;
    v0 = v0 + a0;
    v0 = v0 & 1023;
    v0 = v0 << 20;
    a1 = v0 | a1;
    *(uint32_t *)((char *)s1 + 40) = v1;
    *(uint32_t *)((char *)s1 + 44) = a1;
    v0 = *(uint8_t *)((char *)s6 + 2164);

    /* fragment 484: Branch */
    s1 = s1 + 48;
    goto H264E_T32V_SliceInit0x1870;

H264E_T32V_SliceInit0x617c:
    /* fragment 485: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 831);
    a0 = *(uint8_t *)((char *)s6 + 830);
    v1 = *(uint8_t *)((char *)s6 + 832);
    a2 = *(uint8_t *)((char *)s6 + 833);
    v0 = v0 & 7;
    v0 = v0 << 3;
    a0 = a0 & 7;
    v1 = v1 & 7;
    a1 = *(uint8_t *)((char *)s6 + 2072);
    a0 = v0 + a0;
    v1 = v1 << 6;
    v0 = a2 & 7;
    v1 = a0 + v1;
    v0 = v0 << 9;
    v0 = v1 + v0;
    a1 = a1 << 24;
    v0 = v0 + a1;
    a0 = v0;
    v1 = a0 >> 24;
    local_210 = v0;
    v0 = v0 & 255;
    v0 = v0 + v1;
    v0 = v0 + 19;

H264E_T32V_SliceInit0x61dc:
    /* fragment 486: Arithmetic */
    v0 = v0 + v1;
    v1 = 2147614720;
    v0 = v0 << 20;
    v1 = v1 + 784;
    v0 = v0 | v1;

    /* fragment 487: Branch */
    local_214 = v0;
    goto H264E_T32V_SliceInit0x133c;

H264E_T32V_SliceInit0x61f8:
    /* fragment 488: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 80);
    v0 = 1;

    /* fragment 489: Branch */
    int _bc_v1_489 = v1 == v0;
    local_160 = v1;
    if (_bc_v1_489) { goto H264E_T32V_SliceInit0x9e18; }

    /* fragment 490: Arithmetic */
    v0 = 3;

    /* fragment 491: Branch */
    if (v1 == v0) { goto H264E_T32V_SliceInit0x9e18; }

    /* fragment 492: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 8);

    /* fragment 493: Branch */
    v1 = *(uint32_t *)((char *)(s6) + 4);
    goto H264E_T32V_SliceInit0x9db8;

H264E_T32V_SliceInit0x6220:
    /* fragment 494: ConstantLoad */
    v1 = 0x86120160;

    /* fragment 495: MemoryAccess */
    *(uint32_t *)((char *)v0 + 728) = 0;
    *(uint32_t *)((char *)v0 + 732) = v1;
    v1 = 2253520896;
    v1 = v1 + 356;
    *(uint32_t *)((char *)v0 + 736) = 0;
    *(uint32_t *)((char *)v0 + 740) = v1;
    v1 = 2257715200;
    v1 = v1 + 360;
    *(uint32_t *)((char *)v0 + 744) = 0;
    *(uint32_t *)((char *)v0 + 748) = v1;
    v1 = 2261909504;
    v1 = v1 + 364;
    *(uint32_t *)((char *)v0 + 752) = 0;
    *(uint32_t *)((char *)v0 + 756) = v1;
    v1 = 2266103808;
    v1 = v1 + 368;
    *(uint32_t *)((char *)v0 + 760) = 0;
    *(uint32_t *)((char *)v0 + 764) = v1;
    v1 = 2270298112;
    v1 = v1 + 372;
    *(uint32_t *)((char *)v0 + 768) = 0;
    *(uint32_t *)((char *)v0 + 772) = v1;
    v1 = 2274492416;
    v1 = v1 + 376;
    *(uint32_t *)((char *)v0 + 776) = 0;
    *(uint32_t *)((char *)v0 + 780) = v1;
    v1 = 2278686720;
    v1 = v1 + 380;
    *(uint32_t *)((char *)v0 + 784) = 0;
    a1 = v0 + 792;

    /* fragment 496: MemoryAccess */
    *(uint32_t *)((char *)v0 + 788) = v1;

    /* fragment 497: Branch */
    t3 = *(uint8_t *)((char *)(s6) + 1965);
    goto H264E_T32V_SliceInit0x31f8;

H264E_T32V_SliceInit0x62ac:
    /* fragment 498: MemoryAccess */
    a0 = *(uint8_t *)((char *)s6 + 345);
    a1 = *(uint8_t *)((char *)s6 + 338);
    v1 = *(uint8_t *)((char *)s6 + 347);
    a2 = *(uint8_t *)((char *)s6 + 351);
    a3 = *(uint8_t *)((char *)s6 + 352);
    a0 = a0 << 1;
    t0 = *(uint8_t *)((char *)s6 + 370);
    a0 = a0 + a1;
    v1 = v1 << 2;
    a1 = *(uint32_t *)((char *)s6 + 232);
    t1 = *(uint8_t *)((char *)s6 + 342);
    a0 = a0 + v1;
    v1 = a2 << 3;
    a0 = a0 + v1;
    a2 = *(uint8_t *)((char *)s6 + 343);
    v1 = a3 << 4;
    v1 = a0 + v1;
    a0 = t0 << 5;
    v1 = v1 + a0;
    a1 = a1 << 6;
    a0 = t1 & 63;
    v1 = v1 + a1;
    a0 = a0 << 8;
    a1 = a2 & 63;
    v1 = v1 + a0;
    a0 = a1 << 14;
    a0 = v1 + a0;
    a1 = a0 >> 24;
    v1 = a0 & 255;
    v1 = v1 + a1;

    /* fragment 499: Arithmetic */
    a1 = v1 + 56;
    v1 = (a0 >> 8) & 0xff;
    v1 = a1 + v1;
    a1 = (a0 >> 16) & 0xff;
    v1 = v1 + a1;
    v1 = v1 & 1023;
    a1 = 2147614720;
    v1 = v1 << 20;
    a1 = a1 + 56;
    v1 = v1 | a1;

    /* fragment 500: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a0;
    *(uint32_t *)((char *)v0 + 4) = v1;

    /* fragment 501: Branch */
    v0 = v0 + 8;
    goto H264E_T32V_SliceInit0x1934;

H264E_T32V_SliceInit0x635c:
    /* fragment 502: MemoryAccess */
    a0 = *(uint8_t *)((char *)s6 + 345);
    a1 = *(uint8_t *)((char *)s6 + 338);
    v1 = *(uint8_t *)((char *)s6 + 347);
    a3 = *(uint8_t *)((char *)s6 + 351);
    t0 = *(uint8_t *)((char *)s6 + 352);
    a0 = a0 << 1;
    t1 = *(uint8_t *)((char *)s6 + 370);
    a0 = a0 + a1;
    a1 = v1 << 2;
    t2 = *(uint32_t *)((char *)s6 + 232);
    v1 = a3 << 3;
    a1 = a0 + a1;
    a1 = a1 + v1;
    a0 = *(uint8_t *)((char *)s6 + 348);
    v1 = t0 << 4;
    a3 = *(uint8_t *)((char *)s6 + 349);
    a1 = a1 + v1;
    v1 = t1 << 5;
    t0 = *(uint8_t *)((char *)s6 + 350);
    a1 = a1 + v1;
    v1 = t2 << 6;
    a1 = a1 + v1;
    v1 = a0 << 8;
    a1 = a1 + v1;
    v1 = a3 << 16;
    v1 = a1 + v1;
    a1 = t0 << 24;
    a1 = v1 + a1;
    a0 = a1 >> 24;
    v1 = a1 & 255;

    /* fragment 503: Arithmetic */
    v1 = v1 + a0;
    a0 = v1 + 56;
    v1 = (a1 >> 8) & 0xff;
    v1 = a0 + v1;
    a0 = (a1 >> 16) & 0xff;
    a0 = v1 + a0;
    a0 = a0 & 1023;
    a0 = a0 << 20;
    v1 = a2 + 56;
    v1 = a0 | v1;

    /* fragment 504: MemoryAccess */
    *(uint32_t *)((char *)v0 + 16) = a1;
    *(uint32_t *)((char *)v0 + 20) = v1;
    v1 = *(uint8_t *)((char *)s6 + 2164);

    /* fragment 505: Branch */
    v0 = v0 + 24;
    goto H264E_T32V_SliceInit0x1928;

H264E_T32V_SliceInit0x6410:
    /* fragment 506: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 1897);
    v1 = *(uint8_t *)((char *)s6 + 1896);
    a0 = *(uint8_t *)((char *)s6 + 1898);
    local_19c = v0;
    v0 = local_180;
    a1 = local_164;
    a3 = *(uint8_t *)((char *)s6 + 1322);
    t1 = local_178;
    local_1b0 = v1;
    v1 = v0 & 255;
    v0 = v0 >> 24;
    v1 = v1 + v0;
    local_1b4 = a0;
    a2 = s8 & 255;
    a0 = a1 & 255;
    local_18c = a3;
    a1 = a1 >> 24;
    a3 = *(uint8_t *)((char *)s6 + 1899);
    v0 = s8 >> 24;
    t0 = t1 & 255;
    t7 = local_17c;
    t1 = t1 >> 24;
    s0 = s2 & 255;
    a0 = a0 + a1;
    a1 = a2 + v0;
    v0 = s2 >> 24;
    local_1c0 = v1;
    a2 = t0 + t1;
    t2 = s5 & 255;
    t1 = s0 + v0;

    /* fragment 507: Arithmetic */
    t3 = s5 >> 24;
    v1 = s4 & 255;
    v0 = s4 >> 24;

    /* fragment 508: StackAccess */
    local_1b8 = a3;
    a3 = t2 + t3;
    t2 = v1 + v0;
    v1 = t9 & 255;
    v0 = t9 >> 24;
    t4 = t7 & 255;
    t3 = v1 + v0;
    t7 = t7 >> 24;
    v1 = t8 & 255;
    v0 = t8 >> 24;
    t0 = t4 + t7;
    t4 = v1 + v0;
    v0 = *(uint32_t *)((char *)s6 + 1324);
    v1 = *(uint8_t *)((char *)s6 + 1900);
    a0 = a0 + 48;
    v0 = v0 - 1;
    local_160 = v0;
    v0 = local_19c;
    local_1bc = v1;
    v1 = s1 & 255;
    v0 = v0 & 31;
    local_1a8 = v0;
    v0 = s1 >> 24;
    v1 = v1 + v0;
    local_1c4 = v1;
    v1 = local_1c0;
    v0 = local_174;
    a1 = a1 + 52;
    v1 = v1 + 120;
    local_1c8 = v1;

    /* fragment 509: Arithmetic */
    v1 = v0 & 255;
    v0 = v0 >> 24;
    v1 = v1 + v0;

    /* fragment 510: StackAccess */
    local_1cc = v1;
    v1 = local_164;
    a2 = a2 + 56;
    a3 = a3 + 60;
    local_1d0 = a0;
    local_204 = v0;
    local_1d4 = a1;
    local_1f8 = a2;
    a2 = local_178;
    local_200 = a3;
    a0 = local_1b0;
    v0 = local_1c4;
    a0 = a0 & 31;
    local_1b0 = a0;
    a0 = local_1b4;
    t7 = s7 & 255;
    a0 = a0 & 31;
    local_1b4 = a0;
    a0 = v0 + 84;
    v0 = local_180;
    local_1d8 = a0;
    a0 = local_1c8;
    s0 = s7 >> 24;
    a0 = a0 + v0;
    local_1e8 = a0;
    v0 = local_188;

    /* fragment 511: StackAccess */
    a0 = local_1cc;
    v1 = t7 + s0;
    v0 = v0 >> 24;
    a0 = a0 + 157;
    local_1ec = a0;
    a0 = v0 + 126;
    local_1fc = a0;
    v0 = local_204;
    a0 = local_1d0;
    t7 = *(uint8_t *)((char *)s6 + 1328);
    s0 = *(uint8_t *)((char *)s6 + 1332);
    a0 = a0 + v0;
    v0 = a1;
    a1 = local_1d4;
    t0 = t0 + 216;
    a1 = a1 + v0;
    v0 = a2;
    a2 = local_1f8;
    local_210 = t0;
    t1 = t1 + 220;
    a2 = a2 + v0;
    t0 = local_17c;
    t2 = t2 + 252;
    t3 = t3 + 21;
    t4 = t4 + 25;
    v0 = a3;
    local_220 = t1;
    local_224 = t2;
    local_228 = t3;

    /* fragment 512: StackAccess */
    local_22c = t4;
    local_19c = t7;
    local_1c0 = s0;
    t7 = local_160;
    s0 = local_1a8;
    local_204 = a0;
    local_208 = a1;
    a0 = local_164;
    local_20c = a2;
    a3 = local_200;
    a3 = a3 + v0;
    v0 = t0;
    t0 = local_210;
    t0 = t0 + v0;
    v0 = t1;
    t1 = local_220;
    v1 = v1 + 29;
    t1 = t1 + v0;
    local_220 = t1;
    t1 = *(uint8_t *)((char *)s6 + 1901);
    v0 = t2;
    t2 = local_224;
    local_1a8 = t1;
    t1 = *(uint16_t *)((char *)s6 + 1336);
    t2 = t2 + v0;

    /* fragment 513: Arithmetic */
    v0 = t3;

    /* fragment 514: StackAccess */
    local_1c4 = t1;
    t1 = *(uint16_t *)((char *)s6 + 1340);
    t3 = local_228;
    s0 = s0 << 5;
    local_1c8 = t1;
    t1 = *(uint16_t *)((char *)s6 + 1344);
    t3 = t3 + v0;
    v0 = t4;
    local_1cc = t1;
    t1 = *(uint16_t *)((char *)s6 + 1348);
    t4 = local_22c;
    a2 = local_178;
    local_1d0 = t1;
    t1 = *(uint16_t *)((char *)s6 + 1352);
    t4 = t4 + v0;
    v0 = *(uint16_t *)((char *)s6 + 1356);
    local_1d4 = t1;
    t1 = local_18c;
    local_210 = v0;
    v0 = local_1b0;
    t1 = t1 & 1;
    local_214 = a3;
    local_21c = t0;
    local_224 = t2;
    t0 = local_17c;
    local_228 = t3;
    local_22c = t4;
    local_230 = v1;
    local_160 = t1;
    s0 = s0 + v0;

    /* fragment 515: StackAccess */
    v0 = local_1b4;
    t1 = local_1b8;
    v0 = v0 << 10;
    t1 = t1 & 7;
    local_1b0 = t1;
    t1 = local_1d8;
    local_18c = v0;
    t1 = t1 + v0;
    v0 = local_180;
    local_1b4 = t1;
    t1 = local_1e8;
    t1 = t1 + v0;
    v0 = local_174;
    local_1e8 = t1;
    t1 = local_1ec;
    t1 = t1 + v0;
    v0 = local_188;
    local_1f8 = t1;
    t1 = local_1fc;
    t1 = v0 + t1;
    local_200 = t1;
    t1 = local_204;

    /* fragment 516: Arithmetic */
    v0 = a1;

    /* fragment 517: StackAccess */
    a1 = local_208;
    a0 = t1 + a0;
    t1 = local_20c;
    a1 = a1 + v0;
    a2 = t1 + a2;
    t1 = local_21c;
    v0 = a3;
    a3 = local_214;
    t0 = t1 + t0;
    t1 = local_220;
    a3 = a3 + v0;
    t1 = t1 + v0;
    v0 = t2;
    t2 = local_224;
    t2 = t2 + v0;
    v0 = t3;
    t3 = local_228;
    local_208 = t0;
    t3 = t3 + v0;
    v0 = t4;
    t4 = local_22c;
    t7 = t7 << 4;
    t1 = t1 & 1023;
    t4 = t4 + v0;

    /* fragment 518: Arithmetic */
    v0 = v1;

    /* fragment 519: StackAccess */
    v1 = local_230;
    t2 = t2 & 1023;
    t1 = t1 << 20;
    t0 = v1 + v0;
    local_21c = t0;
    t0 = local_184;
    a2 = a2 & 1023;
    a2 = a2 << 20;
    v0 = t0 >> 16;
    v1 = v0 & 255;
    local_220 = v1;
    v1 = *(uint16_t *)((char *)s6 + 1334);
    v0 = t0 >> 24;
    t0 = v0 + 149;
    local_224 = t0;
    local_1d8 = v1;
    v1 = *(uint16_t *)((char *)s6 + 1338);
    v0 = local_160;
    a3 = a3 & 1023;
    local_1ec = v1;
    v1 = *(uint16_t *)((char *)s6 + 1342);
    t7 = t7 + v0;
    v0 = local_18c;
    local_1fc = v1;
    v1 = *(uint16_t *)((char *)s6 + 1346);
    s0 = s0 + v0;
    v0 = local_1b0;
    local_204 = v1;
    v1 = *(uint16_t *)((char *)s6 + 1350);
    a3 = a3 << 20;

    /* fragment 520: Arithmetic */
    a0 = a0 & 1023;

    /* fragment 521: StackAccess */
    local_20c = v1;
    v1 = *(uint16_t *)((char *)s6 + 1354);
    a0 = a0 << 20;
    a1 = a1 & 1023;
    local_214 = v1;
    v1 = v0 << 15;
    v0 = local_1bc;
    local_160 = v1;
    a1 = a1 << 20;
    v0 = v0 & 7;
    local_18c = v0;
    v0 = local_1a0;
    t3 = t3 & 1023;
    t3 = t3 << 20;
    v0 = v0 >> 24;
    v1 = v0 + 68;
    v0 = local_198;
    local_1b0 = v1;
    v1 = local_1b4;
    v0 = v0 >> 8;
    v0 = v0 + 80;
    local_1b8 = v0;
    v1 = v1 + v0;
    local_1bc = v1;
    v1 = local_1e8;
    t4 = t4 & 1023;
    t4 = t4 << 20;
    v0 = v1 & 1023;
    local_1e8 = v0;

    /* fragment 522: StackAccess */
    v0 = local_174;
    v1 = local_1f8;
    t0 = 2148007936;
    v1 = v1 + v0;
    v0 = local_188;
    local_1f8 = v1;
    v1 = local_200;
    t0 = t0 + 408;
    v0 = v1 + v0;
    v1 = local_208;
    local_200 = v0;
    v1 = v1 & 1023;
    local_208 = v1;
    v1 = local_21c;
    local_22c = t1;
    t1 = t2 << 20;
    v1 = v1 + v0;
    local_238 = v1;
    v0 = local_220;
    v1 = local_224;
    local_230 = t1;
    t1 = 2148007936;
    v1 = v0 + v1;
    local_240 = v1;
    v1 = local_160;
    t2 = local_240;
    v0 = 5242880;

    /* fragment 523: Arithmetic */
    s0 = s0 + v1;

    /* fragment 524: StackAccess */
    v1 = local_18c;
    t2 = t2 << 20;
    t7 = t7 + v0;
    v1 = v1 << 18;
    local_160 = v1;
    v1 = local_1c0;
    v0 = local_19c;
    t1 = t1 | 80;
    v1 = v1 & 7;
    local_18c = v1;
    v1 = local_1b0;
    v0 = v0 << 23;
    t7 = t7 + v0;
    v1 = v1 << 20;
    local_1b4 = v1;
    v1 = local_1b8;
    v0 = local_1a8;
    v1 = v1 << 20;
    local_1b8 = v1;
    v1 = local_1bc;
    v0 = v0 << 31;
    v0 = t7 + v0;
    v1 = v1 << 20;
    local_1c0 = v1;
    v1 = local_1e8;
    v1 = v1 << 20;
    local_21c = v1;
    v1 = local_1f8;
    v1 = v1 << 20;
    local_220 = v1;

    /* fragment 525: StackAccess */
    v1 = local_200;
    v1 = v1 << 20;
    local_224 = v1;
    v1 = local_208;
    v1 = v1 << 20;
    local_228 = v1;
    v1 = local_238;
    local_238 = t2;
    t2 = local_160;
    v1 = v1 << 20;
    s0 = s0 + t2;
    local_19c = s0;
    s0 = local_1c4;
    t2 = local_18c;
    s0 = s0 << 16;
    local_1bc = s0;
    s0 = local_1c8;
    t2 = t2 << 21;
    local_1b0 = t2;
    s0 = s0 << 16;
    local_1e8 = s0;
    s0 = local_1cc;
    t2 = local_1b4;
    s0 = s0 << 16;
    local_1f8 = s0;
    s0 = local_1d0;
    s0 = s0 << 16;
    local_200 = s0;
    s0 = local_1d4;
    s0 = s0 << 16;

    /* fragment 526: StackAccess */
    local_208 = s0;
    s0 = local_210;
    s0 = s0 << 16;
    local_210 = s0;
    s0 = 2148007936;
    s0 = s0 | 68;
    s0 = t2 | s0;
    t2 = local_1b8;
    t2 = t2 | t1;
    local_18c = t2;
    t2 = local_1c0;
    t1 = 2148007936;
    t1 = t1 | 84;
    t1 = t2 | t1;
    t2 = local_21c;
    local_1a8 = t1;
    t1 = 2148007936;
    t1 = t1 | 120;
    t1 = t2 | t1;
    t2 = local_220;
    local_1b4 = t1;
    t1 = 2148007936;
    t1 = t1 | 412;
    t1 = t2 | t1;
    t2 = local_224;
    local_1b8 = t1;
    t1 = 2148007936;
    t1 = t1 | 124;
    t1 = t2 | t1;
    t2 = 2148007936;

    /* fragment 527: Arithmetic */
    t2 = t2 | 56;
    a2 = a2 | t2;

    /* fragment 528: StackAccess */
    local_1c8 = a2;
    a2 = 2148007936;
    a2 = a2 | 60;
    a2 = a3 | a2;
    local_1c0 = t1;
    t2 = local_228;
    t1 = 2148007936;
    t1 = t1 | 48;
    local_1cc = a2;
    a2 = 2148007936;
    a0 = a0 | t1;
    a2 = a2 | 216;
    a3 = local_22c;
    t1 = 2148007936;
    t2 = t2 | a2;
    t1 = t1 | 52;
    a2 = 2148007936;
    t1 = a1 | t1;
    a2 = a2 | 220;
    a1 = local_230;
    local_1c4 = t1;
    t1 = a3 | a2;
    a2 = 2148007936;
    a2 = a2 | 252;
    local_1d0 = t2;
    t2 = a1 | a2;
    a2 = 2148007936;
    a2 = a2 | 276;
    a3 = local_238;
    t3 = t3 | a2;

    /* fragment 529: StackAccess */
    a1 = local_1a0;
    a2 = 2148007936;
    a2 = a2 | 280;
    t4 = t4 | a2;
    a2 = 2148007936;
    *(uint32_t *)((char *)s3 + 0) = a1;
    t7 = local_198;
    *(uint32_t *)((char *)s3 + 4) = s0;
    a1 = local_1b0;
    s0 = local_19c;
    a2 = a2 | 284;
    v1 = v1 | a2;
    a2 = 2148007936;
    a2 = a2 | 404;
    *(uint32_t *)((char *)s3 + 8) = t7;
    a2 = a3 | a2;
    t7 = local_1d8;
    a3 = s0 + a1;
    s0 = local_1bc;
    a1 = local_1e8;
    local_160 = v0;
    local_1b0 = a3;
    v0 = s0 + t7;
    a3 = local_18c;
    t7 = local_1ec;
    s0 = v0;
    *(uint32_t *)((char *)s3 + 12) = a3;
    a3 = a1 + t7;
    a1 = local_1f8;
    t7 = local_1fc;

    /* fragment 530: StackAccess */
    local_18c = a3;
    *(uint32_t *)((char *)s3 + 16) = s1;
    a3 = a1 + t7;
    local_19c = a3;
    a1 = local_200;
    a3 = local_1a8;
    t7 = local_204;
    v0 = local_180;
    *(uint32_t *)((char *)s3 + 20) = a3;
    a3 = a1 + t7;
    t7 = local_20c;
    a1 = local_208;
    local_1d4 = a2;
    *(uint32_t *)((char *)s3 + 24) = v0;
    a1 = a1 + t7;
    local_1a8 = a1;
    local_1bc = a3;
    a3 = local_1b4;
    t7 = local_214;
    a1 = local_210;
    *(uint32_t *)((char *)s3 + 28) = a3;
    v0 = local_164;
    a1 = a1 + t7;
    local_1b4 = a1;
    t7 = local_1b8;
    a1 = local_174;
    a3 = local_188;
    a2 = s6 + 844;
    *(uint32_t *)((char *)s3 + 32) = a1;
    *(uint32_t *)((char *)s3 + 36) = t7;

    /* fragment 531: StackAccess */
    t7 = local_1c0;
    *(uint32_t *)((char *)s3 + 40) = a3;
    a1 = s3 + 136;
    *(uint32_t *)((char *)s3 + 44) = t7;
    *(uint32_t *)((char *)s3 + 48) = v0;
    *(uint32_t *)((char *)s3 + 52) = a0;
    a0 = local_1c4;
    *(uint32_t *)((char *)s3 + 56) = s8;
    v0 = local_178;
    *(uint32_t *)((char *)s3 + 60) = a0;
    a0 = local_1c8;
    *(uint32_t *)((char *)s3 + 64) = v0;
    v0 = local_17c;
    *(uint32_t *)((char *)s3 + 68) = a0;
    a0 = local_1cc;
    *(uint32_t *)((char *)s3 + 72) = s5;
    a3 = s3 + 456;
    *(uint32_t *)((char *)s3 + 76) = a0;
    a0 = local_1d0;
    *(uint32_t *)((char *)s3 + 80) = v0;
    *(uint32_t *)((char *)s3 + 84) = a0;
    *(uint32_t *)((char *)s3 + 88) = s2;
    *(uint32_t *)((char *)s3 + 92) = t1;
    *(uint32_t *)((char *)s3 + 96) = s4;
    v0 = local_184;
    *(uint32_t *)((char *)s3 + 100) = t2;
    *(uint32_t *)((char *)s3 + 104) = t9;
    *(uint32_t *)((char *)s3 + 108) = t3;
    *(uint32_t *)((char *)s3 + 112) = t8;
    *(uint32_t *)((char *)s3 + 116) = t4;

    /* fragment 532: MemoryAccess */
    *(uint32_t *)((char *)s3 + 120) = s7;
    *(uint32_t *)((char *)s3 + 124) = v1;
    *(uint32_t *)((char *)s3 + 128) = v0;
    v0 = local_1d4;
    t7 = local_160;
    *(uint32_t *)((char *)s3 + 132) = v0;

H264E_T32V_SliceInit0x6ccc:
    /* fragment 533: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 0);
    a1 = a1 + 8;
    a2 = a2 + 4;
    *(uint32_t *)((char *)a1 + -8) = v0;
    a0 = *(uint32_t *)((char *)a2 + -4);
    v0 = a0 >> 24;
    v1 = a0 & 255;
    v1 = v1 + v0;
    v1 = v1 + 153;
    v1 = v1 + v0;
    v0 = v1 + v0;
    v0 = v0 & 1023;
    v0 = v0 << 20;
    v0 = v0 | t0;
    *(uint32_t *)((char *)a1 + -4) = v0;

    /* fragment 534: Branch */
    if (a1 != a3) { goto H264E_T32V_SliceInit0x6ccc; }

    /* fragment 535: Arithmetic */
    t1 = 2148007936;

    /* fragment 536: MemoryAccess */
    a2 = *(uint32_t *)((char *)s6 + 1316);
    t2 = s3 + 792;
    a1 = 0;

    /* fragment 537: Branch */
    t1 = t1 + 44;
    goto H264E_T32V_SliceInit0x6d60;

H264E_T32V_SliceInit0x6d30:
    /* fragment 538: Arithmetic */
    v0 = a1 + 63;

H264E_T32V_SliceInit0x6d34:
    /* fragment 539: Arithmetic */
    v0 = a2 + v0;

    /* fragment 540: MemoryAccess */
    v1 = *(uint8_t *)((char *)v0 + 0);
    a0 = a3 + 8;
    a1 = a1 + 1;
    v0 = v1 + 44;
    v0 = v0 << 20;
    v0 = v0 | t1;
    *(uint32_t *)((char *)a3 + 0) = v1;
    *(uint32_t *)((char *)a3 + 4) = v0;

    /* fragment 541: Branch */
    a3 = a0;
    if (a0 == t2) { goto H264E_T32V_SliceInit0x6dac; }

H264E_T32V_SliceInit0x6d60:
    /* fragment 542: Arithmetic */
    v0 = a1 < 10;

    /* fragment 543: Branch */
    a0 = a1 < 22;
    if (v0 != 0) { goto H264E_T32V_SliceInit0x8fd4; }

    /* fragment 544: Arithmetic */
    v1 = a1 < 28;
    v0 = a1 + 42;

    /* fragment 545: Branch */
    t0 = a1 + 12;
    if (a0 != 0) { goto H264E_T32V_SliceInit0x6d30; }

    /* fragment 546: Arithmetic */
    if (v1 == 0) { v0 = t0; }
    v0 = a2 + v0;

    /* fragment 547: MemoryAccess */
    v1 = *(uint8_t *)((char *)v0 + 0);
    a0 = a3 + 8;
    a1 = a1 + 1;
    v0 = v1 + 44;
    v0 = v0 << 20;
    v0 = v0 | t1;
    *(uint32_t *)((char *)a3 + 0) = v1;
    *(uint32_t *)((char *)a3 + 4) = v0;

    /* fragment 548: Branch */
    a3 = a0;
    if (a0 != t2) { goto H264E_T32V_SliceInit0x6d60; }

H264E_T32V_SliceInit0x6dac:
    /* fragment 549: StackAccess */
    local_160 = t7;
    t7 = local_1bc;
    a3 = s0 & 255;
    local_1b8 = s0;
    a0 = t7 & 255;
    local_1bc = a0;
    a0 = t7 >> 24;
    local_1c4 = a0;
    a0 = local_1a8;
    t0 = s0 >> 24;
    s0 = local_1b4;
    local_1c0 = a3;
    a3 = a0 & 255;
    local_1c8 = a3;
    v0 = t5 >> 24;
    a3 = a0 >> 24;
    v1 = t5 & 255;
    local_1cc = a3;
    v1 = v1 + v0;
    a3 = s0 & 255;
    local_1d0 = a3;
    local_1b4 = v1;
    a3 = s0 >> 24;
    a1 = t6 >> 24;
    v1 = t6 & 255;
    local_1d4 = a3;
    v0 = v1 + a1;
    a3 = local_1c0;
    a1 = local_160;
    t2 = local_18c;

    /* fragment 550: Arithmetic */
    a3 = a3 + t0;
    v1 = a1 & 255;

    /* fragment 551: StackAccess */
    t0 = local_1c4;
    a0 = a1 >> 24;
    a1 = local_1bc;
    t4 = local_19c;
    t1 = t2 & 255;
    a0 = v1 + a0;
    t2 = t2 >> 24;
    v1 = local_1b0;
    a1 = a1 + t0;
    t1 = t1 + t2;
    t0 = local_1c8;
    t2 = local_1cc;
    v0 = v0 + 54;
    t3 = t4 & 255;
    local_1c0 = v0;
    t4 = t4 >> 24;
    v0 = v1 & 255;
    t3 = t3 + t4;
    t0 = t0 + t2;
    t4 = local_1d4;
    t2 = local_1d0;
    local_1c8 = v0;
    v0 = local_1b8;
    v1 = v1 >> 16;
    t2 = t2 + t4;
    local_1cc = v1;
    t4 = local_1b4;
    v0 = local_18c;
    t4 = t4 + 50;

    /* fragment 552: StackAccess */
    local_1bc = t4;
    local_1d0 = v1;
    local_1d4 = v0;
    v1 = local_19c;
    v0 = t4;
    local_1d8 = v1;
    v1 = a1 + 29;
    local_1e8 = v1;
    v1 = local_1a8;
    t4 = local_1bc;
    local_1ec = a1;
    v1 = local_1c0;
    local_1f8 = a1;
    t4 = t4 + v0;
    v1 = v1 + v0;
    local_1fc = a1;
    v0 = local_170;
    a1 = local_160;
    local_1b4 = s0;
    s0 = v1;
    v1 = v0 & 255;
    v0 = v0 >> 16;

    /* fragment 553: Arithmetic */
    v1 = v1 + v0;

    /* fragment 554: StackAccess */
    local_1c4 = a1;
    v0 = local_1c8;
    a1 = local_1cc;
    a3 = a3 + 9;
    t1 = t1 + 21;
    a1 = v0 + a1;
    local_1c8 = a1;
    v0 = local_1b8;
    a1 = local_1d0;
    t3 = t3 + 25;
    t0 = t0 + 33;
    a3 = a3 + a1;
    local_1d0 = a1;
    v0 = local_18c;
    a1 = local_1d4;
    local_1bc = t4;
    t2 = t2 + 37;
    t1 = t1 + a1;
    local_1d4 = a1;
    v0 = local_19c;
    a1 = local_1d8;
    a0 = a0 + 1;
    t3 = t3 + a1;
    local_1d8 = a1;
    v0 = local_1e8;
    a1 = local_1ec;

    /* fragment 555: Arithmetic */
    v1 = v1 + 58;
    a1 = v0 + a1;
    v0 = (t7 >> 16) & 0xff;

    /* fragment 556: StackAccess */
    local_1e8 = v0;
    v0 = local_1f8;
    t0 = t0 + v0;
    v0 = local_1a8;
    local_1ec = v0;
    v0 = local_1fc;
    local_1c0 = v1;
    v1 = local_170;
    t2 = t2 + v0;
    v0 = local_1b4;
    local_1f8 = v0;
    v0 = t4;
    t4 = local_1bc;
    t4 = t4 + v0;
    s0 = s0 + v0;
    local_1bc = s0;
    s0 = local_1c4;
    t4 = t4 & 1023;
    t4 = t4 << 20;
    a0 = a0 + s0;
    s0 = local_160;
    local_1c4 = s0;
    s0 = local_1c8;
    v0 = s0 + 5;
    s0 = local_1d0;

    /* fragment 557: StackAccess */
    local_1c8 = v0;
    v0 = local_1b0;
    a3 = a3 + s0;
    s0 = local_1d4;
    local_1cc = v0;
    t1 = t1 + s0;
    s0 = local_1d8;
    a3 = a3 & 1023;
    a3 = a3 << 20;
    t3 = t3 + s0;
    s0 = local_1e8;
    t1 = t1 & 1023;
    t1 = t1 << 20;
    a1 = a1 + s0;
    s0 = local_1ec;
    local_1d0 = a1;
    t3 = t3 & 1023;
    t0 = t0 + s0;
    s0 = local_1f8;
    v0 = 2147745792;
    t3 = t3 << 20;
    t2 = t2 + s0;
    s0 = local_1bc;
    t2 = t2 & 1023;
    v0 = v0 + 292;
    a1 = s0 & 1023;
    s0 = local_1c0;
    local_1bc = a1;
    a1 = local_1cc;

    /* fragment 558: Arithmetic */
    v1 = s0 + v1;

    /* fragment 559: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 560: Arithmetic */
    v1 = v1 << 20;
    t2 = t2 << 20;
    a0 = a0 + s0;

    /* fragment 561: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 562: Arithmetic */
    a0 = a0 << 20;
    t2 = t2 | v0;
    a1 = s0 + a1;

    /* fragment 563: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 564: StackAccess */
    local_1c0 = a1;
    a1 = local_1d0;
    s0 = s0 << 20;
    local_1bc = s0;
    s0 = local_1c0;
    a1 = a1 & 1023;
    a1 = a1 << 20;
    s0 = s0 << 20;
    local_1c0 = s0;
    s0 = 2147745792;
    s0 = s0 | 560;
    t4 = t4 | s0;
    s0 = local_1bc;
    local_1c4 = a1;
    a1 = 2147745792;
    a1 = a1 | 564;
    s0 = s0 | a1;
    a1 = 2147745792;
    a1 = a1 | 568;
    v1 = v1 | a1;
    a1 = 2147745792;
    local_1bc = s0;
    a1 = a1 | 256;
    s0 = local_1c0;
    a0 = a0 | a1;
    a1 = 2147745792;
    a1 = a1 | 260;
    a1 = s0 | a1;
    local_1c0 = a1;
    a1 = 2147745792;

    /* fragment 565: Arithmetic */
    a1 = a1 | 264;
    a3 = a3 | a1;
    a1 = 2147745792;
    a1 = a1 | 276;
    t1 = t1 | a1;
    a1 = 2147745792;

    /* fragment 566: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 567: Arithmetic */
    a1 = a1 | 280;
    t3 = t3 | a1;
    a1 = 2147745792;
    v0 = 1;
    a1 = a1 | 284;

    /* fragment 568: MemoryAccess */
    *(uint32_t *)((char *)s3 + 792) = v0;
    a1 = s0 | a1;
    t0 = t0 & 1023;
    s0 = 2147745792;
    v0 = 2173960192;
    s0 = s0 | 288;
    v0 = v0 + 24;
    t0 = t0 << 20;
    *(uint32_t *)((char *)s3 + 796) = v0;
    t0 = t0 | s0;
    *(uint32_t *)((char *)s3 + 800) = t5;
    s0 = local_1bc;
    *(uint32_t *)((char *)s3 + 804) = t4;
    t4 = local_170;
    *(uint32_t *)((char *)s3 + 808) = t6;
    *(uint32_t *)((char *)s3 + 812) = s0;
    *(uint32_t *)((char *)s3 + 816) = t4;
    s0 = local_160;
    t4 = local_1b0;
    *(uint32_t *)((char *)s3 + 820) = v1;
    v0 = local_1b8;
    *(uint32_t *)((char *)s3 + 824) = s0;
    *(uint32_t *)((char *)s3 + 828) = a0;
    *(uint32_t *)((char *)s3 + 832) = t4;
    t4 = local_1c0;
    v1 = local_19c;
    *(uint32_t *)((char *)s3 + 836) = t4;
    *(uint32_t *)((char *)s3 + 840) = v0;
    v0 = local_18c;
    *(uint32_t *)((char *)s3 + 844) = a3;

    /* fragment 569: Arithmetic */
    a3 = s3 + 888;

    /* fragment 570: MemoryAccess */
    *(uint32_t *)((char *)s3 + 848) = v0;
    *(uint32_t *)((char *)s3 + 852) = t1;
    *(uint32_t *)((char *)s3 + 856) = v1;
    *(uint32_t *)((char *)s3 + 860) = t3;
    *(uint32_t *)((char *)s3 + 864) = t7;
    v0 = local_1b4;
    v1 = local_1a8;
    *(uint32_t *)((char *)s3 + 868) = a1;
    t1 = s6 + 1384;
    *(uint32_t *)((char *)s3 + 872) = v1;
    *(uint32_t *)((char *)s3 + 876) = t0;
    *(uint32_t *)((char *)s3 + 880) = v0;
    *(uint32_t *)((char *)s3 + 884) = t2;
    v0 = *(uint32_t *)((char *)s6 + 1328);

    /* fragment 571: Branch */
    t0 = 0;
    if (v0 == 0) { goto H264E_T32V_SliceInit0x9f5c; }

    /* fragment 572: Arithmetic */
    t2 = 983040;
    t4 = 262144;
    t2 = t2 | 65532;
    t3 = 2147483648;

H264E_T32V_SliceInit0x7230:
    /* fragment 573: MemoryAccess */
    v0 = *(uint32_t *)((char *)t1 + 0);
    a1 = t0 + 576;
    a1 = a1 << 2;
    *(uint32_t *)((char *)a3 + 0) = v0;
    t7 = *(uint32_t *)((char *)t1 + 0);
    a1 = a1 + t4;
    v0 = a1 & 255;
    v1 = t7 >> 24;
    a0 = t7 & 255;
    a0 = a0 + v1;
    a0 = a0 + v1;
    v1 = a0 + v1;
    v1 = v1 + v0;
    v1 = v1 + v0;
    v1 = v1 & 1023;
    v0 = a1 & t2;
    v1 = v1 << 20;
    v0 = v0 | t3;
    v0 = v1 | v0;
    *(uint32_t *)((char *)a3 + 4) = v0;
    v0 = *(uint32_t *)((char *)s6 + 1328);
    t0 = t0 + 1;
    s3 = a3 + 8;
    v0 = t0 < v0;
    t1 = t1 + 4;

    /* fragment 574: Branch */
    a3 = s3;
    if (v0 != 0) { goto H264E_T32V_SliceInit0x7230; }

    /* fragment 575: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 2164);
    local_160 = v0;
    v1 = local_160;
    v0 = 7;

    /* fragment 576: Branch */
    int _bc_v1_576 = v1 != v0;
    v0 = 6;
    if (_bc_v1_576) { goto H264E_T32V_SliceInit0x3d88; }

H264E_T32V_SliceInit0x72c0:
    /* fragment 577: MemoryAccess */
    v1 = *(uint8_t *)((char *)s6 + 1115);
    a3 = *(uint32_t *)((char *)s6 + 1076);
    a0 = *(uint32_t *)((char *)s6 + 1104);
    v1 = v1 & 7;
    t3 = v1 << 10;
    v1 = *(uint32_t *)((char *)s6 + 1084);
    v0 = *(uint8_t *)((char *)s6 + 1114);
    t0 = *(uint32_t *)((char *)s6 + 1108);
    t2 = *(uint32_t *)((char *)s6 + 1100);
    a1 = *(uint8_t *)((char *)s6 + 1113);
    a3 = a3 & 63;
    t7 = a3 << 6;
    a0 = a0 & 63;
    a3 = v1 & 63;
    v1 = *(uint32_t *)((char *)s6 + 1088);
    a0 = a0 << 6;
    t2 = t2 & 63;
    v0 = v0 & 1;
    t0 = t0 & 63;
    t4 = a1 & 1;
    t0 = a0 + t0;
    s0 = *(uint8_t *)((char *)s6 + 1112);
    v0 = v0 << 6;
    a0 = t2 << 12;
    t1 = *(uint8_t *)((char *)s6 + 1072);
    a1 = v1 & 63;
    t3 = t3 + v0;
    a0 = t0 + a0;
    v0 = t4 << 5;
    t0 = *(uint32_t *)((char *)s6 + 1096);

    /* fragment 578: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 1092);
    t3 = t3 + v0;
    t2 = *(uint32_t *)((char *)s6 + 1080);
    v0 = 2;
    t1 = t1 & 1;
    s0 = v0;
    t4 = t0 & 63;
    v0 = t1 << 3;
    t0 = t1 << 5;
    v1 = v1 & 63;
    a3 = t7 + a3;
    a1 = a1 << 12;
    t2 = t2 & 63;
    v1 = v1 << 18;
    v0 = t0 + v0;
    t0 = s0 + t3;
    t3 = local_218;
    a3 = a3 + a1;
    a0 = a0 + v1;
    a1 = t2 << 18;
    v1 = t4 << 24;
    t2 = (uintptr_t)&local_18;
    v0 = v0 + 3;
    s0 = a3 + a1;
    t7 = a0 + v1;
    local_160 = v0;
    local_18 = t0;
    t1 = (uintptr_t)&local_78;
    a3 = t2;

H264E_T32V_SliceInit0x73b0:
    /* fragment 579: Arithmetic */
    t0 = a3 + 12;
    v0 = a3;
    v1 = t3;

H264E_T32V_SliceInit0x73bc:
    /* fragment 580: MemoryAccess */
    a1 = *(uint16_t *)((char *)v1 + 1118);
    a0 = *(uint16_t *)((char *)v1 + 1124);
    v0 = v0 + 4;
    a1 = a1 << 18;
    a0 = a0 << 18;
    *(uint32_t *)((char *)v0 + 0) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 581: Branch */
    v1 = v1 + 2;
    if (t0 != v0) { goto H264E_T32V_SliceInit0x73bc; }

    /* fragment 582: Arithmetic */
    a3 = a3 + 24;

    /* fragment 583: Branch */
    t3 = t3 + 12;
    if (a3 != t1) { goto H264E_T32V_SliceInit0x73b0; }

    /* fragment 584: Arithmetic */
    t0 = t2;
    t1 = s3;
    t2 = 196608;

    /* fragment 585: StackAccess */
    local_18c = s3;
    s3 = local_1f4;
    t2 = t2 | 32896;
    t3 = 983040;
    t2 = t2 - t0;
    t3 = t3 | 65532;
    t4 = 2147483648;

H264E_T32V_SliceInit0x7414:
    /* fragment 586: MemoryAccess */
    a1 = *(uint32_t *)((char *)t0 + 0);
    a0 = t2 + t0;
    a3 = a0 & 255;
    v1 = a1 >> 24;
    v0 = a1 & 255;
    v0 = v0 + v1;
    v0 = v0 + 128;
    v0 = v0 + v1;
    v0 = v0 + v1;
    a3 = v0 + a3;
    a3 = a3 & 1023;
    a0 = a0 & t3;
    a3 = a3 << 20;
    a0 = a0 | t4;
    a0 = a3 | a0;
    t0 = t0 + 4;
    *(uint32_t *)((char *)t1 + 0) = a1;
    *(uint32_t *)((char *)t1 + 4) = a0;

    /* fragment 587: Branch */
    t1 = t1 + 8;
    if (s3 != t0) { goto H264E_T32V_SliceInit0x7414; }

    /* fragment 588: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 0);
    s3 = local_18c;
    v1 = 32768;
    *(uint32_t *)((char *)s3 + 200) = v1;
    v0 = *(uint8_t *)((char *)s6 + 0);

    /* fragment 589: Branch */
    int _bc_v0_589 = v0 == 0;
    v0 = 2416115712;
    if (_bc_v0_589) { goto H264E_T32V_SliceInit0x9e10; }

    /* fragment 590: ConstantLoad */
    v0 = 0x88038000;

H264E_T32V_SliceInit0x7494:
    /* fragment 591: Arithmetic */
    v1 = t7 & 255;
    v0 = t7 >> 24;
    v0 = v1 + v0;

    /* fragment 592: StackAccess */
    t2 = local_160;
    a1 = s0 & 255;
    v1 = s0 >> 16;
    v0 = v0 + 236;
    v1 = a1 + v1;
    v0 = v0 + a0;
    v0 = v0 + a1;
    v1 = v1 + 232;
    a1 = 2147680256;
    a1 = a1 | 32872;
    v1 = v1 + a0;
    v0 = v0 & 1023;
    a0 = t2 + 132;
    v1 = v1 << 20;
    v0 = v0 << 20;
    t0 = a1 + 4;
    a0 = a0 << 20;
    a3 = a1 - 100;
    v1 = v1 | a1;
    v0 = v0 | t0;
    a0 = a0 | a3;
    *(uint32_t *)((char *)s3 + 204) = t1;
    *(uint32_t *)((char *)s3 + 208) = s0;
    *(uint32_t *)((char *)s3 + 212) = v1;
    *(uint32_t *)((char *)s3 + 216) = t7;
    *(uint32_t *)((char *)s3 + 220) = v0;
    *(uint32_t *)((char *)s3 + 224) = t2;

    /* fragment 593: MemoryAccess */
    *(uint32_t *)((char *)s3 + 228) = a0;
    v0 = *(uint8_t *)((char *)s6 + 2164);
    local_160 = v0;
    v1 = local_160;
    v0 = 6;

    /* fragment 594: Branch */
    s3 = s3 + 232;
    if (v1 != v0) { goto H264E_T32V_SliceInit0x3d90; }

H264E_T32V_SliceInit0x7534:
    /* fragment 595: MemoryAccess */
    a0 = *(uint8_t *)((char *)s6 + 794);
    v0 = *(uint8_t *)((char *)s6 + 689);
    v1 = *(uint8_t *)((char *)s6 + 688);
    a1 = *(uint8_t *)((char *)s6 + 687);
    a3 = *(uint8_t *)((char *)s6 + 684);
    a0 = a0 & 1;
    v0 = v0 & 1;
    t0 = *(uint8_t *)((char *)s6 + 685);
    a0 = a0 << 30;
    v0 = v0 << 29;
    v1 = v1 & 1;
    t1 = *(uint8_t *)((char *)s6 + 686);
    v0 = a0 + v0;
    v1 = v1 << 28;
    a0 = a1 & 15;
    v0 = v0 + v1;
    a0 = a0 << 24;
    v1 = a3 << 12;
    v0 = v0 + a0;
    a3 = *(uint8_t *)((char *)s6 + 665);
    v1 = v1 & 65535;
    a0 = t0 & 15;
    v0 = v0 + v1;
    a0 = a0 << 16;
    v1 = t1 & 15;
    v0 = v0 + a0;
    v1 = v1 << 20;
    v0 = v0 + v1;
    v1 = a3 & 1;
    a3 = *(uint8_t *)((char *)s6 + 657);

    /* fragment 596: MemoryAccess */
    a1 = *(uint8_t *)((char *)s6 + 666);
    t0 = *(uint8_t *)((char *)s6 + 664);
    local_18c = a3;
    a3 = *(uint8_t *)((char *)s6 + 654);
    t1 = *(uint8_t *)((char *)s6 + 667);
    a0 = a1 & 1;
    local_1c8 = a3;
    a3 = *(uint8_t *)((char *)s6 + 651);
    a0 = a0 << 10;
    v0 = v0 + a0;
    local_1b4 = a3;
    a3 = *(uint8_t *)((char *)s6 + 637);
    v1 = v1 << 9;
    a0 = t0 & 1;
    local_19c = a3;
    a3 = *(uint8_t *)((char *)s6 + 636);
    v0 = v0 + v1;
    a0 = a0 << 8;
    local_1a8 = a3;
    a3 = *(uint8_t *)((char *)s6 + 639);
    v1 = t1 & 1;
    v0 = v0 + a0;
    v1 = v1 << 11;
    a1 = *(uint8_t *)((char *)s6 + 658);
    t2 = *(uint8_t *)((char *)s6 + 649);
    t3 = *(uint8_t *)((char *)s6 + 652);
    t4 = *(uint8_t *)((char *)s6 + 653);
    t0 = *(uint8_t *)((char *)s6 + 656);
    t7 = *(uint8_t *)((char *)s6 + 648);
    s0 = *(uint8_t *)((char *)s6 + 650);

    /* fragment 597: MemoryAccess */
    t1 = *(uint8_t *)((char *)s6 + 659);
    a0 = *(uint8_t *)((char *)s6 + 638);
    v0 = v0 + v1;
    local_1b0 = a3;
    a3 = *(uint8_t *)((char *)s6 + 644);
    v1 = *(uint8_t *)((char *)s6 + 641);
    a1 = a1 & 1;
    local_1b8 = a3;
    local_1d4 = v1;
    a3 = *(uint8_t *)((char *)s6 + 645);
    v1 = *(uint8_t *)((char *)s6 + 677);
    a1 = a1 << 6;
    local_1bc = a3;
    local_1fc = v1;
    a3 = *(uint8_t *)((char *)s6 + 646);
    v1 = *(uint8_t *)((char *)s6 + 673);
    v0 = v0 + a1;
    local_1c0 = a3;
    local_20c = v1;
    a3 = *(uint8_t *)((char *)s6 + 647);
    v1 = *(uint8_t *)((char *)s6 + 669);
    t0 = t0 & 1;
    local_1c4 = a3;
    local_21c = v1;
    a3 = *(uint8_t *)((char *)s6 + 655);
    v1 = *(uint8_t *)((char *)s6 + 681);
    t0 = t0 << 4;
    local_1cc = a3;
    local_22c = v1;
    a3 = *(uint8_t *)((char *)s6 + 640);

    /* fragment 598: StackAccess */
    v1 = local_18c;
    t2 = t2 << 4;
    local_1d0 = a3;
    a3 = v1 & 1;
    v1 = *(uint8_t *)((char *)s6 + 663);
    a3 = a3 << 5;
    v0 = v0 + a3;
    local_1e8 = v1;
    v1 = *(uint8_t *)((char *)s6 + 676);
    v0 = v0 + t0;
    t3 = t3 & 15;
    local_200 = v1;
    v1 = *(uint8_t *)((char *)s6 + 678);
    t4 = t4 & 15;
    t7 = t7 & 15;
    local_204 = v1;
    v1 = *(uint8_t *)((char *)s6 + 672);
    t4 = t4 << 20;
    t2 = t2 & 255;
    local_210 = v1;
    v1 = *(uint8_t *)((char *)s6 + 674);
    t3 = t3 << 16;
    t3 = t3 + t4;
    local_214 = v1;
    v1 = *(uint8_t *)((char *)s6 + 668);
    a1 = local_1c8;
    a3 = local_1b4;
    local_220 = v1;
    v1 = *(uint8_t *)((char *)s6 + 670);
    t0 = local_1b8;

    /* fragment 599: Arithmetic */
    t2 = t2 + t7;

    /* fragment 600: StackAccess */
    local_224 = v1;
    v1 = *(uint8_t *)((char *)s6 + 680);
    t7 = *(uint8_t *)((char *)s6 + 662);
    t4 = *(uint8_t *)((char *)s6 + 643);
    local_230 = v1;
    v1 = *(uint8_t *)((char *)s6 + 682);
    a0 = a0 & 1;
    local_1f8 = t7;
    local_238 = v1;
    v1 = a1 & 15;
    a1 = *(uint8_t *)((char *)s6 + 642);
    v1 = v1 << 24;
    local_18c = a0;
    local_1c8 = a1;
    a1 = *(uint8_t *)((char *)s6 + 660);
    v1 = t3 + v1;
    local_1d8 = t4;
    local_1ec = a1;
    a1 = *(uint8_t *)((char *)s6 + 661);
    t3 = local_1fc;
    t1 = t1 << 7;
    local_1f4 = a1;
    a1 = *(uint8_t *)((char *)s6 + 679);
    t1 = t1 & 255;
    v0 = v0 + t1;
    local_208 = a1;
    a1 = *(uint8_t *)((char *)s6 + 675);
    t3 = t3 << 4;
    s0 = s0 & 15;
    local_218 = a1;

    /* fragment 601: MemoryAccess */
    a1 = *(uint8_t *)((char *)s6 + 671);
    s0 = s0 << 8;
    t2 = t2 + s0;
    local_228 = a1;
    a1 = *(uint8_t *)((char *)s6 + 683);
    local_240 = a1;
    a1 = a3 << 12;
    a3 = t0 & 15;
    t0 = local_1cc;
    t4 = local_20c;
    a0 = *(uint8_t *)((char *)s6 + 691);
    t0 = t0 << 28;
    v1 = v1 + t0;
    local_1cc = a0;
    a0 = local_18c;
    local_18c = v1;
    v1 = local_1d4;
    t1 = local_19c;
    t4 = t4 << 4;
    v1 = v1 << 4;
    local_19c = v1;
    v1 = local_1e8;
    t7 = local_21c;
    s0 = local_22c;
    v1 = v1 << 12;
    local_1b8 = v1;
    v1 = local_200;
    t7 = t7 << 4;
    s0 = s0 << 4;
    t3 = t3 + v1;

    /* fragment 602: StackAccess */
    v1 = local_204;
    t0 = local_1d0;
    a1 = a1 & 65535;
    v1 = v1 << 8;
    local_1d4 = v1;
    v1 = local_210;
    t0 = t0 & 15;
    a0 = a0 << 2;
    t4 = t4 + v1;
    v1 = local_214;
    a1 = t2 + a1;
    a3 = a3 << 16;
    v1 = v1 << 8;
    local_1e8 = v1;
    v1 = local_220;
    t2 = local_1bc;
    v0 = v0 + a0;
    t7 = t7 + v1;
    v1 = local_224;
    a1 = a1 + a3;
    a0 = local_1c0;
    v1 = v1 << 8;
    local_1fc = v1;
    v1 = local_230;
    a3 = local_19c;
    t2 = t2 & 15;
    s0 = s0 + v1;
    v1 = local_238;
    t2 = t2 << 20;
    a1 = a1 + t2;

    /* fragment 603: Arithmetic */
    v1 = v1 << 8;

    /* fragment 604: StackAccess */
    local_200 = v1;
    v1 = *(uint8_t *)((char *)s6 + 690);
    t1 = t1 & 1;
    t1 = t1 << 1;
    local_1d0 = v1;
    v1 = local_18c;
    v0 = v0 + t1;
    a0 = a0 & 15;
    v1 = v1 + t0;
    local_1b4 = v1;
    t0 = local_1c8;
    v1 = local_1b8;
    t2 = local_1d8;
    local_19c = a1;
    local_1b8 = v1;
    v1 = local_1ec;
    t1 = local_1a8;
    t0 = t0 & 15;
    v1 = v1 & 15;
    local_1bc = v1;
    v1 = local_1f4;
    a1 = local_1bc;
    t1 = t1 & 1;
    v1 = v1 << 4;
    local_1c0 = v1;
    v1 = local_1d4;
    t1 = v0 + t1;
    a0 = a0 << 24;
    t3 = t3 + v1;
    v1 = local_208;

    /* fragment 605: Arithmetic */
    t0 = t0 << 8;
    v1 = v1 << 12;

    /* fragment 606: StackAccess */
    local_1c8 = v1;
    v1 = local_1e8;
    t4 = t4 + v1;
    v1 = local_218;
    v1 = v1 << 12;
    local_1d4 = v1;
    v1 = local_1fc;
    t7 = t7 + v1;
    v1 = local_228;
    v1 = v1 << 12;
    local_1e8 = v1;
    v1 = local_200;
    s0 = s0 + v1;
    v1 = local_240;
    v1 = v1 << 12;
    local_1ec = v1;
    v1 = local_1b0;
    v1 = v1 & 1;
    local_18c = v1;
    v1 = local_1b4;
    v1 = v1 + a3;
    a3 = t2 << 12;
    t2 = local_1b8;
    t0 = v1 + t0;
    a3 = a3 & 65535;
    t2 = t2 + a1;
    a1 = local_1c0;
    local_1b0 = a1;
    a1 = local_1f8;
    a1 = a1 & 15;

    /* fragment 607: StackAccess */
    local_1b4 = a1;
    a1 = local_1c8;
    t3 = t3 + a1;
    a1 = local_1d4;
    t4 = t4 + a1;
    a1 = local_1e8;
    t7 = t7 + a1;
    a1 = local_1ec;
    s0 = s0 + a1;
    a1 = local_18c;
    v0 = a1 << 3;
    local_18c = v0;
    v0 = local_19c;
    a1 = local_1b0;
    a0 = v0 + a0;
    local_19c = a0;
    v1 = t2 + a1;
    v0 = local_1c4;
    a1 = local_1b4;
    a0 = local_1cc;
    v0 = v0 << 28;
    a1 = a1 << 8;
    a0 = a0 & 15;
    local_1a8 = v0;
    local_1b0 = v1;
    local_1b4 = a1;
    local_1b8 = a0;
    a1 = t3 & 65535;
    v0 = s0 << 16;
    a0 = t4 << 16;

    /* fragment 608: Arithmetic */
    v1 = t7 & 65535;
    t4 = a1 + a0;
    t7 = v1 + v0;

    /* fragment 609: StackAccess */
    a1 = local_1b4;
    v0 = local_1b0;
    t2 = local_18c;
    t3 = local_1a8;
    a0 = v0 + a1;
    v0 = local_1b8;
    t1 = t1 + t2;
    a1 = t1 >> 24;
    v1 = v0 << 20;
    v0 = local_1d0;
    t2 = local_19c;
    v1 = a0 + v1;
    v0 = v0 & 15;
    v0 = v0 << 16;
    local_1a8 = a1;
    v0 = v1 + v0;
    local_18c = v0;
    v0 = local_1a8;
    t2 = t2 + t3;
    t3 = t0 + a3;
    a0 = t1 & 255;
    a1 = t3 >> 24;
    local_19c = t1;
    a0 = a0 + v0;
    t1 = a1;
    v0 = t2 & 255;
    a1 = t4 & 255;
    v1 = t2 >> 24;
    s0 = a1;
    v1 = v0 + v1;

    /* fragment 610: Arithmetic */
    t0 = t4 >> 24;
    t0 = s0 + t0;
    s0 = v1 + 197;

    /* fragment 611: StackAccess */
    v1 = local_18c;
    a3 = t7 & 255;
    a1 = t7 >> 24;
    a1 = a3 + a1;
    a3 = local_19c;
    local_1a8 = v1;
    v1 = local_19c;
    v0 = t3 & 255;
    v0 = v0 + t1;
    a0 = a0 + 193;
    a0 = a0 + a3;
    v0 = v0 + 201;
    v1 = s0 + t1;
    v0 = v0 + t1;
    t1 = local_18c;
    t0 = t0 + 209;
    a0 = a0 + a3;
    local_1b0 = t1;
    t1 = local_1a8;
    a1 = a1 + 213;
    a0 = a0 & 1023;
    t1 = t1 + 205;
    s0 = t1;
    t0 = t0 + t1;

    /* fragment 612: Arithmetic */
    t1 = (t2 >> 16) & 0xff;
    v1 = v1 + t1;
    t1 = (t3 >> 16) & 0xff;
    a3 = v0 + t1;

    /* fragment 613: StackAccess */
    t1 = local_1b0;
    v0 = local_18c;
    local_1a8 = a3;
    t1 = t1 + s0;
    local_1b4 = t0;
    s0 = t1;
    t1 = local_1a8;
    a1 = a1 + t0;
    v0 = local_1b4;
    local_1b8 = a1;
    t1 = t1 & 1023;
    local_1b0 = t1;
    a3 = v0 + a3;
    v0 = local_1b8;
    t1 = local_1b0;
    v1 = v1 & 1023;
    a1 = v0 + a1;
    a0 = a0 << 20;
    v1 = v1 << 20;
    local_1a8 = a0;
    t0 = s0 + t0;
    a1 = a1 & 1023;
    s0 = v1;
    v1 = t1 << 20;
    local_1b0 = v1;
    v1 = a1 << 20;

    /* fragment 614: StackAccess */
    a1 = local_1a8;
    t1 = 2148007936;
    t1 = t1 | 448;
    a1 = a1 | t1;
    t1 = s0;
    s0 = 2148007936;
    s0 = s0 | 452;
    t1 = t1 | s0;
    local_1a8 = t1;
    t1 = local_1b0;
    s0 = 2148007936;
    s0 = s0 | 456;
    v0 = 2148007936;
    s0 = t1 | s0;
    t1 = 2148007936;
    a0 = v0 + 464;
    t1 = t1 | 460;
    t0 = t0 << 20;
    v0 = v0 + 468;
    v0 = v1 | v0;
    t0 = t0 | t1;
    v1 = local_19c;
    t1 = local_1a8;
    a3 = a3 & 1023;
    *(uint32_t *)((char *)s3 + 0) = v1;
    *(uint32_t *)((char *)s3 + 4) = a1;
    *(uint32_t *)((char *)s3 + 8) = t2;
    *(uint32_t *)((char *)s3 + 12) = t1;
    t1 = local_18c;
    a3 = a3 << 20;

    /* fragment 615: Arithmetic */
    a3 = a3 | a0;

    /* fragment 616: MemoryAccess */
    *(uint32_t *)((char *)s3 + 16) = t3;
    *(uint32_t *)((char *)s3 + 20) = s0;
    *(uint32_t *)((char *)s3 + 24) = t1;
    *(uint32_t *)((char *)s3 + 28) = t0;
    *(uint32_t *)((char *)s3 + 32) = t4;
    *(uint32_t *)((char *)s3 + 36) = a3;
    *(uint32_t *)((char *)s3 + 40) = t7;
    *(uint32_t *)((char *)s3 + 44) = v0;
    v0 = *(uint8_t *)((char *)s6 + 2164);
    v1 = local_160;

    /* fragment 617: Branch */
    int _bc_v0_617 = v0 != v1;
    v1 = 7;
    if (_bc_v0_617) { goto H264E_T32V_SliceInit0x9f4c; }

    /* fragment 618: Arithmetic */
    v0 = 1;

    /* fragment 619: MemoryAccess */
    *(uint32_t *)((char *)s3 + 48) = v0;
    v0 = 2216165376;
    v0 = v0 + 64;
    *(uint32_t *)((char *)s3 + 52) = v0;
    t2 = *(uint8_t *)((char *)s6 + 2164);
    v1 = 7;

    /* fragment 620: Branch */
    v0 = s3 + 56;
    if (t2 == v1) { goto H264E_T32V_SliceInit0x9474; }

H264E_T32V_SliceInit0x7c54:
    /* fragment 621: Arithmetic */
    v1 = 6;

    /* fragment 622: Branch */
    a0 = 2147483648;
    if (t2 != v1) { goto H264E_T32V_SliceInit0x7cdc; }

    /* fragment 623: MemoryAccess */
    a1 = *(uint8_t *)((char *)s6 + 1311);
    v1 = *(uint8_t *)((char *)s6 + 1312);
    a3 = *(uint8_t *)((char *)s6 + 1310);
    a1 = a1 + 12;
    v1 = v1 + 12;
    a1 = a1 & 31;
    v1 = v1 & 31;
    a0 = a1 + a0;
    v1 = v1 << 8;
    v1 = a0 + v1;
    a0 = 131072;
    a0 = a0 + v1;
    v1 = a0 & 255;
    v1 = v1 + 132;
    v1 = a1 + v1;
    v1 = v1 + a1;
    a1 = 2147811328;
    v1 = v1 << 20;
    a1 = a1 + 4;
    v1 = v1 | a1;
    *(uint32_t *)((char *)v0 + 0) = a0;
    *(uint32_t *)((char *)v0 + 4) = v1;
    v1 = 8;
    *(uint32_t *)((char *)v0 + 8) = v1;
    v1 = 2156199936;
    *(uint32_t *)((char *)v0 + 12) = v1;
    t2 = *(uint8_t *)((char *)s6 + 2164);

    /* fragment 624: Arithmetic */
    v0 = v0 + 16;

H264E_T32V_SliceInit0x7cdc:
    /* fragment 625: Arithmetic */
    v1 = 7;

    /* fragment 626: Branch */
    s3 = v0;
    if (t2 != v1) { goto H264E_T32V_SliceInit0x3d9c; }

    /* fragment 627: MemoryAccess */
    t3 = *(uint8_t *)((char *)s6 + 1904);
    t4 = *(uint16_t *)((char *)s6 + 1360);
    a3 = *(uint8_t *)((char *)s6 + 1899);
    local_19c = t3;
    local_1c0 = t4;
    t3 = *(uint16_t *)((char *)s6 + 1364);
    t4 = *(uint16_t *)((char *)s6 + 1372);
    v1 = *(uint8_t *)((char *)s6 + 1897);
    t0 = *(uint8_t *)((char *)s6 + 1328);
    local_1c8 = t3;
    local_1d8 = t4;
    t3 = *(uint16_t *)((char *)s6 + 1380);
    t4 = a3 & 7;
    a3 = *(uint8_t *)((char *)s6 + 1901);
    v1 = v1 & 127;
    local_18c = t0;
    local_1f8 = t3;
    t0 = *(uint16_t *)((char *)s6 + 1368);
    t3 = v1 << 7;
    local_1a8 = a3;
    v1 = *(uint16_t *)((char *)s6 + 1362);
    a3 = *(uint16_t *)((char *)s6 + 1358);
    local_1d0 = t0;
    local_1c4 = v1;
    t0 = *(uint16_t *)((char *)s6 + 1376);
    local_1bc = a3;
    v1 = *(uint16_t *)((char *)s6 + 1370);
    a3 = *(uint16_t *)((char *)s6 + 1366);
    a0 = *(uint32_t *)((char *)s6 + 1324);
    t1 = *(uint8_t *)((char *)s6 + 1322);

    /* fragment 628: MemoryAccess */
    t7 = *(uint8_t *)((char *)s6 + 1900);
    s0 = *(uint8_t *)((char *)s6 + 1332);
    a1 = *(uint8_t *)((char *)s6 + 1896);
    local_1ec = t0;
    local_1cc = a3;
    local_1d4 = v1;
    v1 = *(uint16_t *)((char *)s6 + 1378);
    a0 = a0 - 1;
    a3 = *(uint16_t *)((char *)s6 + 1374);
    a0 = a0 & 65535;
    local_1f4 = v1;
    t0 = a0 << 4;
    v1 = t1 & 1;
    v1 = t0 + v1;
    a1 = a1 & 127;
    t0 = 4194304;
    t1 = v1 + t0;
    local_1e8 = a3;
    t0 = local_18c;
    a3 = t3 + a1;
    v1 = local_1d0;
    t3 = local_1c8;
    a0 = t4 << 14;
    a1 = t7 & 7;
    a3 = a3 + a0;
    a1 = a1 << 17;
    t7 = t0 << 23;
    a0 = s0 & 7;
    t0 = t3 << 16;
    s0 = a3 + a1;

    /* fragment 629: StackAccess */
    t3 = local_1f8;
    a3 = v1 << 16;
    v1 = local_1ec;
    local_160 = t1;
    t1 = local_19c;
    t4 = local_1c0;
    a0 = a0 << 20;
    local_1b4 = a0;
    a0 = v1 << 16;
    v1 = t3 << 16;
    t3 = local_1bc;
    t1 = t1 & 127;
    local_1b8 = t1;
    t1 = t4 << 16;
    t1 = t3 + t1;
    t3 = local_1c4;
    t4 = local_1d8;
    local_18c = t7;
    t3 = t3 + t0;
    t0 = local_1cc;
    a1 = t4 << 16;
    local_1b0 = s0;
    t4 = t0 + a3;
    t0 = local_1d4;
    t7 = t0 + a1;
    t0 = local_1e8;
    a1 = local_18c;
    s0 = t0 + a0;
    a0 = local_1f4;
    t0 = local_160;

    /* fragment 630: Arithmetic */
    v1 = a0 + v1;
    a3 = t0 + a1;

    /* fragment 631: StackAccess */
    local_19c = v1;
    t0 = local_1b0;
    v1 = local_1b4;
    a1 = local_1a8;
    a0 = t0 + v1;
    t0 = local_1b8;
    a1 = a1 << 31;
    a1 = a3 + a1;
    v1 = t0 << 23;
    v1 = a0 + v1;
    t0 = local_194;
    local_160 = a1;
    local_18c = v1;
    a0 = local_180;
    v1 = local_190;
    t0 = t0 << 1;
    a3 = a0 & 255;
    local_194 = a0;
    a0 = a0 >> 24;
    a1 = t0 + v1;
    v1 = local_1a4;
    local_1a4 = a0;
    a0 = local_164;
    v1 = v1 << 4;
    local_190 = a3;
    t0 = a0 & 255;
    local_1b0 = t0;
    t0 = a0 >> 24;
    a0 = local_178;
    local_1b4 = t0;

    /* fragment 632: Arithmetic */
    t0 = a0 & 255;

    /* fragment 633: StackAccess */
    local_1b8 = t0;
    t0 = a0 >> 24;
    a0 = local_17c;
    local_1bc = t0;
    t0 = a0 & 255;
    local_1c0 = t0;
    t0 = a0 >> 24;
    a0 = local_19c;
    local_1c4 = t0;
    t0 = a0 & 255;
    local_1c8 = t0;
    t0 = a1 + v1;
    v1 = local_1ac;
    a3 = t0;
    a0 = a0 >> 24;
    t0 = v1 << 7;
    local_1cc = a0;
    local_180 = t0;
    a0 = local_190;
    t0 = local_1a4;
    v1 = s1 >> 24;
    a1 = v1;
    a0 = a0 + t0;
    t0 = local_174;
    a0 = a0 + 120;
    v1 = t0 & 255;
    local_1a8 = v1;
    v1 = t0 >> 24;
    local_1ac = v1;
    t0 = local_1b0;

    /* fragment 634: StackAccess */
    v1 = local_1b4;
    v1 = t0 + v1;
    local_1b0 = v1;
    t0 = s8 & 255;
    v1 = s8 >> 24;
    v1 = t0 + v1;
    local_1b4 = v1;
    t0 = local_1b8;
    v1 = local_1bc;
    v1 = t0 + v1;
    local_1b8 = v1;
    t0 = s5 & 255;
    v1 = s5 >> 24;
    t0 = t0 + v1;
    local_1d4 = t0;
    v1 = local_1c4;
    t0 = local_1c0;
    t0 = t0 + v1;
    local_1d8 = t0;
    v1 = s2 >> 24;
    t0 = s2 & 255;
    t0 = t0 + v1;
    local_1ec = t0;
    v1 = s4 >> 24;
    t0 = s4 & 255;
    t0 = t0 + v1;
    local_1f4 = t0;
    v1 = t9 >> 24;
    t0 = t9 & 255;
    v1 = t0 + v1;

    /* fragment 635: StackAccess */
    local_1f8 = v1;
    t0 = t8 & 255;
    v1 = t8 >> 24;
    t0 = t0 + v1;
    local_1fc = t0;
    v1 = t5 >> 24;
    t0 = t5 & 255;
    t0 = t0 + v1;
    local_204 = t0;
    v1 = t6 >> 24;
    t0 = t6 & 255;
    t0 = t0 + v1;
    v1 = local_160;
    local_208 = t0;
    t0 = v1 & 255;
    v1 = v1 >> 24;
    local_210 = v1;
    v1 = local_18c;
    local_20c = t0;
    t0 = v1 & 255;
    local_228 = t0;
    t0 = v1 >> 24;
    local_22c = t0;
    v1 = t1 >> 24;
    t0 = t1 & 255;
    t0 = t0 + v1;
    local_230 = t0;
    v1 = t3 >> 24;
    t0 = t3 & 255;
    t0 = t0 + v1;

    /* fragment 636: StackAccess */
    local_238 = t0;
    v1 = t4 >> 24;
    t0 = t4 & 255;
    v1 = t0 + v1;
    local_240 = v1;
    t0 = t7 & 255;
    v1 = t7 >> 24;
    t0 = t0 + v1;
    local_248 = t0;
    v1 = s0 >> 24;
    t0 = s0 & 255;
    t0 = t0 + v1;
    local_250 = t0;
    v1 = local_1cc;
    t0 = local_1c8;
    t0 = t0 + v1;
    v1 = local_180;
    v1 = a3 + v1;
    local_190 = v1;
    v1 = s1 & 255;
    a1 = v1 + a1;
    v1 = local_194;
    local_1a4 = a1;
    a1 = local_1a8;
    local_180 = v1;
    local_194 = v1;
    v1 = local_1ac;
    a3 = local_188;
    v1 = a1 + v1;

    /* fragment 637: StackAccess */
    local_1a8 = v1;
    v1 = a3 >> 24;
    local_1bc = v1;
    a1 = local_1b0;
    v1 = a1 + 20;
    local_1c0 = v1;
    v1 = local_164;
    a1 = local_1b4;
    local_1c4 = v1;
    v1 = a1 + 24;
    a1 = local_1b8;
    local_1c8 = v1;
    v1 = a1 + 28;
    local_1cc = v1;
    v1 = local_178;
    a1 = local_1d4;
    local_1d0 = v1;
    v1 = a1 + 32;
    a1 = local_1d8;
    local_1d4 = v1;
    v1 = local_17c;
    a1 = a1 + 36;
    local_1d8 = a1;
    local_1e8 = a1;
    a1 = local_1ec;
    a1 = a1 + 40;
    local_1ec = a1;

    /* fragment 638: StackAccess */
    a1 = local_1f4;
    a1 = a1 + 44;
    local_1f4 = a1;
    a1 = local_1f8;
    v1 = a1 + 48;
    a1 = local_1fc;
    local_1f8 = v1;
    v1 = s7 >> 24;
    a1 = a1 + 52;
    local_1fc = a1;
    a1 = s7 & 255;
    v1 = a1 + v1;
    a1 = local_204;
    local_200 = v1;
    v1 = local_170;
    a1 = a1 + 50;
    local_214 = a1;
    a1 = local_208;
    a1 = a1 + 54;
    local_218 = a1;
    a1 = v1 & 255;
    v1 = v1 >> 16;
    local_220 = v1;
    local_21c = a1;
    a1 = local_20c;
    v1 = local_210;
    v1 = a1 + v1;
    local_224 = v1;
    a1 = local_228;
    v1 = local_22c;

    /* fragment 639: Arithmetic */
    v1 = a1 + v1;

    /* fragment 640: StackAccess */
    a1 = local_230;
    local_228 = v1;
    a1 = a1 + 9;
    local_230 = a1;
    a1 = local_238;
    a1 = a1 + 21;
    local_238 = a1;
    a1 = local_240;
    v1 = a1 + 25;
    a1 = local_248;
    local_240 = v1;
    a1 = a1 + 29;
    local_248 = a1;
    a1 = local_250;
    a1 = a1 + 33;
    local_250 = a1;
    a1 = t0 + 37;
    t0 = local_19c;
    local_258 = a1;
    local_19c = a1;
    a1 = local_1a4;
    v1 = a1 + 16;
    a1 = local_194;
    a1 = a0 + a1;
    a0 = local_180;
    local_188 = a1;
    a1 = local_1a8;
    local_1ac = a0;

    /* fragment 641: Arithmetic */
    a0 = a1 + 157;

    /* fragment 642: StackAccess */
    local_1b0 = a0;
    a0 = local_174;
    a1 = local_1bc;
    local_1b4 = a0;
    local_1b8 = a0;
    a0 = a1 + 126;
    local_1bc = a0;
    a1 = local_1c0;
    a0 = local_1c4;
    a0 = a1 + a0;
    local_1c0 = a0;
    a0 = local_164;
    a1 = local_1c8;
    local_1c4 = a0;
    a0 = a1 + a0;
    local_1c8 = a0;
    a1 = local_1cc;
    a0 = local_1d0;
    a0 = a1 + a0;
    local_1cc = a0;
    a0 = local_178;
    a1 = local_1d4;
    local_1d0 = a0;
    a0 = a1 + a0;

    /* fragment 643: StackAccess */
    local_1d4 = a0;
    a1 = local_1d8;
    a0 = local_1e8;
    a1 = a1 + a0;
    a0 = local_17c;
    local_1d8 = a1;
    a1 = local_1ec;
    local_1e8 = a0;
    a1 = a1 + a0;
    local_1ec = a1;
    a1 = local_1f4;
    a1 = a1 + a0;
    local_1f4 = a1;
    a1 = local_1f8;
    a0 = a1 + a0;
    a1 = local_1fc;
    local_1f8 = a0;
    a1 = a1 + a0;
    local_1fc = a1;
    a1 = local_200;
    a0 = local_190;
    a1 = a1 + 56;
    local_200 = a1;
    a1 = a0 & 255;
    a0 = a0 >> 8;

    /* fragment 644: StackAccess */
    local_208 = a0;
    a0 = local_184;
    local_204 = a1;
    a1 = a0 >> 16;
    local_20c = a1;
    a1 = a0 >> 24;
    local_210 = a1;
    a1 = local_214;
    a1 = a1 + a0;
    local_214 = a1;
    a1 = local_218;
    a1 = a1 + a0;
    local_218 = a1;
    a0 = local_220;
    a1 = local_21c;
    a1 = a1 + a0;
    local_21c = a1;
    a1 = local_224;
    a0 = a1 + 1;
    a1 = local_160;
    local_220 = a0;
    a1 = local_228;
    local_224 = a0;
    a0 = local_18c;
    a1 = a1 + 5;
    local_228 = a1;
    a1 = local_230;

    /* fragment 645: Arithmetic */
    a0 = (a0 >> 8) & 0xff;

    /* fragment 646: StackAccess */
    local_22c = a0;
    a1 = a1 + a0;
    local_230 = a1;
    a1 = local_238;
    a1 = a1 + a0;
    local_238 = a1;
    a1 = local_240;
    a1 = a1 + a0;
    local_240 = a1;
    a1 = local_248;
    a1 = a1 + a0;
    local_248 = a1;
    a1 = local_250;
    a1 = a1 + a0;
    local_250 = a1;
    a0 = local_19c;
    a1 = local_258;
    local_19c = t0;
    a1 = a1 + a0;
    a0 = local_1a0;
    local_258 = a1;
    local_260 = a1;
    a1 = a0 >> 24;
    local_194 = a1;

    /* fragment 647: StackAccess */
    a0 = local_198;
    a1 = a0 >> 8;
    local_1a4 = a1;
    v1 = v1 + a1;
    local_1a8 = v1;
    a1 = local_1ac;
    t0 = v1;
    v1 = local_188;
    local_188 = a3;
    v1 = v1 + a1;
    local_1ac = v1;
    a1 = local_1b0;
    v1 = local_1b4;
    v1 = a1 + v1;
    local_1b0 = v1;
    v1 = local_174;
    a1 = local_1b8;
    local_1b4 = v1;
    v1 = local_1bc;
    v1 = a1 + v1;
    local_1b8 = v1;
    a1 = local_1c0;
    local_1bc = v1;
    v1 = local_1c4;
    v1 = a1 + v1;
    a1 = local_1c8;

    /* fragment 648: StackAccess */
    local_1c0 = v1;
    v1 = a1 + v1;
    local_1c4 = v1;
    a1 = local_1cc;
    v1 = local_1d0;
    v1 = a1 + v1;
    a1 = local_1d4;
    local_1c8 = v1;
    v1 = a1 + v1;
    local_1cc = v1;
    a1 = local_1d8;
    v1 = local_1e8;
    v1 = a1 + v1;
    a1 = local_1ec;
    local_1d4 = v1;
    v1 = a1 + v1;
    a1 = local_1f4;
    local_1d8 = v1;
    v1 = a1 + v1;
    local_1e8 = v1;
    a1 = local_1f8;
    a0 = a1 + v1;
    a1 = local_1fc;
    local_1ec = a0;

    /* fragment 649: Arithmetic */
    a0 = a1 + v1;

    /* fragment 650: StackAccess */
    a1 = local_200;
    local_1f4 = a0;
    v1 = a1 + v1;
    local_1f8 = v1;
    a1 = local_204;
    v1 = local_208;
    a0 = local_20c;
    v1 = a1 + v1;
    a1 = local_210;
    local_1fc = v1;
    local_200 = a0;
    v1 = a1 + 64;
    a1 = local_214;
    local_204 = v1;
    a0 = a1 + v1;
    a1 = local_218;
    local_208 = a0;
    v1 = a1 + v1;
    local_20c = v1;
    v1 = local_170;
    a1 = local_21c;
    a0 = a1 + 58;
    local_214 = v1;
    a1 = local_220;
    v1 = local_224;
    local_210 = a0;

    /* fragment 651: Arithmetic */
    a0 = a1 + v1;

    /* fragment 652: StackAccess */
    a1 = local_160;
    local_218 = a0;
    local_21c = v1;
    a1 = local_228;
    v1 = local_22c;
    a0 = a1 + v1;
    v1 = local_18c;
    a1 = local_230;
    local_220 = a0;
    local_224 = v1;
    a0 = a1 + v1;
    local_228 = a0;
    a1 = local_238;
    v1 = a1 + v1;
    a1 = local_240;
    local_22c = v1;
    a0 = a1 + v1;
    a1 = local_248;
    local_230 = a0;
    v1 = a1 + v1;
    a1 = local_250;
    local_238 = v1;
    a0 = a1 + v1;

    /* fragment 653: StackAccess */
    a1 = local_258;
    v1 = local_260;
    local_240 = a0;
    a0 = 2148007936;
    v1 = a1 + v1;
    a1 = local_194;
    local_248 = v1;
    a0 = a0 + 124;
    a1 = a1 + 8;
    local_194 = a1;
    a1 = local_1a4;
    v1 = 2147745792;
    a1 = a1 + 12;
    local_1a4 = a1;
    a1 = local_1a8;
    t0 = a1 + t0;
    a1 = local_1ac;
    a3 = t0;
    t0 = a1 & 1023;
    local_1a8 = t0;
    a1 = local_1b0;
    t0 = local_1b4;
    t0 = a1 + t0;
    local_1ac = t0;
    a1 = local_1b8;
    t0 = local_1bc;
    t0 = a1 + t0;
    a1 = local_1c0;
    local_1b0 = t0;
    t0 = a1 & 1023;

    /* fragment 654: StackAccess */
    a1 = local_1c4;
    local_1b4 = t0;
    t0 = a1 & 1023;
    a1 = local_1c8;
    local_1b8 = t0;
    t0 = a1 & 1023;
    a1 = local_1cc;
    local_1bc = t0;
    t0 = a1 & 1023;
    local_1d0 = t0;
    a1 = local_1d4;
    t0 = a1 & 1023;
    a1 = local_1d8;
    local_1d4 = t0;
    t0 = a1 & 1023;
    a1 = local_1e8;
    local_1d8 = t0;
    t0 = a1 & 1023;
    a1 = local_1ec;
    local_1e8 = t0;
    t0 = a1 & 1023;
    a1 = local_1f4;
    local_1ec = t0;
    t0 = a1 & 1023;
    a1 = local_1f8;
    local_1f4 = t0;
    t0 = a1 + t0;
    a1 = local_1fc;
    local_1f8 = t0;

    /* fragment 655: Arithmetic */
    t0 = a1 + 60;

    /* fragment 656: StackAccess */
    local_1fc = t0;
    a1 = local_200;
    t0 = local_204;
    t0 = a1 + t0;
    a1 = local_208;
    local_200 = t0;
    t0 = a1 & 1023;
    a1 = local_20c;
    local_204 = t0;
    t0 = a1 & 1023;
    local_208 = t0;
    a1 = local_210;
    t0 = local_214;
    t0 = a1 + t0;
    local_20c = t0;
    a1 = local_218;
    t0 = local_21c;
    t0 = a1 + t0;
    local_210 = t0;
    a1 = local_220;
    t0 = local_224;
    t0 = a1 + t0;
    a1 = local_228;
    t0 = t0 << 20;
    a1 = a1 & 1023;
    local_218 = a1;
    a1 = local_22c;
    a1 = a1 & 1023;
    local_21c = a1;
    a1 = local_230;

    /* fragment 657: Arithmetic */
    a1 = a1 & 1023;

    /* fragment 658: StackAccess */
    local_220 = a1;
    a1 = local_238;
    a1 = a1 & 1023;
    local_224 = a1;
    a1 = local_240;
    a1 = a1 & 1023;
    local_228 = a1;
    a1 = local_248;
    a1 = a1 & 1023;
    local_22c = a1;
    a1 = local_194;
    a1 = a1 << 20;
    local_194 = a1;
    a1 = local_1a4;
    a1 = a1 << 20;
    local_1a4 = a1;
    a1 = a3 << 20;
    a3 = a1;
    a1 = local_1a8;
    a1 = a1 << 20;
    local_1a8 = a1;
    a1 = local_1ac;
    a1 = a1 << 20;
    local_1ac = a1;
    a1 = local_1b0;
    a1 = a1 << 20;
    local_1c0 = a1;
    a1 = local_1b4;
    a1 = a1 << 20;
    local_1c4 = a1;

    /* fragment 659: StackAccess */
    a1 = local_1b8;
    a1 = a1 << 20;
    local_1c8 = a1;
    a1 = local_1bc;
    a1 = a1 << 20;
    local_1cc = a1;
    a1 = local_1d0;
    a1 = a1 << 20;
    local_1d0 = a1;
    a1 = local_1d4;
    a1 = a1 << 20;
    local_1d4 = a1;
    a1 = local_1d8;
    a1 = a1 << 20;
    local_1d8 = a1;
    a1 = local_1e8;
    a1 = a1 << 20;
    local_1e8 = a1;
    a1 = local_1ec;
    local_214 = t0;
    t0 = 2147745792;
    a1 = a1 << 20;
    local_1ec = a1;
    a1 = local_1f4;
    t0 = t0 | 1028;
    a1 = a1 << 20;
    local_1f4 = a1;
    a1 = local_1f8;
    a1 = a1 << 20;
    local_1f8 = a1;

    /* fragment 660: StackAccess */
    a1 = local_1fc;
    a1 = a1 << 20;
    local_1fc = a1;
    a1 = local_200;
    a1 = a1 << 20;
    local_200 = a1;
    a1 = local_204;
    a1 = a1 << 20;
    local_204 = a1;
    a1 = local_208;
    a1 = a1 << 20;
    local_208 = a1;
    a1 = local_20c;
    a1 = a1 << 20;
    local_20c = a1;
    a1 = local_210;
    a1 = a1 << 20;
    local_210 = a1;
    a1 = local_218;
    a1 = a1 << 20;
    local_218 = a1;
    a1 = local_21c;
    a1 = a1 << 20;
    local_21c = a1;
    a1 = local_220;
    a1 = a1 << 20;
    local_220 = a1;
    a1 = local_224;
    a1 = a1 << 20;
    local_224 = a1;

    /* fragment 661: StackAccess */
    a1 = local_228;
    a1 = a1 << 20;
    local_228 = a1;
    a1 = local_22c;
    a1 = a1 << 20;
    local_22c = a1;
    a1 = local_194;
    a1 = a1 | t0;
    local_1b0 = a1;
    a1 = local_1a4;
    t0 = 2147745792;
    t0 = t0 | 1032;
    t0 = a1 | t0;
    a1 = a3;
    a3 = 2147745792;
    a3 = a3 | 1036;
    a1 = a1 | a3;
    local_1b4 = a1;
    a1 = local_1a8;
    a3 = 2148007936;
    a3 = a3 | 120;
    a3 = a1 | a3;
    a1 = local_1ac;
    local_1b8 = a3;
    a3 = 2148007936;
    a3 = a3 | 412;
    a1 = a1 | a3;
    local_1bc = a1;
    a1 = local_1c0;
    a3 = a1 | a0;

    /* fragment 662: StackAccess */
    a1 = local_1c4;
    local_1c0 = a3;
    a3 = 2147745792;
    a3 = a3 | 1040;
    a3 = a1 | a3;
    a1 = local_1c8;
    local_1c4 = a3;
    a3 = 2147745792;
    a3 = a3 | 1044;
    a3 = a1 | a3;
    a1 = local_1cc;
    local_1c8 = a3;
    a3 = 2147745792;
    a3 = a3 | 1048;
    a3 = a1 | a3;
    a1 = local_1d0;
    local_1cc = a3;
    a3 = 2147745792;
    a3 = a3 | 1052;
    a3 = a1 | a3;
    a1 = local_1d4;
    local_1d0 = a3;
    a3 = 2147745792;
    a3 = a3 | 1056;
    a3 = a1 | a3;
    a1 = local_1d8;
    local_1d4 = a3;
    a3 = 2147745792;
    a3 = a3 | 1060;
    a3 = a1 | a3;

    /* fragment 663: StackAccess */
    a1 = local_1e8;
    local_1d8 = a3;
    a3 = 2147745792;
    a3 = a3 | 1064;
    a3 = a1 | a3;
    a1 = local_1ec;
    a0 = 2147745792;
    a0 = a0 | 1068;
    a0 = a1 | a0;
    a1 = local_1f4;
    local_1e8 = a3;
    a3 = 2147745792;
    a3 = a3 | 1072;
    a3 = a1 | a3;
    a1 = local_1f8;
    local_1ec = a0;
    a0 = 2147745792;
    a0 = a0 | 1076;
    a0 = a1 | a0;
    a1 = local_1fc;
    local_1f8 = a0;
    a0 = 2147745792;
    a0 = a0 | 1080;
    a0 = a1 | a0;
    a1 = local_200;
    local_1f4 = a3;
    a3 = 2147745792;
    a3 = a3 | 1084;
    a3 = a1 | a3;
    local_1fc = a0;

    /* fragment 664: StackAccess */
    local_200 = a3;
    a1 = local_204;
    a0 = 2147745792;
    a0 = a0 | 560;
    a0 = a1 | a0;
    a1 = local_208;
    local_204 = a0;
    a0 = 2147745792;
    a0 = a0 | 564;
    a0 = a1 | a0;
    a1 = local_20c;
    a3 = 2147745792;
    a3 = a3 | 568;
    a3 = a1 | a3;
    a1 = local_210;
    local_208 = a0;
    a0 = 2147745792;
    a0 = a0 | 256;
    a0 = a1 | a0;
    a1 = local_214;
    local_210 = a0;
    a0 = 2147745792;
    a0 = a0 | 260;
    a0 = a1 | a0;
    a1 = local_218;
    local_20c = a3;
    a3 = 2147745792;
    a3 = a3 | 264;
    a1 = a1 | a3;
    local_218 = a1;

    /* fragment 665: StackAccess */
    a1 = local_21c;
    a3 = 2147745792;
    a3 = a3 | 276;
    a1 = a1 | a3;
    local_21c = a1;
    a1 = local_220;
    a3 = 2147745792;
    a3 = a3 | 280;
    a1 = a1 | a3;
    local_220 = a1;
    a1 = local_224;
    a3 = 2147745792;
    a3 = a3 | 284;
    a1 = a1 | a3;
    local_224 = a1;
    a1 = local_228;
    a3 = 2147745792;
    a3 = a3 | 288;
    a1 = a1 | a3;
    local_228 = a1;
    a1 = local_22c;
    a3 = 2147745792;
    a3 = a3 | 292;
    a1 = a1 | a3;
    a3 = *(uint32_t *)((char *)s6 + 1908);
    local_214 = a0;
    a0 = 1;
    local_194 = a3;
    a3 = *(uint32_t *)((char *)s6 + 1912);
    local_22c = a1;

    /* fragment 666: StackAccess */
    local_1a4 = a3;
    a3 = *(uint16_t *)((char *)s6 + 1918);
    local_1a8 = a3;
    a3 = *(uint8_t *)((char *)s6 + 1916);
    *(uint32_t *)((char *)v0 + 0) = a0;
    a0 = 2173960192;
    a0 = a0 + 24;
    local_1ac = a3;
    *(uint32_t *)((char *)v0 + 4) = a0;
    a0 = local_1a0;
    a1 = local_1b0;
    a3 = local_1b8;
    *(uint32_t *)((char *)v0 + 8) = a0;
    a0 = local_198;
    *(uint32_t *)((char *)v0 + 12) = a1;
    a1 = local_1b4;
    *(uint32_t *)((char *)v0 + 16) = a0;
    *(uint32_t *)((char *)s3 + 20) = t0;
    *(uint32_t *)((char *)v0 + 24) = s1;
    s1 = local_180;
    *(uint32_t *)((char *)v0 + 28) = a1;
    a1 = local_1bc;
    *(uint32_t *)((char *)v0 + 32) = s1;
    s1 = local_174;
    *(uint32_t *)((char *)v0 + 36) = a3;
    a3 = local_1c0;
    *(uint32_t *)((char *)v0 + 40) = s1;
    s1 = local_188;
    *(uint32_t *)((char *)v0 + 44) = a1;
    s3 = v0 + 240;

    /* fragment 667: MemoryAccess */
    *(uint32_t *)((char *)v0 + 48) = s1;
    *(uint32_t *)((char *)v0 + 52) = a3;
    s1 = local_164;
    a3 = local_1c4;
    *(uint32_t *)((char *)v0 + 56) = s1;
    *(uint32_t *)((char *)v0 + 60) = a3;
    a3 = local_1c8;
    *(uint32_t *)((char *)v0 + 64) = s8;
    s1 = local_178;
    *(uint32_t *)((char *)v0 + 68) = a3;
    a3 = local_1cc;
    *(uint32_t *)((char *)v0 + 72) = s1;
    *(uint32_t *)((char *)v0 + 76) = a3;
    a3 = local_1d0;
    *(uint32_t *)((char *)v0 + 80) = s5;
    s1 = local_17c;
    *(uint32_t *)((char *)v0 + 84) = a3;
    a3 = local_1d4;
    *(uint32_t *)((char *)v0 + 88) = s1;
    a1 = local_1ec;
    *(uint32_t *)((char *)v0 + 92) = a3;
    a3 = local_1d8;
    *(uint32_t *)((char *)v0 + 96) = s2;
    *(uint32_t *)((char *)v0 + 100) = a3;
    a3 = local_1e8;
    *(uint32_t *)((char *)v0 + 104) = s4;
    *(uint32_t *)((char *)v0 + 108) = a3;
    *(uint32_t *)((char *)v0 + 112) = t9;
    a3 = local_1f4;
    *(uint32_t *)((char *)v0 + 116) = a1;

    /* fragment 668: StackAccess */
    a1 = local_1f8;
    *(uint32_t *)((char *)v0 + 120) = t8;
    *(uint32_t *)((char *)v0 + 124) = a3;
    *(uint32_t *)((char *)v0 + 128) = s7;
    a3 = local_190;
    *(uint32_t *)((char *)v0 + 132) = a1;
    a1 = local_1fc;
    *(uint32_t *)((char *)v0 + 136) = a3;
    t8 = local_184;
    *(uint32_t *)((char *)v0 + 140) = a1;
    a3 = local_200;
    a1 = local_204;
    *(uint32_t *)((char *)v0 + 144) = t8;
    *(uint32_t *)((char *)v0 + 148) = a3;
    *(uint32_t *)((char *)v0 + 152) = t5;
    *(uint32_t *)((char *)v0 + 156) = a1;
    a1 = local_208;
    *(uint32_t *)((char *)v0 + 160) = t6;
    t0 = local_170;
    *(uint32_t *)((char *)v0 + 164) = a1;
    a3 = local_20c;
    a1 = local_160;
    *(uint32_t *)((char *)v0 + 168) = t0;
    *(uint32_t *)((char *)v0 + 172) = a3;
    *(uint32_t *)((char *)v0 + 176) = a1;
    a1 = local_210;
    a0 = local_18c;
    *(uint32_t *)((char *)v0 + 180) = a1;
    a1 = local_214;
    *(uint32_t *)((char *)v0 + 184) = a0;

    /* fragment 669: StackAccess */
    a0 = local_19c;
    *(uint32_t *)((char *)v0 + 188) = a1;
    a1 = local_218;
    *(uint32_t *)((char *)v0 + 192) = t1;
    *(uint32_t *)((char *)v0 + 196) = a1;
    a1 = local_21c;
    *(uint32_t *)((char *)v0 + 200) = t3;
    *(uint32_t *)((char *)v0 + 204) = a1;
    a1 = local_220;
    *(uint32_t *)((char *)v0 + 208) = t4;
    *(uint32_t *)((char *)v0 + 212) = a1;
    a1 = local_224;
    *(uint32_t *)((char *)v0 + 216) = t7;
    *(uint32_t *)((char *)v0 + 220) = a1;
    a1 = local_228;
    *(uint32_t *)((char *)v0 + 224) = s0;
    *(uint32_t *)((char *)v0 + 228) = a1;
    *(uint32_t *)((char *)v0 + 232) = a0;
    a1 = local_22c;
    *(uint32_t *)((char *)v0 + 236) = a1;
    a0 = *(uint8_t *)((char *)s6 + 2164);

    /* fragment 670: Branch */
    int _bc_a0_670 = a0 != t2;
    a0 = local_1a4;
    if (_bc_a0_670) { goto H264E_T32V_SliceInit0x3d9c; }

    /* fragment 671: StackAccess */
    t0 = local_194;
    a1 = local_1ac;
    a0 = a0 << 16;
    t0 = t0 + a0;
    a0 = local_1a8;
    a1 = a1 - 1;
    a1 = a1 & 255;
    a3 = a0 - 1;
    t1 = t0 >> 24;
    a3 = a3 & 65535;
    a0 = t0 & 255;
    a1 = a1 << 16;
    a1 = a1 + a3;
    a0 = a0 + t1;
    t2 = a1 >> 16;
    a0 = a0 + 162;
    a3 = a1 & 255;
    a0 = a0 + t1;
    a3 = a3 + t2;
    a0 = a0 + t1;
    a3 = a3 + 166;
    a3 = a3 + t1;
    a0 = a0 & 1023;
    t2 = v1 + 672;
    t1 = v1 + 676;
    a0 = a0 << 20;
    a3 = a3 << 20;

    /* fragment 672: Arithmetic */
    a0 = a0 | t2;
    a3 = a3 | t1;

    /* fragment 673: MemoryAccess */
    *(uint32_t *)((char *)v0 + 240) = t0;
    t1 = v0 + 256;
    *(uint32_t *)((char *)v0 + 244) = a0;
    t2 = s6 + 844;
    *(uint32_t *)((char *)v0 + 248) = a1;
    t0 = v0 + 576;
    *(uint32_t *)((char *)v0 + 252) = a3;
    v1 = v1 + 1100;

H264E_T32V_SliceInit0x8d84:
    /* fragment 674: MemoryAccess */
    a0 = *(uint32_t *)((char *)t2 + 0);
    t1 = t1 + 8;
    t2 = t2 + 4;
    *(uint32_t *)((char *)t1 + -8) = a0;
    a3 = *(uint32_t *)((char *)t2 + -4);
    a0 = a3 >> 24;
    a1 = a3 & 255;
    a1 = a1 + a0;
    a1 = a1 + 80;
    a1 = a1 + a0;
    a0 = a1 + a0;
    a0 = a0 & 1023;
    a0 = a0 << 20;
    a0 = a0 | v1;
    *(uint32_t *)((char *)t1 + -4) = a0;

    /* fragment 675: Branch */
    if (t1 != t0) { goto H264E_T32V_SliceInit0x8d84; }

    /* fragment 676: Arithmetic */
    t2 = 2147745792;
    v0 = v0 + 912;
    t1 = 0;

    /* fragment 677: Branch */
    t2 = t2 + 1096;
    goto H264E_T32V_SliceInit0x8e18;

H264E_T32V_SliceInit0x8de4:
    /* fragment 678: Arithmetic */
    v1 = t1 + 63;

H264E_T32V_SliceInit0x8de8:
    /* fragment 679: Arithmetic */
    v1 = a2 + v1;

    /* fragment 680: MemoryAccess */
    a0 = *(uint8_t *)((char *)v1 + 0);
    a1 = t0 + 8;
    t1 = t1 + 1;
    v1 = a0 + 76;
    v1 = v1 << 20;
    v1 = v1 | t2;
    *(uint32_t *)((char *)t0 + 0) = a0;
    *(uint32_t *)((char *)t0 + 4) = v1;

    /* fragment 681: Branch */
    if (a1 == v0) { goto H264E_T32V_SliceInit0x8e64; }

H264E_T32V_SliceInit0x8e14:
    /* fragment 682: Arithmetic */
    t0 = a1;

H264E_T32V_SliceInit0x8e18:
    /* fragment 683: Arithmetic */
    v1 = t1 < 10;

    /* fragment 684: Branch */
    a1 = t1 < 22;
    if (v1 != 0) { goto H264E_T32V_SliceInit0x9268; }

    /* fragment 685: Arithmetic */
    a0 = t1 < 28;
    v1 = t1 + 42;

    /* fragment 686: Branch */
    a3 = t1 + 12;
    if (a1 != 0) { goto H264E_T32V_SliceInit0x8de4; }

    /* fragment 687: Arithmetic */
    if (a0 == 0) { v1 = a3; }
    v1 = a2 + v1;

    /* fragment 688: MemoryAccess */
    a0 = *(uint8_t *)((char *)v1 + 0);
    a1 = t0 + 8;
    t1 = t1 + 1;
    v1 = a0 + 76;
    v1 = v1 << 20;
    v1 = v1 | t2;
    *(uint32_t *)((char *)t0 + 0) = a0;
    *(uint32_t *)((char *)t0 + 4) = v1;

    /* fragment 689: Branch */
    if (a1 != v0) { goto H264E_T32V_SliceInit0x8e14; }

H264E_T32V_SliceInit0x8e64:
    /* fragment 690: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 1328);

    /* fragment 691: Branch */
    t0 = v0;
    if (v1 == 0) { goto H264E_T32V_SliceInit0x9f6c; }

    /* fragment 692: Arithmetic */
    t1 = 983040;
    a3 = s6 + 1384;
    a1 = 0;
    t3 = 262144;
    t1 = t1 | 65532;
    t2 = 2147483648;

H264E_T32V_SliceInit0x8e88:
    /* fragment 693: MemoryAccess */
    v0 = *(uint32_t *)((char *)a3 + 0);
    t4 = a1 + 512;
    t4 = t4 << 2;
    *(uint32_t *)((char *)t0 + 0) = v0;
    t5 = *(uint32_t *)((char *)a3 + 0);
    t4 = t4 + t3;
    v0 = t4 & 255;
    v1 = t5 >> 24;
    a0 = t5 & 255;
    a0 = a0 + v1;
    a0 = a0 + v1;
    v1 = a0 + t5;
    v1 = v1 + v0;
    v1 = v1 + v0;
    v1 = v1 & 1023;
    v0 = t4 & t1;
    v1 = v1 << 20;
    v0 = v0 | t2;
    v0 = v1 | v0;
    *(uint32_t *)((char *)t0 + 4) = v0;
    v0 = *(uint32_t *)((char *)s6 + 1328);
    a1 = a1 + 1;
    v1 = t0 + 8;
    v0 = a1 < v0;
    a3 = a3 + 4;

    /* fragment 694: Branch */
    t0 = v1;
    if (v0 != 0) { goto H264E_T32V_SliceInit0x8e88; }

H264E_T32V_SliceInit0x8f00:
    /* fragment 695: Arithmetic */
    v0 = 1;

    /* fragment 696: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = 2152988672;
    v0 = v0 + 1024;
    *(uint32_t *)((char *)v1 + 4) = v0;
    a0 = *(uint8_t *)((char *)s6 + 2164);
    v0 = 7;

    /* fragment 697: Branch */
    s3 = v1 + 8;
    if (a0 != v0) { goto H264E_T32V_SliceInit0x3d9c; }

    /* fragment 698: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 1311);
    a1 = *(uint8_t *)((char *)s6 + 1312);
    a0 = *(uint8_t *)((char *)s6 + 1310);
    v0 = v0 + 12;
    a1 = a1 + 12;
    a3 = 2281701376;
    v0 = v0 & 31;
    a1 = a1 & 31;
    v0 = v0 + a3;
    a1 = a1 << 8;
    v0 = v0 + a1;
    a1 = 131072;
    a1 = a1 + v0;
    a0 = a1 & 255;
    a0 = a0 + 140;
    a0 = v0 + a0;
    a3 = 2147811328;
    a0 = a0 + v0;
    a0 = a0 << 20;
    v0 = a3 + 4;
    a0 = a0 | v0;
    *(uint32_t *)((char *)v1 + 8) = a1;
    *(uint32_t *)((char *)v1 + 12) = a0;
    a1 = *(uint32_t *)((char *)s6 + 4);
    a0 = *(uint16_t *)((char *)s6 + 8);
    s3 = v1 + 24;
    a1 = a1 << 16;

    /* fragment 699: Arithmetic */
    a1 = a0 + a1;
    v0 = a1 >> 24;
    a0 = a1 & 255;
    a0 = a0 + v0;
    v0 = (a1 >> 8) & 0xff;
    a0 = a0 + v0;
    v0 = (a1 >> 16) & 0xff;
    v0 = a0 + v0;
    v0 = v0 << 20;
    v0 = v0 | a3;

    /* fragment 700: MemoryAccess */
    *(uint32_t *)((char *)v1 + 16) = a1;
    *(uint32_t *)((char *)v1 + 20) = v0;

    /* fragment 701: Branch */
    v1 = local_16c;
    goto H264E_T32V_SliceInit0x3da0;

H264E_T32V_SliceInit0x8fd4:
    /* fragment 702: MemoryAccess */
    v1 = *(uint8_t *)((char *)s6 + 0);
    v0 = a1 + 3;
    a0 = a1 + 14;

    /* fragment 703: Branch */
    goto H264E_T32V_SliceInit0x6d34;

H264E_T32V_SliceInit0x8fe8:
    /* fragment 704: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 608);
    t0 = *(uint8_t *)((char *)s6 + 610);
    a3 = *(uint8_t *)((char *)s6 + 345);
    a2 = *(uint8_t *)((char *)s6 + 724);
    v0 = v0 & 1;
    a1 = *(uint8_t *)((char *)s6 + 841);
    v0 = v0 << 2;
    t0 = t0 & 1;
    a0 = *(uint8_t *)((char *)s6 + 204);
    v0 = v0 + 3;
    t0 = t0 << 3;
    a3 = a3 & 1;
    v1 = *(uint8_t *)((char *)s6 + 274);
    v0 = v0 + t0;
    a3 = a3 << 6;
    a2 = a2 << 7;
    v0 = v0 + a3;
    a2 = a2 & 255;
    a1 = a1 & 1;
    v0 = v0 + a2;
    a1 = a1 << 8;
    a0 = a0 & 1;
    a0 = a0 << 10;
    v0 = v0 + a1;
    v1 = v1 & 1;
    v0 = v0 + a0;
    v1 = v1 << 12;
    v0 = v0 + v1;
    a0 = v0 >> 8;
    v1 = v0 & 255;

    /* fragment 705: Arithmetic */
    v1 = v1 + a0;
    v1 = v1 << 20;
    a0 = 2148073472;
    v1 = v1 | a0;

    /* fragment 706: MemoryAccess */
    *(uint32_t *)((char *)t5 + 0) = v0;
    *(uint32_t *)((char *)t5 + 4) = v1;

    /* fragment 707: Branch */
    t5 = t5 + 8;
    goto H264E_T32V_SliceInit0x4190;

H264E_T32V_SliceInit0x9080:
    /* fragment 708: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 608);
    a0 = *(uint8_t *)((char *)s6 + 609);
    v1 = *(uint8_t *)((char *)s6 + 610);
    t1 = *(uint8_t *)((char *)s6 + 611);
    v0 = v0 & 1;
    a0 = a0 & 1;
    a3 = *(uint8_t *)((char *)s6 + 612);
    a0 = a0 << 3;
    v0 = v0 << 2;
    a2 = *(uint8_t *)((char *)s6 + 345);
    v0 = v0 | a0;
    v1 = v1 & 1;
    a1 = *(uint8_t *)((char *)s6 + 2144);
    v1 = v1 << 4;
    v0 = v0 | 3;
    t1 = t1 & 1;
    a0 = *(uint8_t *)((char *)s6 + 204);
    v0 = v0 | v1;
    t1 = t1 << 5;
    a3 = a3 << 7;
    v1 = *(uint8_t *)((char *)s6 + 274);
    v0 = v0 | t1;
    a3 = a3 & 255;
    a2 = a2 & 1;
    v0 = v0 | a3;
    a2 = a2 << 9;
    a1 = a1 & 1;
    v0 = v0 | a2;
    a1 = a1 << 11;
    a0 = a0 & 1;

    /* fragment 709: Arithmetic */
    a0 = a0 << 13;
    v0 = v0 | a1;
    v1 = v1 << 15;
    v0 = v0 | a0;
    v1 = v1 & 65535;
    v0 = v0 | v1;
    v1 = v0 & 255;
    a0 = v0 >> 8;
    v1 = v1 + a0;
    v1 = v1 << 20;
    t0 = v1 | t0;

    /* fragment 710: MemoryAccess */
    *(uint32_t *)((char *)t5 + 24) = v0;
    *(uint32_t *)((char *)t5 + 28) = t0;
    v0 = *(uint8_t *)((char *)s6 + 2164);

    /* fragment 711: Branch */
    t5 = t5 + 32;
    goto H264E_T32V_SliceInit0x4184;

H264E_T32V_SliceInit0x9138:
    /* fragment 712: MemoryAccess */
    a3 = *(uint32_t *)((char *)s6 + 624);
    a2 = *(uint32_t *)((char *)s6 + 588);
    a1 = *(uint32_t *)((char *)s6 + 604);
    t2 = a3 >> 24;
    t1 = a2 >> 24;
    t0 = a1 >> 24;
    a0 = a3 & 128;
    v1 = a2 & 128;
    v0 = a1 & 128;
    a0 = a0 + t2;
    v1 = v1 + t1;
    v0 = v0 + t0;
    a0 = a0 + 20;
    v1 = v1 + 40;
    v0 = v0 + 44;
    a0 = a0 + t2;
    v1 = v1 + t1;
    v0 = v0 + t0;
    a0 = a0 + t3;
    t0 = 2148073472;
    v1 = v1 + t2;
    v0 = v0 + t1;
    t3 = t0 + 20;
    t1 = -128;

    /* fragment 713: Arithmetic */
    t2 = t0 + 40;
    a0 = a0 << 20;
    v1 = v1 << 20;
    v0 = v0 << 20;
    t0 = t0 + 44;
    a3 = a3 & t1;
    a0 = a0 | t3;
    a2 = a2 & t1;
    v1 = v1 | t2;
    a1 = a1 & t1;
    v0 = v0 | t0;

    /* fragment 714: MemoryAccess */
    *(uint32_t *)((char *)t5 + 0) = a3;
    *(uint32_t *)((char *)t5 + 4) = a0;
    *(uint32_t *)((char *)t5 + 8) = a2;
    *(uint32_t *)((char *)t5 + 12) = v1;
    *(uint32_t *)((char *)t5 + 16) = a1;
    *(uint32_t *)((char *)t5 + 20) = v0;

    /* fragment 715: Branch */
    t5 = t5 + 24;
    goto H264E_T32V_SliceInit0x40b4;

H264E_T32V_SliceInit0x91fc:
    /* fragment 716: Arithmetic */
    v1 = v1 + 4127;

    /* fragment 717: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = v1;
    v1 = 2356281344;
    v1 = v1 | 32784;
    *(uint32_t *)((char *)v0 + 4) = v1;

    /* fragment 718: Branch */
    v0 = v0 + 8;
    goto H264E_T32V_SliceInit0x33a4;

H264E_T32V_SliceInit0x9218:
    /* fragment 719: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 1960);
    a0 = *(uint16_t *)((char *)s6 + 1956);
    v1 = v1 << 16;
    a0 = v1 + a0;
    t5 = a0 >> 24;
    v1 = a0 & 255;
    v1 = v1 + t5;
    v1 = v1 + 144;
    v1 = v1 + t5;
    v1 = v1 + t5;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v0 = v1 | v0;
    *(uint32_t *)((char *)a1 + 24) = a0;
    *(uint32_t *)((char *)a1 + 28) = v0;
    v1 = *(uint8_t *)((char *)s6 + 2164);

    /* fragment 720: Branch */
    v0 = a1 + 32;
    goto H264E_T32V_SliceInit0x3398;

H264E_T32V_SliceInit0x9268:
    /* fragment 721: MemoryAccess */
    a0 = *(uint8_t *)((char *)s6 + 0);
    v1 = t1 + 3;
    a1 = t1 + 14;

    /* fragment 722: Branch */
    goto H264E_T32V_SliceInit0x8de8;

H264E_T32V_SliceInit0x927c:
    /* fragment 723: MemoryAccess */
    t0 = *(uint32_t *)((char *)s6 + 620);
    a1 = *(uint32_t *)((char *)s6 + 624);
    a0 = *(uint32_t *)((char *)s6 + 632);
    a3 = *(uint32_t *)((char *)s6 + 588);
    t8 = t0 >> 24;
    t7 = a1 >> 24;
    t6 = a0 >> 24;
    a2 = t0 & 128;
    v0 = a1 & 128;
    v1 = a0 & 128;
    t3 = a3 >> 24;
    t2 = a3 & 128;
    a2 = a2 + t8;
    v0 = v0 + t7;
    v1 = v1 + t6;
    t2 = t2 + t3;
    a2 = a2 + 16;
    v0 = v0 + 20;
    v1 = v1 + 32;
    t2 = t2 + 40;
    a2 = a2 + t8;
    v0 = v0 + t7;
    v1 = v1 + t6;
    t2 = t2 + t3;

    /* fragment 724: Arithmetic */
    t6 = (a0 >> 16) & 0xff;
    t3 = (a3 >> 16) & 0xff;
    v0 = v0 + t7;
    v1 = v1 + t6;
    t2 = t2 + t3;
    a2 = a2 + t8;
    t7 = t1 + 16;
    t6 = t1 + 20;
    v1 = v1 << 20;
    t3 = t1 + 32;
    a2 = a2 << 20;
    v0 = v0 << 20;
    t2 = t2 << 20;
    t1 = t1 + 40;
    t0 = t0 & t4;
    a1 = a1 & t4;
    v0 = v0 | t6;
    a0 = a0 & t4;
    t3 = v1 | t3;
    a2 = a2 | t7;
    t4 = a3 & t4;
    v1 = t2 | t1;

    /* fragment 725: MemoryAccess */
    *(uint32_t *)((char *)t5 + 3744) = t0;
    *(uint32_t *)((char *)t5 + 3748) = a2;
    *(uint32_t *)((char *)t5 + 3752) = a1;
    *(uint32_t *)((char *)t5 + 3756) = v0;
    *(uint32_t *)((char *)t5 + 3760) = a0;
    *(uint32_t *)((char *)t5 + 3764) = t3;
    *(uint32_t *)((char *)t5 + 3768) = t4;
    *(uint32_t *)((char *)t5 + 3772) = v1;
    v0 = *(uint8_t *)((char *)s6 + 2164);

    /* fragment 726: Branch */
    t5 = t5 + 3776;
    goto H264E_T32V_SliceInit0x40a8;

H264E_T32V_SliceInit0x9378:
    /* fragment 727: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 339);
    t0 = *(uint8_t *)((char *)s6 + 1321);
    a3 = *(uint8_t *)((char *)s6 + 692);
    a1 = *(uint8_t *)((char *)s6 + 1072);
    a0 = *(uint8_t *)((char *)s6 + 2084);
    v0 = v0 << 8;
    t0 = t0 << 7;
    v1 = *(uint8_t *)((char *)s6 + 0);
    v0 = v0 + t0;
    a3 = a3 << 6;
    v0 = v0 + a3;
    a1 = a1 << 5;
    a0 = a0 << 4;
    v0 = v0 + a1;
    v0 = v0 + a0;
    v1 = v1 + 1;
    v0 = v0 + v1;
    a0 = v0 >> 16;
    v1 = v0 & 255;
    v1 = v1 + a0;
    v1 = v1 + 152;
    v1 = v1 + a0;
    a0 = 2147876864;
    v1 = v1 << 20;
    a0 = a0 | 32792;
    v1 = v1 | a0;
    *(uint32_t *)((char *)t5 + 0) = v0;
    *(uint32_t *)((char *)t5 + 4) = v1;

    /* fragment 728: Branch */
    t5 = t5 + 8;
    goto H264E_T32V_SliceInit0x3e58;

H264E_T32V_SliceInit0x93f4:
    /* fragment 729: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 339);
    t0 = *(uint8_t *)((char *)s6 + 692);
    a3 = *(uint8_t *)((char *)s6 + 1072);
    a0 = *(uint8_t *)((char *)s6 + 2084);
    v1 = *(uint8_t *)((char *)s6 + 0);
    v0 = v0 << 8;
    t0 = t0 << 6;
    v0 = v0 + t0;
    a3 = a3 << 5;
    a0 = a0 << 4;
    v0 = v0 + a3;
    v0 = v0 + a0;
    v1 = v1 + 1;
    v0 = v0 + v1;
    a0 = v0 >> 16;
    v1 = v0 & 255;
    v1 = v1 + a0;
    v1 = v1 + 152;
    v1 = v1 + a0;
    v1 = v1 << 20;
    *(uint32_t *)((char *)s3 + 40) = v0;
    a1 = v1 | a1;
    v0 = 4194304;
    *(uint32_t *)((char *)s3 + 44) = a1;
    *(uint32_t *)((char *)s3 + 48) = v0;
    v0 = 2391146496;
    v0 = v0 | 32808;
    *(uint32_t *)((char *)s3 + 52) = v0;
    v0 = *(uint8_t *)((char *)s6 + 2164);

    /* fragment 730: Branch */
    t5 = s3 + 56;
    goto H264E_T32V_SliceInit0x3e4c;

H264E_T32V_SliceInit0x9474:
    /* fragment 731: Arithmetic */
    s3 = v0;

H264E_T32V_SliceInit0x9478:
    /* fragment 732: MemoryAccess */
    a0 = *(uint8_t *)((char *)s6 + 794);

H264E_T32V_SliceInit0x947c:
    /* fragment 733: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 689);
    v1 = *(uint8_t *)((char *)s6 + 688);
    a1 = *(uint8_t *)((char *)s6 + 687);
    a3 = *(uint8_t *)((char *)s6 + 684);
    a0 = a0 & 1;
    v0 = v0 & 1;
    t0 = *(uint8_t *)((char *)s6 + 685);
    a0 = a0 << 30;
    v0 = v0 << 29;
    v1 = v1 & 1;
    t1 = *(uint8_t *)((char *)s6 + 686);
    v0 = a0 + v0;
    v1 = v1 << 28;
    a0 = a1 & 15;
    v0 = v0 + v1;
    a0 = a0 << 24;
    v1 = a3 << 12;
    v0 = v0 + a0;
    a3 = *(uint8_t *)((char *)s6 + 665);
    v1 = v1 & 65535;
    a0 = t0 & 15;
    v0 = v0 + v1;
    a0 = a0 << 16;
    v1 = t1 & 15;
    a1 = *(uint8_t *)((char *)s6 + 666);
    v0 = v0 + a0;
    v1 = v1 << 20;
    v0 = v0 + v1;
    v1 = a3 & 1;
    a3 = *(uint8_t *)((char *)s6 + 657);

    /* fragment 734: MemoryAccess */
    t0 = *(uint8_t *)((char *)s6 + 664);
    a0 = a1 & 1;
    a0 = a0 << 10;
    local_18c = a3;
    a3 = *(uint8_t *)((char *)s6 + 654);
    v0 = v0 + a0;
    v1 = v1 << 9;
    a0 = t0 & 1;
    v0 = v0 + v1;
    a0 = a0 << 8;
    local_1cc = a3;
    v0 = v0 + a0;
    a3 = *(uint8_t *)((char *)s6 + 651);
    a0 = *(uint8_t *)((char *)s6 + 1072);
    t1 = *(uint8_t *)((char *)s6 + 667);
    local_1b8 = a3;
    local_160 = a0;
    a3 = *(uint8_t *)((char *)s6 + 637);
    a0 = *(uint8_t *)((char *)s6 + 0);
    v1 = t1 & 1;
    v1 = v1 << 11;
    a1 = *(uint8_t *)((char *)s6 + 658);
    t2 = *(uint8_t *)((char *)s6 + 649);
    t3 = *(uint8_t *)((char *)s6 + 652);
    t4 = *(uint8_t *)((char *)s6 + 653);
    t0 = *(uint8_t *)((char *)s6 + 656);
    t7 = *(uint8_t *)((char *)s6 + 648);
    s0 = *(uint8_t *)((char *)s6 + 650);
    t1 = *(uint8_t *)((char *)s6 + 659);
    local_19c = a0;

    /* fragment 735: Arithmetic */
    v0 = v0 + v1;

    /* fragment 736: MemoryAccess */
    a0 = *(uint8_t *)((char *)s6 + 638);
    local_1a8 = a3;
    a3 = *(uint8_t *)((char *)s6 + 636);
    v1 = *(uint8_t *)((char *)s6 + 655);
    a1 = a1 & 1;
    local_1b0 = a3;
    local_1d0 = v1;
    a3 = *(uint8_t *)((char *)s6 + 639);
    v1 = *(uint8_t *)((char *)s6 + 677);
    a1 = a1 << 6;
    local_1b4 = a3;
    local_200 = v1;
    a3 = *(uint8_t *)((char *)s6 + 644);
    v1 = *(uint8_t *)((char *)s6 + 673);
    v0 = v0 + a1;
    local_1bc = a3;
    local_210 = v1;
    a3 = *(uint8_t *)((char *)s6 + 645);
    v1 = *(uint8_t *)((char *)s6 + 669);
    t2 = t2 << 4;
    local_1c0 = a3;
    local_220 = v1;
    a3 = *(uint8_t *)((char *)s6 + 646);
    v1 = *(uint8_t *)((char *)s6 + 681);
    t3 = t3 & 15;
    local_1c4 = a3;
    local_230 = v1;
    a3 = *(uint8_t *)((char *)s6 + 647);
    v1 = local_18c;
    t4 = t4 & 15;

    /* fragment 737: StackAccess */
    local_1c8 = a3;
    a3 = v1 & 1;
    v1 = *(uint8_t *)((char *)s6 + 640);
    t7 = t7 & 15;
    t4 = t4 << 20;
    local_1d4 = v1;
    v1 = *(uint8_t *)((char *)s6 + 641);
    t2 = t2 & 255;
    t3 = t3 << 16;
    local_1d8 = v1;
    v1 = *(uint8_t *)((char *)s6 + 663);
    t3 = t3 + t4;
    t2 = t2 + t7;
    local_1ec = v1;
    v1 = *(uint8_t *)((char *)s6 + 676);
    a3 = a3 << 5;
    t0 = t0 & 1;
    local_204 = v1;
    v1 = *(uint8_t *)((char *)s6 + 678);
    v0 = v0 + a3;
    t0 = t0 << 4;
    local_208 = v1;
    v1 = *(uint8_t *)((char *)s6 + 672);
    a1 = local_1cc;
    t7 = *(uint8_t *)((char *)s6 + 643);
    local_214 = v1;
    v1 = *(uint8_t *)((char *)s6 + 674);
    t4 = *(uint8_t *)((char *)s6 + 662);
    a3 = local_1b8;
    local_218 = v1;

    /* fragment 738: MemoryAccess */
    v1 = *(uint8_t *)((char *)s6 + 668);
    local_1e8 = t7;
    local_1fc = t4;
    local_224 = v1;
    v1 = *(uint8_t *)((char *)s6 + 670);
    v0 = v0 + t0;
    s0 = s0 & 15;
    local_228 = v1;
    v1 = *(uint8_t *)((char *)s6 + 680);
    s0 = s0 << 8;
    t2 = t2 + s0;
    local_238 = v1;
    v1 = *(uint8_t *)((char *)s6 + 682);
    t1 = t1 << 7;
    t1 = t1 & 255;
    local_240 = v1;
    v1 = a1 & 15;
    a1 = *(uint8_t *)((char *)s6 + 642);
    v1 = v1 << 24;
    v1 = t3 + v1;
    local_1cc = a1;
    a1 = *(uint8_t *)((char *)s6 + 660);
    v0 = v0 + t1;
    a0 = a0 & 1;
    local_1f4 = a1;
    a1 = *(uint8_t *)((char *)s6 + 661);
    a0 = a0 << 2;
    v0 = v0 + a0;
    local_1f8 = a1;
    a1 = *(uint8_t *)((char *)s6 + 679);

    /* fragment 739: StackAccess */
    local_20c = a1;
    a1 = *(uint8_t *)((char *)s6 + 675);
    local_21c = a1;
    a1 = *(uint8_t *)((char *)s6 + 671);
    local_22c = a1;
    a1 = *(uint8_t *)((char *)s6 + 683);
    local_248 = a1;
    t0 = local_1bc;
    a1 = a3 << 12;
    a1 = a1 & 65535;
    a3 = t0 & 15;
    t0 = local_1d0;
    a1 = t2 + a1;
    t1 = local_1a8;
    t0 = t0 << 28;
    local_18c = t0;
    t0 = *(uint8_t *)((char *)s6 + 691);
    t4 = local_200;
    t7 = local_220;
    local_1d0 = t0;
    t0 = local_1c0;
    t3 = t4 << 4;
    t4 = local_210;
    t2 = t0 & 15;
    t0 = local_18c;
    t4 = t4 << 4;
    t7 = t7 << 4;
    v1 = v1 + t0;
    local_18c = v1;
    v1 = local_1d8;

    /* fragment 740: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 741: StackAccess */
    t0 = local_1d4;
    v1 = v1 << 4;
    local_1a8 = v1;
    v1 = local_1ec;
    s0 = s0 << 4;
    t0 = t0 & 15;
    v1 = v1 << 12;
    local_1bc = v1;
    v1 = local_204;
    a3 = a3 << 16;
    a1 = a1 + a3;
    t3 = t3 + v1;
    v1 = local_208;
    t2 = t2 << 20;
    a1 = a1 + t2;
    v1 = v1 << 8;
    local_1d8 = v1;
    v1 = local_214;
    t1 = t1 & 1;
    t1 = t1 << 1;
    t4 = t4 + v1;
    v1 = local_218;
    v0 = v0 + t1;
    v1 = v1 << 8;
    local_1ec = v1;
    v1 = local_224;
    t7 = t7 + v1;
    v1 = local_228;
    v1 = v1 << 8;
    local_200 = v1;

    /* fragment 742: StackAccess */
    v1 = local_238;
    s0 = s0 + v1;
    v1 = local_240;
    v1 = v1 << 8;
    local_204 = v1;
    v1 = *(uint8_t *)((char *)s6 + 690);
    local_1d4 = v1;
    a0 = local_1c4;
    v1 = local_18c;
    a3 = local_1a8;
    t2 = local_1e8;
    v1 = v1 + t0;
    local_1b8 = v1;
    v1 = local_1bc;
    t0 = local_1cc;
    local_1a8 = a1;
    local_1bc = v1;
    v1 = local_1f4;
    t1 = local_1b0;
    a0 = a0 & 15;
    v1 = v1 & 15;
    local_1c0 = v1;
    v1 = local_1f8;
    a1 = local_1c0;
    t1 = t1 & 1;
    v1 = v1 << 4;
    local_1c4 = v1;
    v1 = local_1d8;
    t1 = v0 + t1;
    a0 = a0 << 24;

    /* fragment 743: Arithmetic */
    t3 = t3 + v1;

    /* fragment 744: StackAccess */
    v1 = local_20c;
    t0 = t0 & 15;
    t0 = t0 << 8;
    v1 = v1 << 12;
    local_1cc = v1;
    v1 = local_1ec;
    t4 = t4 + v1;
    v1 = local_21c;
    v1 = v1 << 12;
    local_1d8 = v1;
    v1 = local_200;
    t7 = t7 + v1;
    v1 = local_22c;
    v1 = v1 << 12;
    local_1ec = v1;
    v1 = local_204;
    s0 = s0 + v1;
    v1 = local_248;
    v1 = v1 << 12;
    local_1f4 = v1;
    v1 = local_1b4;
    v1 = v1 & 1;
    local_18c = v1;
    v1 = local_1b8;
    v1 = v1 + a3;
    a3 = t2 << 12;
    t2 = local_1bc;
    v1 = v1 + t0;
    a3 = a3 & 65535;
    t2 = t2 + a1;

    /* fragment 745: StackAccess */
    a1 = local_1c4;
    local_1b8 = a1;
    a1 = local_1fc;
    local_1b4 = v1;
    a1 = a1 & 15;
    local_1bc = a1;
    a1 = local_1cc;
    t3 = t3 + a1;
    a1 = local_1d8;
    t4 = t4 + a1;
    a1 = local_1ec;
    t7 = t7 + a1;
    a1 = local_1f4;
    v1 = t7 & 65535;
    s0 = s0 + a1;
    a1 = local_18c;
    v0 = a1 << 3;
    local_18c = v0;
    a1 = local_1b8;
    v0 = local_1a8;
    t0 = local_18c;
    t2 = t2 + a1;
    v0 = v0 + a0;
    a1 = local_1bc;
    local_1a8 = v0;
    v0 = local_1c8;
    a1 = a1 << 8;
    local_1bc = a1;
    v0 = v0 << 28;
    a1 = local_1d0;

    /* fragment 746: StackAccess */
    local_1b0 = v0;
    local_1b8 = t2;
    v0 = s0 << 16;
    t2 = v1 + v0;
    a0 = t4 << 16;
    t0 = t1 + t0;
    v0 = local_1b8;
    t4 = local_1bc;
    t7 = t0;
    t1 = local_1b0;
    t0 = local_1a8;
    a1 = a1 & 15;
    local_1c0 = a1;
    a1 = t3 & 65535;
    a1 = a1 + a0;
    a0 = v0 + t4;
    v0 = local_1c0;
    t0 = t0 + t1;
    t1 = local_1b4;
    v1 = v0 << 20;
    v0 = local_1d4;
    t1 = t1 + a3;
    a3 = a1 & 255;
    local_1a8 = a3;
    a3 = a1 >> 24;
    local_18c = a1;
    v0 = v0 & 15;
    a1 = a3;
    a3 = local_19c;
    a0 = a0 + v1;

    /* fragment 747: Arithmetic */
    v0 = v0 << 16;
    a0 = a0 + v0;
    v1 = t7 & 255;
    t4 = t7 >> 24;
    v0 = 2097152;

    /* fragment 748: StackAccess */
    t3 = local_160;
    local_160 = t7;
    s0 = t0 >> 24;
    t4 = v1 + t4;
    a3 = t1 & 255;
    v1 = t1 >> 24;
    t7 = t0 & 255;
    t7 = t7 + s0;
    s0 = a3 + v1;
    a3 = local_1a8;
    t7 = t7 + 20;
    s0 = s0 + 24;
    v1 = a3 + a1;
    a1 = v1;
    a3 = t2 & 255;
    v1 = t2 >> 24;
    v1 = a3 + v1;
    a3 = a1 + 32;
    a1 = local_18c;
    local_1a8 = v1;
    local_19c = a3;
    a1 = a3;
    a3 = local_1a8;
    t3 = t3 << 20;
    t3 = t3 + 4;
    a3 = a3 + 36;
    local_1bc = a3;

    /* fragment 749: Arithmetic */
    t7 = t7 + a3;
    a3 = (t1 >> 8) & 0xff;
    s0 = s0 + a3;
    a3 = a0 & 255;
    a3 = a3 + 28;

    /* fragment 750: StackAccess */
    local_1b0 = a3;
    a3 = local_19c;
    t3 = v0 + t3;
    v1 = s1 & 255;
    a1 = a3 + a1;
    local_1b4 = a1;
    a1 = local_18c;
    a3 = local_1bc;
    v0 = s1 >> 24;
    v0 = v1 + v0;
    local_1b8 = a1;
    v0 = v0 + 12;
    local_1a8 = v0;
    a1 = a3 + a1;
    v1 = local_160;
    local_1bc = a1;
    a1 = local_1a8;
    t4 = t4 + 4;
    a3 = t3 >> 24;
    v0 = a1 + v0;
    t4 = t4 + v1;
    a3 = a3 + 4;
    v1 = local_160;
    local_19c = a3;
    local_1a8 = v0;

    /* fragment 751: StackAccess */
    v0 = local_1b0;
    t7 = t7 + a3;
    s0 = s0 + a3;
    a1 = local_1b4;
    t4 = t4 + v1;
    v1 = a3 + v0;
    v0 = local_1b8;
    a3 = local_19c;
    local_1b0 = v1;
    v0 = a1 + v0;
    a1 = local_1bc;
    local_1b4 = v0;
    v0 = a1 + v0;
    a3 = a1 + a3;
    a1 = local_1a8;
    local_19c = a3;
    v1 = a1 + v1;
    a1 = local_1b0;
    local_1b8 = v0;
    a1 = a1 + a3;
    local_1a8 = a1;
    a1 = local_1b4;
    v0 = 2147942400;

    /* fragment 752: Arithmetic */
    v1 = v1 << 20;
    a3 = a1 & 1023;

    /* fragment 753: StackAccess */
    local_1b0 = a3;
    a3 = local_19c;
    a1 = local_1b8;
    t4 = t4 & 1023;
    a3 = a3 << 20;
    local_19c = a3;
    a3 = local_1b0;
    a1 = a1 & 1023;
    local_1b4 = a1;
    a3 = a3 << 20;
    local_1b0 = a3;
    a3 = local_19c;
    a1 = local_1a8;
    t4 = t4 << 20;
    v0 = a3 | v0;
    local_19c = v0;
    v0 = 2147942400;
    v0 = v0 | 12;
    v1 = v1 | v0;
    a1 = a1 << 20;
    v0 = 2147942400;
    local_1a8 = a1;
    v0 = v0 | 4;
    a1 = local_1b4;
    t4 = t4 | v0;
    t7 = t7 & 1023;
    v0 = 2147942400;
    v0 = v0 | 20;
    t7 = t7 << 20;
    a1 = a1 << 20;

    /* fragment 754: Arithmetic */
    t7 = t7 | v0;
    s0 = s0 & 1023;
    v0 = 2147942400;

    /* fragment 755: StackAccess */
    local_1b4 = a1;
    v0 = v0 | 24;
    a1 = local_1a8;
    s0 = s0 << 20;
    s0 = s0 | v0;
    v0 = 2147942400;
    v0 = v0 | 28;
    v0 = a1 | v0;
    a3 = local_1b0;
    local_1a8 = v0;
    v0 = 2147942400;
    a1 = local_1b4;
    v0 = v0 | 32;
    a3 = a3 | v0;
    v0 = 2147942400;
    v0 = v0 | 36;
    v0 = a1 | v0;
    a1 = local_19c;
    *(uint32_t *)((char *)s3 + 0) = t3;
    *(uint32_t *)((char *)s3 + 4) = a1;
    *(uint32_t *)((char *)s3 + 8) = s1;
    *(uint32_t *)((char *)s3 + 12) = v1;
    v1 = local_160;
    a1 = local_18c;
    *(uint32_t *)((char *)s3 + 16) = v1;
    v1 = local_1a8;
    *(uint32_t *)((char *)s3 + 20) = t4;
    *(uint32_t *)((char *)s3 + 24) = t0;
    *(uint32_t *)((char *)s3 + 28) = t7;
    *(uint32_t *)((char *)s3 + 32) = t1;

    /* fragment 756: MemoryAccess */
    *(uint32_t *)((char *)s3 + 36) = s0;
    *(uint32_t *)((char *)s3 + 40) = a0;
    *(uint32_t *)((char *)s3 + 44) = v1;
    *(uint32_t *)((char *)s3 + 48) = a1;
    *(uint32_t *)((char *)s3 + 52) = a3;
    *(uint32_t *)((char *)s3 + 56) = t2;
    *(uint32_t *)((char *)s3 + 60) = v0;
    t2 = *(uint8_t *)((char *)s6 + 2164);

    /* fragment 757: Branch */
    v0 = s3 + 64;
    goto H264E_T32V_SliceInit0x7c54;

H264E_T32V_SliceInit0x9c6c:
    /* fragment 758: MemoryAccess */
    a1 = *(uint8_t *)((char *)s6 + 831);
    a0 = *(uint8_t *)((char *)s6 + 830);
    v0 = *(uint8_t *)((char *)s6 + 832);
    v1 = *(uint8_t *)((char *)s6 + 833);
    a1 = a1 & 7;
    a1 = a1 << 3;
    a0 = a0 & 7;
    v0 = v0 & 7;
    a0 = a1 + a0;
    v0 = v0 << 6;
    v1 = v1 & 7;
    v1 = v1 << 9;
    v0 = a0 + v0;
    v0 = v0 + v1;
    v1 = v0;
    local_210 = v0;
    v0 = v0 & 255;
    v1 = v1 >> 8;

    /* fragment 759: Branch */
    v0 = v0 + 19;
    goto H264E_T32V_SliceInit0x61dc;

H264E_T32V_SliceInit0x9cbc:
    /* fragment 760: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)(a0 + 2020), 0, 144); /* jalr target resolved by relocation */

    /* fragment 761: StackAccess */
    gp = local_10;
    v0 = (uintptr_t)&local_7c;
    local_1f4 = v0;
    t9 = *(uint32_t *)((char *)gp + -27872);
    a2 = 64;
    a1 = 0;
    a0 = v0;
    local_154 = 0;
    local_158 = 0;
    local_128 = 0;
    local_12c = 0;
    local_130 = 0;
    local_134 = 0;
    local_118 = 0;
    local_11c = 0;
    local_120 = 0;
    local_124 = 0;
    local_138 = 0;
    local_13c = 0;
    local_140 = 0;
    local_14c = 0;
    local_150 = 0;
    local_bc = 0;
    local_c0 = 0;
    local_c4 = 0;
    local_c8 = 0;
    local_cc = 0;
    local_d0 = 0;
    local_d4 = 0;
    local_d8 = 0;

    /* fragment 762: CallSetup */
    local_dc = 0;
    local_f4 = 0;
    local_f8 = 0;
    local_fc = 0;
    local_100 = 0;
    local_104 = 0;
    local_e0 = 0;
    local_e4 = 0;
    local_e8 = 0;
    local_ec = 0;
    local_f0 = 0;
    local_144 = 0;
    local_148 = 0;
    local_108 = 0;
    local_10c = 0;
    local_110 = 0;
    local_114 = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)a0, a1, a2); /* jalr target resolved by relocation */

    /* fragment 763: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 80);
    v0 = 1;
    gp = local_10;

    /* fragment 764: Branch */
    int _bc_v1_764 = v1 == v0;
    local_160 = v1;
    if (_bc_v1_764) { goto H264E_T32V_SliceInit0x9e24; }

    /* fragment 765: StackAccess */
    v1 = local_160;
    v0 = 3;

    /* fragment 766: Branch */
    if (v1 == v0) { goto H264E_T32V_SliceInit0x9e24; }

    /* fragment 767: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 76);
    v1 = *(uint32_t *)((char *)s6 + 72);

H264E_T32V_SliceInit0x9db8:
    /* fragment 768: Arithmetic */
    v0 = v0 << 16;
    v0 = v0 + v1;
    a0 = v0;
    v1 = a0 >> 24;

    /* fragment 769: StackAccess */
    local_40c = v0;
    v0 = v0 & 255;
    v0 = v0 + v1;
    v0 = v0 + 8;
    v0 = v0 + v1;
    v0 = v0 + v1;
    v0 = v0 & 1023;
    v1 = 2147614720;
    v0 = v0 << 20;
    v1 = v1 + 8;
    v0 = v0 | v1;

    /* fragment 770: Branch */
    local_440 = v0;
    goto H264E_T32V_SliceInit0x160;

H264E_T32V_SliceInit0x9e04:
    /* fragment 771: MemoryAccess */
    a1 = *(uint8_t *)((char *)s6 + 724);

    /* fragment 772: Branch */
    a1 = 0 < a1;
    goto H264E_T32V_SliceInit0x45e8;

H264E_T32V_SliceInit0x9e10:
    /* fragment 773: Branch */
    t1 = v0 | 32768;
    goto H264E_T32V_SliceInit0x7494;

H264E_T32V_SliceInit0x9e18:
    /* fragment 774: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 4);

    /* fragment 775: Branch */
    v1 = *(uint32_t *)((char *)(s6) + 8);
    goto H264E_T32V_SliceInit0x9db8;

H264E_T32V_SliceInit0x9e24:
    /* fragment 776: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 72);

    /* fragment 777: Branch */
    v1 = *(uint32_t *)((char *)(s6) + 76);
    goto H264E_T32V_SliceInit0x9db8;

H264E_T32V_SliceInit0x9e30:
    /* fragment 778: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 52);
    a3 = v0 + 112;
    a1 = v0 + 116;
    *(uint32_t *)((char *)s3 + 16) = v1;
    a2 = *(uint32_t *)((char *)s6 + 52);
    v0 = s3 + 32;
    local_1a0 = v0;
    a0 = a2 >> 24;
    v0 = a2 & 255;
    a0 = v0 + a0;
    a0 = a0 + 112;
    a0 = a0 + v1;
    v1 = a0 + v1;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | a3;
    *(uint32_t *)((char *)s3 + 20) = v1;
    v0 = *(uint32_t *)((char *)s6 + 56);
    *(uint32_t *)((char *)s3 + 24) = v0;
    a0 = *(uint32_t *)((char *)s6 + 56);
    v0 = a0 >> 24;
    v1 = a0 & 255;
    v1 = v1 + v0;
    v1 = v1 + 116;
    v1 = v1 + v0;
    v0 = v1 + v0;

    /* fragment 779: Arithmetic */
    v0 = v0 & 1023;
    v0 = v0 << 20;
    v0 = v0 | a1;

    /* fragment 780: MemoryAccess */
    *(uint32_t *)((char *)s3 + 28) = v0;

    /* fragment 781: Branch */
    v1 = *(uint32_t *)((char *)(s6) + 60);
    goto H264E_T32V_SliceInit0x53bc;

H264E_T32V_SliceInit0x9ec0:
    /* fragment 782: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 52);
    t1 = v1 + 112;
    v1 = v1 + 116;
    *(uint32_t *)((char *)v0 + 192) = a0;
    a3 = *(uint32_t *)((char *)s6 + 52);
    a0 = v0 + 208;
    a2 = a3 & 255;
    t0 = a3 >> 24;
    t0 = a2 + t0;
    t0 = t0 + 112;
    a2 = t0 + a2;
    a2 = a2 + a3;
    a2 = a2 & 1023;
    a2 = a2 << 20;
    t1 = a2 | t1;
    *(uint32_t *)((char *)v0 + 196) = t1;
    a2 = *(uint32_t *)((char *)s6 + 56);
    *(uint32_t *)((char *)v0 + 200) = a2;
    a3 = *(uint32_t *)((char *)s6 + 56);
    t0 = a3 >> 24;
    a2 = a3 & 255;
    a2 = a2 + t0;
    a2 = a2 + 116;
    a2 = a2 + t0;
    a2 = a2 + a3;
    a2 = a2 & 1023;

    /* fragment 783: Arithmetic */
    a2 = a2 << 20;
    v1 = a2 | v1;

    /* fragment 784: MemoryAccess */
    *(uint32_t *)((char *)v0 + 204) = v1;

    /* fragment 785: Branch */
    v1 = *(uint32_t *)((char *)(s6) + 60);
    goto H264E_T32V_SliceInit0x4e74;

H264E_T32V_SliceInit0x9f4c:
    /* fragment 786: Branch */
    s3 = s3 + 48;
    if (v0 != v1) { goto H264E_T32V_SliceInit0x3d9c; }

    /* fragment 787: Branch */
    a0 = *(uint8_t *)((char *)(s6) + 794);
    goto H264E_T32V_SliceInit0x947c;

H264E_T32V_SliceInit0x9f5c:
    /* fragment 788: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 2164);
    s3 = a3;

    /* fragment 789: Branch */
    local_160 = v0;
    goto H264E_T32V_SliceInit0x3d78;

H264E_T32V_SliceInit0x9f6c:
    /* fragment 790: Branch */
    v1 = v0;
    goto H264E_T32V_SliceInit0x8f00;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
