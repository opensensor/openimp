
int64_t H265E_T32V_SliceInit(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_bc = 0;
    uint32_t local_c4 = 0;
    uint32_t local_c8 = 0;
    uint32_t local_cc = 0;
    uint32_t local_1f8 = 0;
    uint32_t local_330 = 0;
    uint32_t local_33c = 0;
    uint32_t local_33d = 0;
    uint32_t local_33e = 0;
    uint32_t local_340 = 0;
    uint32_t local_343 = 0;
    uint32_t local_348 = 0;
    uint32_t local_34a = 0;
    uint32_t local_34b = 0;
    uint32_t local_352 = 0;
    uint32_t local_353 = 0;
    uint32_t local_354 = 0;
    uint32_t local_355 = 0;
    uint32_t local_356 = 0;
    uint32_t local_357 = 0;
    uint32_t local_358 = 0;
    uint32_t local_359 = 0;
    uint32_t local_35a = 0;
    uint32_t local_375 = 0;
    uint32_t local_384 = 0;
    uint32_t local_393 = 0;
    uint32_t local_394 = 0;
    uint32_t local_395 = 0;
    uint32_t local_396 = 0;
    uint32_t local_3a5 = 0;
    uint32_t local_3a6 = 0;
    uint32_t local_3a7 = 0;
    uint32_t local_3a8 = 0;
    uint32_t local_3c0 = 0;
    uint32_t local_3c1 = 0;
    uint32_t local_3c2 = 0;
    uint32_t local_3c3 = 0;
    uint32_t local_3c4 = 0;
    uint32_t local_3c5 = 0;
    uint32_t local_3c6 = 0;
    uint32_t local_3c7 = 0;
    uint32_t local_3c8 = 0;
    uint32_t local_3cc = 0;
    uint32_t local_3d0 = 0;
    uint32_t local_3d4 = 0;
    uint32_t local_3d8 = 0;
    uint32_t local_3dc = 0;
    uint32_t local_3e0 = 0;
    uint32_t local_3e4 = 0;
    uint32_t local_3e8 = 0;
    uint32_t local_3ec = 0;
    uint32_t local_3f0 = 0;
    uint32_t local_3f4 = 0;
    uint32_t local_3f8 = 0;
    uint32_t local_3fc = 0;
    uint32_t local_400 = 0;
    uint32_t local_404 = 0;
    uint32_t local_408 = 0;
    uint32_t local_40c = 0;
    uint32_t local_410 = 0;
    uint32_t local_414 = 0;
    uint32_t local_418 = 0;
    uint32_t local_41c = 0;
    uint32_t local_420 = 0;
    uint32_t local_424 = 0;
    uint32_t local_428 = 0;
    uint32_t local_430 = 0;
    uint32_t local_434 = 0;
    uint32_t local_438 = 0;
    uint32_t local_43c = 0;
    uint32_t local_440 = 0;
    uint32_t local_444 = 0;
    uint32_t local_448 = 0;
    uint32_t local_44c = 0;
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
    uint32_t local_47c = 0;
    uint32_t local_480 = 0;
    uint32_t local_484 = 0;
    uint32_t local_488 = 0;
    uint32_t local_48c = 0;
    uint32_t local_490 = 0;
    uint32_t local_494 = 0;
    uint32_t local_498 = 0;
    uint32_t local_49c = 0;
    uint32_t local_4a0 = 0;
    uint32_t local_4a4 = 0;
    uint32_t local_4a8 = 0;
    uint32_t local_4ac = 0;
    uint32_t local_4b0 = 0;
    uint32_t local_4b4 = 0;
    uint32_t local_4b8 = 0;
    uint32_t local_4bc = 0;
    uint32_t local_4c0 = 0;
    uint32_t local_4c4 = 0;
    uint32_t local_4c8 = 0;
    uint32_t local_4cc = 0;
    uint32_t local_4d0 = 0;
    uint32_t local_4d4 = 0;
    uint32_t local_4d8 = 0;
    uint32_t local_4dc = 0;
    uint32_t local_4e0 = 0;
    uint32_t local_4e4 = 0;
    uint32_t local_4e8 = 0;
    uint32_t local_4ec = 0;
    uint32_t local_4f0 = 0;
    uint32_t local_4f4 = 0;
    uint32_t local_4f8 = 0;
    uint32_t local_4fc = 0;
    uint32_t local_500 = 0;
    uint32_t local_504 = 0;
    uint32_t local_508 = 0;
    uint32_t local_50c = 0;
    uint32_t local_510 = 0;
    uint32_t local_514 = 0;
    uint32_t local_518 = 0;
    uint32_t local_51c = 0;
    uint32_t local_520 = 0;
    uint32_t local_524 = 0;
    uint32_t local_528 = 0;
    uint32_t local_52c = 0;
    uint32_t local_530 = 0;
    uint32_t local_534 = 0;
    uint32_t local_538 = 0;
    uint32_t local_53c = 0;
    uint32_t local_540 = 0;
    uint32_t local_544 = 0;
    uint32_t local_548 = 0;
    uint32_t local_54c = 0;
    uint32_t local_550 = 0;
    uint32_t local_554 = 0;
    uint32_t local_558 = 0;
    uint32_t local_55c = 0;
    uint32_t local_560 = 0;
    uint32_t local_564 = 0;
    uint32_t local_568 = 0;
    uint32_t local_56c = 0;
    uint32_t local_570 = 0;
    uint32_t local_574 = 0;
    uint32_t local_578 = 0;
    uint32_t local_57c = 0;
    uint32_t local_580 = 0;
    uint32_t local_584 = 0;
    uint32_t local_588 = 0;
    uint32_t local_58c = 0;
    uint32_t local_590 = 0;
    uint32_t local_594 = 0;
    uint32_t local_598 = 0;
    uint32_t local_59c = 0;
    uint32_t local_5a0 = 0;
    uint32_t local_5a4 = 0;
    uint32_t local_5a8 = 0;
    uint32_t local_5ac = 0;
    uint32_t local_5b0 = 0;
    uint32_t local_5b4 = 0;
    uint32_t local_5b8 = 0;
    uint32_t local_5c0 = 0;
    uint32_t local_5c4 = 0;
    uint32_t local_5c8 = 0;
    uint32_t local_5d0 = 0;
    uint32_t local_5d8 = 0;
    uint32_t local_5e0 = 0;
    uint32_t local_5e4 = 0;
    uint32_t local_5e8 = 0;
    uint32_t local_5f0 = 0;
    uint32_t local_5f8 = 0;
    uint32_t local_600 = 0;
    uint32_t local_608 = 0;
    uint32_t local_60c = 0;
    uint32_t local_610 = 0;
    uint32_t local_618 = 0;
    uint32_t local_620 = 0;
    uint32_t local_624 = 0;
    uint32_t local_628 = 0;
    uint32_t local_62c = 0;
    uint32_t local_630 = 0;
    uint32_t local_634 = 0;
    uint32_t local_638 = 0;
    uint32_t local_640 = 0;
    uint32_t local_648 = 0;
    uint32_t local_650 = 0;
    uint32_t local_654 = 0;
    uint32_t local_658 = 0;
    uint32_t local_660 = 0;
    uint32_t local_664 = 0;
    uint32_t local_668 = 0;
    uint32_t local_66c = 0;
    uint32_t local_670 = 0;
    uint32_t local_674 = 0;
    uint32_t local_678 = 0;
    uint32_t local_67c = 0;
    uint32_t local_680 = 0;
    uint32_t local_684 = 0;
    uint32_t local_688 = 0;
    uint32_t local_68c = 0;
    uint32_t local_690 = 0;
    uint32_t local_694 = 0;
    uint32_t local_698 = 0;
    uint32_t local_69c = 0;
    uint32_t local_6a0 = 0;
    uint32_t local_6a4 = 0;
    uint32_t local_6a8 = 0;
    uint32_t local_6ac = 0;
    uint32_t local_6b0 = 0;
    uint32_t local_6b4 = 0;
    uint32_t local_6b8 = 0;
    uint32_t local_6bc = 0;
    uint32_t local_6c0 = 0;
    uint32_t local_6c4 = 0;
    uint32_t local_6c8 = 0;
    uint32_t local_6cc = 0;
    uint32_t local_6d0 = 0;
    uint32_t local_6d4 = 0;
    uint32_t local_6d8 = 0;
    uint32_t local_6dc = 0;
    uint32_t local_6e0 = 0;
    uint32_t local_6e4 = 0;
    uint32_t local_6e8 = 0;
    uint32_t local_6f0 = 0;
    uint32_t local_6f4 = 0;
    uint32_t local_6f8 = 0;
    uint32_t local_6fc = 0;
    uint32_t local_700 = 0;
    uint32_t local_704 = 0;
    uint32_t local_708 = 0;
    uint32_t local_70c = 0;
    uint32_t local_710 = 0;
    uint32_t local_714 = 0;
    uint32_t local_718 = 0;
    uint32_t local_71c = 0;
    uint32_t local_720 = 0;
    uint32_t local_724 = 0;
    uint32_t local_728 = 0;
    uint32_t local_72c = 0;
    uint32_t local_730 = 0;
    uint32_t local_734 = 0;
    uint32_t local_738 = 0;
    uint32_t local_73c = 0;
    uint32_t local_740 = 0;
    uint32_t local_744 = 0;
    uint32_t local_748 = 0;
    uint32_t local_74c = 0;
    uint32_t local_750 = 0;
    uint32_t local_754 = 0;
    uint32_t local_758 = 0;
    uint32_t local_75c = 0;
    uint32_t local_760 = 0;
    uint32_t local_764 = 0;
    uint32_t local_768 = 0;
    uint32_t local_76c = 0;
    uint32_t local_770 = 0;
    uint32_t local_774 = 0;
    uint32_t local_778 = 0;
    uint32_t local_77c = 0;
    uint32_t local_780 = 0;
    uint32_t local_784 = 0;
    uint32_t local_788 = 0;
    uint32_t local_78c = 0;
    uint32_t local_790 = 0;
    uint32_t local_794 = 0;
    uint32_t local_798 = 0;
    uint32_t local_79c = 0;
    uint32_t local_7a0 = 0;
    uint32_t local_7a4 = 0;
    uint32_t local_7a8 = 0;
    uint32_t local_7ac = 0;
    uint32_t local_7b0 = 0;
    uint32_t local_7b4 = 0;
    uint32_t local_7b8 = 0;
    uint32_t local_7bc = 0;
    uint32_t local_7c0 = 0;
    uint32_t local_7c4 = 0;
    uint32_t local_7c8 = 0;
    uint32_t local_7cc = 0;
    uint32_t local_7d0 = 0;
    uint32_t local_7d4 = 0;
    uint32_t local_7d8 = 0;
    uint32_t local_7dc = 0;
    uint32_t local_7e0 = 0;
    uint32_t local_7e4 = 0;
    uint32_t local_7e8 = 0;
    uint32_t local_7ec = 0;
    uint32_t local_7f0 = 0;
    uint32_t local_7f4 = 0;
    uint32_t local_7f8 = 0;
    uint32_t local_7fc = 0;
    uint32_t local_800 = 0;
    uint32_t local_804 = 0;
    uint32_t local_808 = 0;
    uint32_t local_80c = 0;
    uint32_t local_810 = 0;
    uint32_t local_814 = 0;
    uint32_t local_818 = 0;
    uint32_t local_81c = 0;
    uint32_t local_820 = 0;
    uint32_t local_824 = 0;
    uint32_t local_828 = 0;
    uint32_t local_82c = 0;
    uint32_t local_830 = 0;
    uint32_t local_834 = 0;
    uint32_t local_838 = 0;
    uint32_t local_83c = 0;
    uint32_t local_840 = 0;
    uint32_t local_844 = 0;
    uint32_t local_848 = 0;
    uint32_t local_84c = 0;
    uint32_t local_850 = 0;
    uint32_t local_854 = 0;
    uint32_t local_858 = 0;
    uint32_t local_85c = 0;
    uint32_t local_860 = 0;
    uint32_t local_864 = 0;
    uint32_t local_868 = 0;
    uint32_t local_86c = 0;
    uint32_t local_870 = 0;
    uint32_t local_874 = 0;
    uint32_t local_878 = 0;
    uint32_t local_87c = 0;
    uint32_t local_880 = 0;
    uint32_t local_884 = 0;
    uint32_t local_888 = 0;
    uint32_t local_88c = 0;
    uint32_t local_890 = 0;
    uint32_t local_894 = 0;
    uint32_t local_898 = 0;
    uint32_t local_89c = 0;
    uint32_t local_8a0 = 0;
    uint32_t local_8a4 = 0;
    uint32_t local_8a8 = 0;
    uint32_t local_8ac = 0;
    uint32_t local_8b0 = 0;
    uint32_t local_8b4 = 0;
    uint32_t local_8b8 = 0;
    uint32_t local_8bc = 0;
    uint32_t local_8c0 = 0;
    uint32_t local_8c4 = 0;
    uint32_t local_8c8 = 0;
    uint32_t local_8cc = 0;
    uint32_t local_8d0 = 0;
    uint32_t local_8d4 = 0;
    uint32_t local_8d8 = 0;
    uint32_t local_8dc = 0;
    uint32_t local_8e0 = 0;
    uint32_t local_8e4 = 0;
    uint32_t local_8e8 = 0;
    uint32_t local_8ec = 0;
    uint32_t local_8f0 = 0;
    uint32_t local_8f4 = 0;
    uint32_t local_8f8 = 0;
    uint32_t local_8fc = 0;
    uint32_t local_900 = 0;
    uint32_t local_904 = 0;
    uint32_t local_908 = 0;
    uint32_t local_90c = 0;
    uint32_t local_910 = 0;
    uint32_t local_914 = 0;
    uint32_t local_918 = 0;
    uint32_t local_91c = 0;
    uint32_t local_920 = 0;
    uint32_t local_924 = 0;
    uint32_t local_928 = 0;
    uint32_t local_92c = 0;
    uint32_t local_930 = 0;
    uint32_t local_934 = 0;
    uint32_t local_938 = 0;
    uint32_t local_93c = 0;
    uint32_t local_940 = 0;
    uint32_t local_944 = 0;
    uint32_t local_948 = 0;
    uint32_t local_94c = 0;
    uint32_t local_950 = 0;
    uint32_t local_954 = 0;
    uint32_t local_958 = 0;
    uint32_t local_95c = 0;
    uint32_t local_960 = 0;
    uint32_t local_964 = 0;
    uint32_t local_968 = 0;
    uint32_t local_96c = 0;
    uint32_t local_970 = 0;
    uint32_t local_974 = 0;
    uint32_t local_978 = 0;
    uint32_t local_97c = 0;
    uint32_t local_980 = 0;
    uintptr_t a0 = 0;
    uintptr_t a1 = 0;
    uintptr_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uintptr_t s7 = 0;
    uintptr_t s8 = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uintptr_t t2 = 0;
    uintptr_t t3 = 0;
    uintptr_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uintptr_t t8 = 0;
    uintptr_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1c34d8;

    /* fragment 1: StackAccess */
    local_97c = ra;
    local_18 = gp;
    local_978 = s8;
    local_974 = s7;
    local_970 = s6;
    local_96c = s5;
    local_968 = s4;
    local_964 = s3;
    local_960 = s2;
    local_95c = s1;
    local_958 = s0;
    s0 = *(uint8_t *)((char *)a0 + 2);
    s1 = *(uint8_t *)((char *)a0 + 10);
    a3 = *(uint32_t *)((char *)gp + -32740);
    t9 = *(uint32_t *)((char *)gp + -27488);
    s4 = 3;
    s5 = (uintptr_t)&local_1f8;
    a1 = s0;
    a2 = s1;
    local_10 = s4;
    a3 = a3 - 15820;
    s8 = a0;

    /* fragment 2: CallSetup */
    /* unmatched fragment 2 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 46630:	0320f809 	jalr	t9 */
    /* asm: 46634:	02a02025 	move	a0,s5 */

    /* fragment 3: CallSetup */
    /* unmatched fragment 3 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 46638:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 4663c:	02002825 	move	a1,s0 */
    /* asm: 46640:	02203025 	move	a2,s1 */
    /* asm: 46644:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 46648:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 4664c:	afb40010 	sw	s4,16(sp) */
    /* asm: 46650:	24e7c228 	addiu	a3,a3,-15832 */
    /* asm: 46654:	0320f809 	jalr	t9 */
    /* asm: 46658:	27a401fe 	addiu	a0,sp,510 */

    /* fragment 4: CallSetup */
    /* unmatched fragment 4 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 4665c:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 46660:	24120001 	li	s2,1 */
    /* asm: 46664:	02002825 	move	a1,s0 */
    /* asm: 46668:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 4666c:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 46670:	02203025 	move	a2,s1 */
    /* asm: 46674:	24e7c224 	addiu	a3,a3,-15836 */
    /* asm: 46678:	27a40204 	addiu	a0,sp,516 */
    /* asm: 4667c:	0320f809 	jalr	t9 */
    /* asm: 46680:	afb20010 	sw	s2,16(sp) */

    /* fragment 5: CallSetup */
    /* unmatched fragment 5 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 46684:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 46688:	02002825 	move	a1,s0 */
    /* asm: 4668c:	02203025 	move	a2,s1 */
    /* asm: 46690:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 46694:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 46698:	27a40206 	addiu	a0,sp,518 */
    /* asm: 4669c:	24e7c220 	addiu	a3,a3,-15840 */
    /* asm: 466a0:	0320f809 	jalr	t9 */
    /* asm: 466a4:	afb20010 	sw	s2,16(sp) */

    /* fragment 6: CallSetup */
    /* unmatched fragment 6 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 466a8:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 466ac:	24160004 	li	s6,4 */
    /* asm: 466b0:	02002825 	move	a1,s0 */
    /* asm: 466b4:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 466b8:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 466bc:	02203025 	move	a2,s1 */
    /* asm: 466c0:	afb60010 	sw	s6,16(sp) */
    /* asm: 466c4:	24e7c214 	addiu	a3,a3,-15852 */
    /* asm: 466c8:	0320f809 	jalr	t9 */
    /* asm: 466cc:	27a40208 	addiu	a0,sp,520 */

    /* fragment 7: CallSetup */
    /* unmatched fragment 7 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 466d0:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 466d4:	02002825 	move	a1,s0 */
    /* asm: 466d8:	02203025 	move	a2,s1 */
    /* asm: 466dc:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 466e0:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 466e4:	27a40210 	addiu	a0,sp,528 */
    /* asm: 466e8:	24e7c210 	addiu	a3,a3,-15856 */
    /* asm: 466ec:	0320f809 	jalr	t9 */
    /* asm: 466f0:	afb20010 	sw	s2,16(sp) */

    /* fragment 8: CallSetup */
    /* unmatched fragment 8 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 466f4:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 466f8:	02002825 	move	a1,s0 */
    /* asm: 466fc:	02203025 	move	a2,s1 */
    /* asm: 46700:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 46704:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 46708:	27a40212 	addiu	a0,sp,530 */
    /* asm: 4670c:	24e7c20c 	addiu	a3,a3,-15860 */
    /* asm: 46710:	0320f809 	jalr	t9 */
    /* asm: 46714:	afb20010 	sw	s2,16(sp) */

    /* fragment 9: CallSetup */
    /* unmatched fragment 9 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 46718:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 4671c:	24130002 	li	s3,2 */
    /* asm: 46720:	02002825 	move	a1,s0 */
    /* asm: 46724:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 46728:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 4672c:	02203025 	move	a2,s1 */
    /* asm: 46730:	24e7c204 	addiu	a3,a3,-15868 */
    /* asm: 46734:	27a40214 	addiu	a0,sp,532 */
    /* asm: 46738:	0320f809 	jalr	t9 */
    /* asm: 4673c:	afb30010 	sw	s3,16(sp) */

    /* fragment 10: CallSetup */
    /* unmatched fragment 10 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 46740:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 46744:	02002825 	move	a1,s0 */
    /* asm: 46748:	02203025 	move	a2,s1 */
    /* asm: 4674c:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 46750:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 46754:	afb40010 	sw	s4,16(sp) */
    /* asm: 46758:	24e7c1d8 	addiu	a3,a3,-15912 */
    /* asm: 4675c:	0320f809 	jalr	t9 */
    /* asm: 46760:	27a40218 	addiu	a0,sp,536 */

    /* fragment 11: CallSetup */
    /* unmatched fragment 11 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 46764:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 46768:	24020005 	li	v0,5 */
    /* asm: 4676c:	afa20010 	sw	v0,16(sp) */
    /* asm: 46770:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 46774:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 46778:	02002825 	move	a1,s0 */
    /* asm: 4677c:	02203025 	move	a2,s1 */
    /* asm: 46780:	24e7c1f4 	addiu	a3,a3,-15884 */
    /* asm: 46784:	0320f809 	jalr	t9 */
    /* asm: 46788:	27a4021e 	addiu	a0,sp,542 */

    /* fragment 12: CallSetup */
    /* unmatched fragment 12 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 4678c:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 46790:	02002825 	move	a1,s0 */
    /* asm: 46794:	02203025 	move	a2,s1 */
    /* asm: 46798:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 4679c:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 467a0:	27a40228 	addiu	a0,sp,552 */
    /* asm: 467a4:	24e7c1e4 	addiu	a3,a3,-15900 */
    /* asm: 467a8:	0320f809 	jalr	t9 */
    /* asm: 467ac:	afb30010 	sw	s3,16(sp) */

    /* fragment 13: CallSetup */
    /* unmatched fragment 13 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 467b0:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 467b4:	02002825 	move	a1,s0 */
    /* asm: 467b8:	02203025 	move	a2,s1 */
    /* asm: 467bc:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 467c0:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 467c4:	27a4022c 	addiu	a0,sp,556 */
    /* asm: 467c8:	24e7c1ec 	addiu	a3,a3,-15892 */
    /* asm: 467cc:	0320f809 	jalr	t9 */
    /* asm: 467d0:	afb30010 	sw	s3,16(sp) */

    /* fragment 14: CallSetup */
    /* unmatched fragment 14 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 467d4:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 467d8:	24170006 	li	s7,6 */
    /* asm: 467dc:	02002825 	move	a1,s0 */
    /* asm: 467e0:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 467e4:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 467e8:	02203025 	move	a2,s1 */
    /* asm: 467ec:	24e7c1c4 	addiu	a3,a3,-15932 */
    /* asm: 467f0:	27a40230 	addiu	a0,sp,560 */
    /* asm: 467f4:	0320f809 	jalr	t9 */
    /* asm: 467f8:	afb70010 	sw	s7,16(sp) */

    /* fragment 15: CallSetup */
    /* unmatched fragment 15 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 467fc:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 46800:	02002825 	move	a1,s0 */
    /* asm: 46804:	02203025 	move	a2,s1 */
    /* asm: 46808:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 4680c:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 46810:	afb40010 	sw	s4,16(sp) */
    /* asm: 46814:	24e7c088 	addiu	a3,a3,-16248 */
    /* asm: 46818:	0320f809 	jalr	t9 */
    /* asm: 4681c:	27a4023c 	addiu	a0,sp,572 */

    /* fragment 16: CallSetup */
    /* unmatched fragment 16 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 46820:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 46824:	02002825 	move	a1,s0 */
    /* asm: 46828:	02203025 	move	a2,s1 */
    /* asm: 4682c:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 46830:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 46834:	27a40242 	addiu	a0,sp,578 */
    /* asm: 46838:	24e7c1c0 	addiu	a3,a3,-15936 */
    /* asm: 4683c:	0320f809 	jalr	t9 */
    /* asm: 46840:	afb20010 	sw	s2,16(sp) */

    /* fragment 17: CallSetup */
    /* unmatched fragment 17 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 46844:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 46848:	02002825 	move	a1,s0 */
    /* asm: 4684c:	02203025 	move	a2,s1 */
    /* asm: 46850:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 46854:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 46858:	afb60010 	sw	s6,16(sp) */
    /* asm: 4685c:	24e7c17c 	addiu	a3,a3,-16004 */
    /* asm: 46860:	0320f809 	jalr	t9 */
    /* asm: 46864:	27a40244 	addiu	a0,sp,580 */

    /* fragment 18: CallSetup */
    /* unmatched fragment 18 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 46868:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 4686c:	2402002a 	li	v0,42 */
    /* asm: 46870:	afa20010 	sw	v0,16(sp) */
    /* asm: 46874:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 46878:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 4687c:	02002825 	move	a1,s0 */
    /* asm: 46880:	02203025 	move	a2,s1 */
    /* asm: 46884:	24e7c0fc 	addiu	a3,a3,-16132 */
    /* asm: 46888:	8f94801c 	lw	s4,-32740(gp) */
    /* asm: 4688c:	0320f809 	jalr	t9 */
    /* asm: 46890:	27a4024c 	addiu	a0,sp,588 */

    /* fragment 19: CallSetup */
    /* unmatched fragment 19 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 46894:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 46898:	24160012 	li	s6,18 */
    /* asm: 4689c:	02002825 	move	a1,s0 */
    /* asm: 468a0:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 468a4:	02203025 	move	a2,s1 */
    /* asm: 468a8:	2687c188 	addiu	a3,s4,-15992 */
    /* asm: 468ac:	27a402a0 	addiu	a0,sp,672 */
    /* asm: 468b0:	0320f809 	jalr	t9 */
    /* asm: 468b4:	afb60010 	sw	s6,16(sp) */

    /* fragment 20: CallSetup */
    /* unmatched fragment 20 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 468b8:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 468bc:	02002825 	move	a1,s0 */
    /* asm: 468c0:	02203025 	move	a2,s1 */
    /* asm: 468c4:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 468c8:	2687c188 	addiu	a3,s4,-15992 */
    /* asm: 468cc:	27a402c4 	addiu	a0,sp,708 */
    /* asm: 468d0:	0320f809 	jalr	t9 */
    /* asm: 468d4:	afb60010 	sw	s6,16(sp) */

    /* fragment 21: CallSetup */
    /* unmatched fragment 21 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 468d8:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 468dc:	24020018 	li	v0,24 */
    /* asm: 468e0:	afa20010 	sw	v0,16(sp) */
    /* asm: 468e4:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 468e8:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 468ec:	02002825 	move	a1,s0 */
    /* asm: 468f0:	02203025 	move	a2,s1 */
    /* asm: 468f4:	24e7c0b4 	addiu	a3,a3,-16204 */
    /* asm: 468f8:	0320f809 	jalr	t9 */
    /* asm: 468fc:	27a402e8 	addiu	a0,sp,744 */

    /* fragment 22: CallSetup */
    /* unmatched fragment 22 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 46900:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 46904:	02002825 	move	a1,s0 */
    /* asm: 46908:	02203025 	move	a2,s1 */
    /* asm: 4690c:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 46910:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 46914:	27a40318 	addiu	a0,sp,792 */
    /* asm: 46918:	24e7c0a0 	addiu	a3,a3,-16224 */
    /* asm: 4691c:	0320f809 	jalr	t9 */
    /* asm: 46920:	afb70010 	sw	s7,16(sp) */

    /* fragment 23: CallSetup */
    /* unmatched fragment 23 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 46924:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 46928:	02002825 	move	a1,s0 */
    /* asm: 4692c:	02203025 	move	a2,s1 */
    /* asm: 46930:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 46934:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 46938:	27a40324 	addiu	a0,sp,804 */
    /* asm: 4693c:	24e7c09c 	addiu	a3,a3,-16228 */
    /* asm: 46940:	0320f809 	jalr	t9 */
    /* asm: 46944:	afb20010 	sw	s2,16(sp) */

    /* fragment 24: CallSetup */
    /* unmatched fragment 24 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 46948:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 4694c:	02002825 	move	a1,s0 */
    /* asm: 46950:	02203025 	move	a2,s1 */
    /* asm: 46954:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 46958:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 4695c:	27a40326 	addiu	a0,sp,806 */
    /* asm: 46960:	24e7c098 	addiu	a3,a3,-16232 */
    /* asm: 46964:	0320f809 	jalr	t9 */
    /* asm: 46968:	afb20010 	sw	s2,16(sp) */

    /* fragment 25: CallSetup */
    /* unmatched fragment 25 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 4696c:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 46970:	02002825 	move	a1,s0 */
    /* asm: 46974:	02203025 	move	a2,s1 */
    /* asm: 46978:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 4697c:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 46980:	27a40328 	addiu	a0,sp,808 */
    /* asm: 46984:	24e7c094 	addiu	a3,a3,-16236 */
    /* asm: 46988:	0320f809 	jalr	t9 */
    /* asm: 4698c:	afb20010 	sw	s2,16(sp) */

    /* fragment 26: CallSetup */
    /* unmatched fragment 26 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 46990:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 46994:	02002825 	move	a1,s0 */
    /* asm: 46998:	02203025 	move	a2,s1 */
    /* asm: 4699c:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 469a0:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 469a4:	27a4032a 	addiu	a0,sp,810 */
    /* asm: 469a8:	24e7c080 	addiu	a3,a3,-16256 */
    /* asm: 469ac:	0320f809 	jalr	t9 */
    /* asm: 469b0:	afb30010 	sw	s3,16(sp) */

    /* fragment 27: CallSetup */
    /* unmatched fragment 27 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 469b4:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 469b8:	02002825 	move	a1,s0 */
    /* asm: 469bc:	27a4032e 	addiu	a0,sp,814 */
    /* asm: 469c0:	8f87801c 	lw	a3,-32740(gp) */
    /* asm: 469c4:	8f9994a0 	lw	t9,-27488(gp) */
    /* asm: 469c8:	afb20010 	sw	s2,16(sp) */
    /* asm: 469cc:	24e7c240 	addiu	a3,a3,-15808 */
    /* asm: 469d0:	0320f809 	jalr	t9 */
    /* asm: 469d4:	02203025 	move	a2,s1 */

    /* fragment 28: StackAccess */
    gp = local_18;
    s0 = (uintptr_t)&local_330;
    a0 = s5;
    v0 = s0;

H265E_T32V_SliceInit0x420:
    /* fragment 29: MemoryAccess */
    v1 = *(uint8_t *)((char *)a0 + 0);
    v0 = v0 + 1;
    a0 = a0 + 2;

    /* fragment 30: Branch */
    *(uint8_t *)((char *)v0 + -1) = v1;
    if (a0 != s0) { goto H265E_T32V_SliceInit0x420; }

    /* fragment 31: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 3516);
    v0 = 7;

    /* fragment 32: Branch */
    s1 = *(uint32_t *)((char *)(s8) + 32);
    if (v1 == v0) { goto H265E_T32V_SliceInit0x10cac; }

    /* fragment 33: MemoryAccess */
    v0 = *(uint16_t *)((char *)s8 + 6);
    v1 = v0;
    local_430 = v0;
    v0 = v0 & 63;

    /* fragment 34: Branch */
    int _bc_v0_34 = v0 != 0;
    v0 = local_430;
    if (_bc_v0_34) { goto H265E_T32V_SliceInit0xd134; }

    /* fragment 35: Arithmetic */
    v0 = v1 >> 6;

    /* fragment 36: StackAccess */
    local_938 = v0;

H265E_T32V_SliceInit0x464:
    /* fragment 37: MemoryAccess */
    v0 = *(uint16_t *)((char *)s8 + 8);
    v1 = v0;
    local_440 = v0;
    v0 = v0 & 63;

    /* fragment 38: Branch */
    int _bc_v0_38 = v0 != 0;
    v0 = local_440;
    if (_bc_v0_38) { goto H265E_T32V_SliceInit0xd0d8; }

    /* fragment 39: Arithmetic */
    v0 = v1 >> 6;

    /* fragment 40: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 2);
    local_93c = v0;
    v0 = 2;

    /* fragment 41: Branch */
    if (v1 == v0) { goto H265E_T32V_SliceInit0xd0f4; }

H265E_T32V_SliceInit0x494:
    /* fragment 42: MemoryAccess */
    a3 = *(uint8_t *)((char *)s8 + 961);
    a2 = *(uint8_t *)((char *)s8 + 962);
    a0 = *(uint8_t *)((char *)s8 + 957);
    t2 = *(uint8_t *)((char *)s8 + 965);
    a1 = *(uint8_t *)((char *)s8 + 958);
    t5 = *(uint8_t *)((char *)s8 + 968);
    t4 = *(uint8_t *)((char *)s8 + 963);
    v0 = *(uint8_t *)((char *)s8 + 959);
    t3 = *(uint8_t *)((char *)s8 + 964);
    a2 = a3 | a2;
    a3 = *(uint8_t *)((char *)s8 + 761);
    a1 = a0 | a1;
    t0 = *(uint8_t *)((char *)s8 + 960);
    t1 = *(uint8_t *)((char *)s8 + 956);
    t5 = t2 | t5;
    a2 = a2 | t4;
    v0 = a1 | v0;
    a1 = t5 & 255;
    a0 = a2 | t3;
    t2 = a1;
    local_490 = a1;
    a1 = a3 & 1;
    t3 = a1;
    a0 = a0 & 255;
    a2 = t1 << 3;
    v0 = v0 | t0;
    local_4b0 = a1;
    v0 = v0 & 255;
    t1 = t2 | a2;

    /* fragment 43: Arithmetic */
    t0 = a0 << 1;
    a0 = a0 | a1;
    t2 = t2 | t3;
    a3 = (a3 >> 2) & 0x1;
    t4 = a0;
    t1 = t1 | t0;

    /* fragment 44: StackAccess */
    local_498 = a0;
    a0 = v0 << 2;
    a2 = a2 | t2;
    a1 = a1 << 1;
    local_48c = t2;
    t0 = t4 << 1;
    t2 = v0 | a3;
    v0 = t1 | a0;
    a3 = a3 << 2;
    a0 = a1 | a3;
    a2 = t0 | a2;
    t2 = t2 << 2;
    v0 = v0 << 4;
    a1 = a2 | t2;
    a0 = a0 | t3;
    v0 = v0 & 255;
    local_494 = a1;
    local_4b4 = a0;
    local_4c0 = v0;

H265E_T32V_SliceInit0x570:
    /* fragment 45: MemoryAccess */
    a0 = *(uint8_t *)((char *)s8 + 12);
    v0 = *(uint8_t *)((char *)s8 + 1054);
    a2 = *(uint8_t *)((char *)s8 + 13);
    a0 = a0 - 1;
    v0 = v0 & 1;
    a1 = 1073741824;
    a0 = a0 << 31;
    a0 = a0 + a1;
    a1 = v0 << 29;
    a1 = a0 + a1;
    t1 = 2097152;
    a2 = a2 & 1;
    a0 = local_440;
    a1 = a1 + t1;
    a2 = a2 << 20;
    a1 = a1 + a2;
    a2 = local_430;
    v0 = *(uint8_t *)((char *)s8 + 15);
    t0 = *(uint8_t *)((char *)s8 + 976);
    a0 = a0 >> 3;
    a3 = *(uint8_t *)((char *)s8 + 10);
    v1 = v1 & 3;
    a0 = a0 - 1;
    v1 = v1 << 18;
    a0 = a0 & 511;
    t1 = a2 >> 3;
    v1 = a1 + v1;
    v0 = v0 & 1;
    t0 = t0 & 7;
    a0 = a0 << 9;

    /* fragment 46: Arithmetic */
    a2 = t1 - 1;
    a0 = v1 + a0;
    a2 = a2 & 511;
    v0 = v0 << 10;
    t0 = t0 << 7;
    a3 = a3 & 63;
    a0 = a0 + a2;
    v0 = v0 + t0;
    a3 = a3 << 1;
    a1 = v0 + a3;
    v1 = a0 >> 24;
    v0 = a0 & 255;
    v1 = v0 + v1;
    a2 = (a0 >> 8) & 0xff;
    a3 = a1 & 255;
    v0 = a1 >> 8;
    v1 = v1 + a2;
    v0 = a3 + v0;
    a2 = (a0 >> 16) & 0xff;
    a3 = 2147876864;
    v1 = v1 + a2;
    v0 = v0 + 4;
    v1 = v1 << 20;
    v0 = v0 << 20;
    a2 = a3 + 4;
    v1 = v1 | a3;
    v0 = v0 | a2;

    /* fragment 47: MemoryAccess */
    *(uint32_t *)((char *)s1 + 0) = a0;
    *(uint32_t *)((char *)s1 + 4) = v1;
    *(uint32_t *)((char *)s1 + 8) = a1;
    *(uint32_t *)((char *)s1 + 12) = v0;
    v0 = *(uint8_t *)((char *)s8 + 3516);
    v1 = 6;

    /* fragment 48: Branch */
    if (v0 == v1) { goto H265E_T32V_SliceInit0xea38; }

    /* fragment 49: Arithmetic */
    v1 = 7;

    /* fragment 50: Branch */
    int _bc_v0_50 = v0 == v1;
    v0 = 4164288512;
    if (_bc_v0_50) { goto H265E_T32V_SliceInit0xf4e0; }

    /* fragment 51: Arithmetic */
    v1 = s1 + 16;
    a1 = 393216;

H265E_T32V_SliceInit0x688:
    /* fragment 52: Arithmetic */
    t1 = 983040;
    a3 = s0;
    a2 = v1;
    t1 = t1 | 65532;
    t3 = 2147483648;
    t2 = a1 + 40;

H265E_T32V_SliceInit0x6a0:
    /* fragment 53: MemoryAccess */
    t0 = *(uint8_t *)((char *)a3 + 0);
    a0 = a1 & 255;
    v0 = a1 + 4096;
    a0 = a0 + 16;
    a0 = a0 + t0;
    v0 = v0 & t1;
    a0 = a0 << 20;
    v0 = v0 | t3;
    v0 = a0 | v0;
    a1 = a1 + 4;
    *(uint32_t *)((char *)a2 + 0) = t0;
    a3 = a3 + 1;
    *(uint32_t *)((char *)a2 + 4) = v0;
    t0 = 393216;

    /* fragment 54: Branch */
    a2 = a2 + 8;
    if (a1 != t2) { goto H265E_T32V_SliceInit0x6a0; }

    /* fragment 55: StackAccess */
    v0 = local_33d;
    a3 = local_33c;
    t3 = local_33e;
    t4 = v0;
    a1 = a3 + 56;
    a2 = t3 + 64;
    local_488 = v0;
    a0 = t4 + 60;
    v0 = 2147876864;
    t2 = v0 + 4136;
    t1 = v0 + 4140;
    a2 = a2 << 20;
    a1 = a1 << 20;
    a0 = a0 << 20;
    v0 = v0 + 4144;
    a1 = a1 | t2;
    a0 = a0 | t1;
    v0 = a2 | v0;
    t2 = 983040;
    *(uint32_t *)((char *)v1 + 80) = a3;
    a2 = t0 + 52;
    *(uint32_t *)((char *)v1 + 84) = a1;
    a3 = v1 + 104;
    *(uint32_t *)((char *)v1 + 88) = t4;
    t1 = (uintptr_t)&local_343;
    *(uint32_t *)((char *)v1 + 92) = a0;
    t2 = t2 | 65532;
    *(uint32_t *)((char *)v1 + 96) = t3;
    t0 = t0 + 72;
    t3 = 2147483648;

    /* fragment 56: MemoryAccess */
    *(uint32_t *)((char *)v1 + 100) = v0;

H265E_T32V_SliceInit0x75c:
    /* fragment 57: MemoryAccess */
    t4 = *(uint8_t *)((char *)t1 + 0);
    v0 = a2 & 255;
    a1 = a2 + 4096;
    v0 = v0 + 16;
    v0 = v0 + t4;
    a1 = a1 & t2;
    a0 = v0 << 20;
    v0 = a1 | t3;
    v0 = a0 | v0;
    a2 = a2 + 4;
    *(uint32_t *)((char *)a3 + 0) = t4;
    t1 = t1 + 1;
    *(uint32_t *)((char *)a3 + 4) = v0;
    a1 = 393216;

    /* fragment 58: Branch */
    a3 = a3 + 8;
    if (a2 != t0) { goto H265E_T32V_SliceInit0x75c; }

    /* fragment 59: StackAccess */
    s7 = local_348;
    s2 = local_355;
    a0 = 2147876864;
    t2 = s7 + 100;
    s1 = local_352;
    s3 = a0 + 4180;
    t2 = t2 << 20;
    t2 = t2 | s3;
    t1 = s2 + 104;
    s3 = 2147876864;
    t9 = local_353;
    s3 = s3 | 4184;
    t1 = t1 << 20;
    t1 = t1 | s3;
    t0 = s1 + 108;
    s3 = 2147876864;
    v0 = local_34a;
    t7 = local_34b;
    t6 = local_3c6;
    t8 = local_354;
    s3 = s3 | 4188;
    t0 = t0 << 20;
    t0 = t0 | s3;
    a3 = t9 + 112;
    s3 = 2147876864;
    s3 = s3 | 4192;
    a3 = a3 << 20;
    a3 = a3 | s3;
    t5 = v0 + 88;
    t4 = t7 + 92;

    /* fragment 60: Arithmetic */
    t3 = t6 + 96;
    a2 = t8 + 116;
    s3 = 2147876864;
    t5 = t5 << 20;
    s6 = a0 + 4168;
    t4 = t4 << 20;
    s5 = a0 + 4172;
    t3 = t3 << 20;
    s4 = a0 + 4176;
    a2 = a2 << 20;
    s3 = s3 | 4196;
    a2 = a2 | s3;
    t5 = t5 | s6;
    t4 = t4 | s5;
    t3 = t3 | s4;

    /* fragment 61: MemoryAccess */
    *(uint32_t *)((char *)v1 + 144) = v0;
    *(uint32_t *)((char *)v1 + 148) = t5;
    *(uint32_t *)((char *)v1 + 152) = t7;
    *(uint32_t *)((char *)v1 + 156) = t4;
    *(uint32_t *)((char *)v1 + 160) = t6;
    *(uint32_t *)((char *)v1 + 164) = t3;
    *(uint32_t *)((char *)v1 + 168) = s7;
    *(uint32_t *)((char *)v1 + 172) = t2;
    *(uint32_t *)((char *)v1 + 176) = s2;
    *(uint32_t *)((char *)v1 + 180) = t1;
    *(uint32_t *)((char *)v1 + 184) = s1;
    *(uint32_t *)((char *)v1 + 188) = t0;
    *(uint32_t *)((char *)v1 + 192) = t9;
    *(uint32_t *)((char *)v1 + 196) = a3;
    *(uint32_t *)((char *)v1 + 200) = t8;
    *(uint32_t *)((char *)v1 + 204) = a2;
    a3 = *(uint8_t *)((char *)s8 + 3516);
    t0 = 6;

    /* fragment 62: Branch */
    a2 = v1 + 208;
    if (a3 == t0) { goto H265E_T32V_SliceInit0xefec; }

    /* fragment 63: Arithmetic */
    t0 = 7;

    /* fragment 64: Branch */
    a0 = a0 + 4200;
    if (a3 == t0) { goto H265E_T32V_SliceInit0xf874; }

H265E_T32V_SliceInit0x8ac:
    /* fragment 65: MemoryAccess */
    a0 = *(uint8_t *)((char *)s8 + 12);
    v1 = *(uint8_t *)((char *)s8 + 1054);
    a1 = local_430;
    a0 = a0 - 1;
    v1 = v1 & 1;
    v1 = v1 << 29;
    a0 = a0 << 31;
    s4 = a0 + v1;
    v1 = *(uint8_t *)((char *)s8 + 1408);
    s2 = *(uint8_t *)((char *)s8 + 976);
    t9 = *(uint8_t *)((char *)s8 + 3513);
    t8 = *(uint8_t *)((char *)s8 + 3514);
    t7 = *(uint8_t *)((char *)s8 + 14);
    t6 = *(uint8_t *)((char *)s8 + 2305);
    t5 = *(uint8_t *)((char *)s8 + 2304);
    t4 = *(uint8_t *)((char *)s8 + 2303);
    t3 = *(uint8_t *)((char *)s8 + 15);
    t2 = *(uint8_t *)((char *)s8 + 3508);
    t1 = *(uint8_t *)((char *)s8 + 13);
    t0 = *(uint8_t *)((char *)s8 + 2);
    local_434 = v1;
    v1 = local_440;
    s3 = *(uint8_t *)((char *)s8 + 3065);
    a1 = a1 << 16;
    t1 = t1 & 1;
    t0 = t0 & 3;
    v1 = a1 + v1;
    s2 = s2 & 7;
    t9 = t9 & 1;
    t8 = t8 & 1;

    /* fragment 66: Arithmetic */
    t7 = t7 & 3;
    t6 = t6 & 1;
    t5 = t5 & 1;
    t4 = t4 << 15;
    t3 = t3 & 1;
    t2 = t2 & 1;
    s1 = 6;
    s6 = t1 << 4;
    s2 = s2 << 22;
    t1 = t0 << 2;
    t9 = t9 << 21;
    t8 = t8 << 20;
    t7 = t7 << 18;
    t6 = t6 << 17;
    t5 = t5 << 16;
    t4 = t4 & 65535;
    t3 = t3 << 14;
    s5 = t2 << 13;
    s3 = s3 << 5;
    t0 = v1;

    /* fragment 67: Branch */
    local_4b8 = v1;
    if (a3 == s1) { goto H265E_T32V_SliceInit0xe804; }

    /* fragment 68: Arithmetic */
    a1 = (v1 >> 8) & 0xff;
    a0 = (v1 >> 16) & 0xff;
    t0 = t0 >> 24;
    v1 = v1 & 255;
    v1 = v1 + t0;

    /* fragment 69: StackAccess */
    local_4dc = v1;
    v1 = a1 + a0;
    local_4e0 = v1;

H265E_T32V_SliceInit0x99c:
    /* fragment 70: Arithmetic */
    v1 = 7;

    /* fragment 71: Branch */
    int _bc_a3_71 = a3 == v1;
    v1 = local_434;
    if (_bc_a3_71) { goto H265E_T32V_SliceInit0xe6dc; }

    /* fragment 72: ConstantLoad */
    a1 = 0x60000;

H265E_T32V_SliceInit0x9ac:
    /* fragment 73: Arithmetic */
    a1 = a1 | 32768;
    t1 = 983040;
    a3 = a2;
    t1 = t1 | 65532;
    t3 = 2147483648;
    t2 = a1 + 96;

H265E_T32V_SliceInit0x9c4:
    /* fragment 74: MemoryAccess */
    t0 = *(uint8_t *)((char *)s0 + 0);
    a0 = a1 & 255;
    v1 = a1 + 4096;
    a0 = a0 + 144;
    a0 = a0 + t0;
    v1 = v1 & t1;
    a0 = a0 << 20;
    v1 = v1 | t3;
    v1 = a0 | v1;
    a1 = a1 + 4;
    *(uint32_t *)((char *)a3 + 0) = t0;
    s0 = s0 + 1;
    *(uint32_t *)((char *)a3 + 4) = v1;

    /* fragment 75: Branch */
    a3 = a3 + 8;
    if (a1 != t2) { goto H265E_T32V_SliceInit0x9c4; }

    /* fragment 76: Arithmetic */
    t2 = 983040;
    t0 = a2 + 192;
    t1 = (uintptr_t)&local_34b;
    t4 = a2 + 1208;
    a3 = a1 + 4096;
    t2 = t2 | 65532;

    /* fragment 77: Branch */
    t3 = 2147483648;
    goto H265E_T32V_SliceInit0xa2c;

H265E_T32V_SliceInit0xa20:
    /* fragment 78: MemoryAccess */
    v0 = *(uint8_t *)((char *)t1 + 0);
    t0 = t5;
    t1 = t1 + 1;

H265E_T32V_SliceInit0xa2c:
    /* fragment 79: Arithmetic */
    a0 = a1 & 255;
    t5 = (a3 >> 8) & 0xff;
    a0 = a0 + v0;
    v1 = a3 & t2;
    a0 = a0 + t5;
    a0 = a0 << 20;
    v1 = v1 | t3;
    v1 = a0 | v1;
    t5 = t0 + 8;

    /* fragment 80: MemoryAccess */
    *(uint32_t *)((char *)t0 + 0) = v0;
    a1 = a1 + 4;
    *(uint32_t *)((char *)t0 + 4) = v1;

    /* fragment 81: Branch */
    a3 = a3 + 4;
    if (t5 != t4) { goto H265E_T32V_SliceInit0xa20; }

    /* fragment 82: Arithmetic */
    v0 = s7 + 238;
    a1 = 2147876864;
    v1 = a1 | 37468;
    v0 = v0 << 20;
    v0 = v0 | v1;

    /* fragment 83: MemoryAccess */
    *(uint32_t *)((char *)a2 + 1208) = s7;
    *(uint32_t *)((char *)a2 + 1212) = v0;
    v0 = *(uint8_t *)((char *)s8 + 909);
    a0 = *(uint8_t *)((char *)s8 + 908);
    a1 = *(uint8_t *)((char *)s8 + 907);
    t0 = *(uint8_t *)((char *)s8 + 906);
    t1 = *(uint8_t *)((char *)s8 + 913);
    t2 = *(uint8_t *)((char *)s8 + 912);
    t3 = *(uint8_t *)((char *)s8 + 911);
    t5 = *(uint8_t *)((char *)s8 + 910);
    t6 = *(uint8_t *)((char *)s8 + 917);
    t7 = *(uint8_t *)((char *)s8 + 916);
    t8 = *(uint8_t *)((char *)s8 + 915);
    t9 = *(uint8_t *)((char *)s8 + 914);
    s0 = *(uint8_t *)((char *)s8 + 921);
    s1 = *(uint8_t *)((char *)s8 + 920);
    s2 = *(uint8_t *)((char *)s8 + 919);
    local_700 = v1;
    local_434 = v0;
    local_438 = a0;
    local_43c = a1;
    local_444 = t0;
    local_448 = t1;
    local_44c = t2;
    local_450 = t3;
    local_454 = t5;
    local_458 = t6;
    local_45c = t7;
    local_460 = t8;
    local_464 = t9;

    /* fragment 84: StackAccess */
    local_468 = s0;
    local_46c = s1;
    local_470 = s2;
    t7 = *(uint8_t *)((char *)s8 + 952);
    s3 = *(uint8_t *)((char *)s8 + 918);
    s4 = *(uint8_t *)((char *)s8 + 925);
    local_6f4 = t7;
    t7 = *(uint8_t *)((char *)s8 + 945);
    s5 = *(uint8_t *)((char *)s8 + 924);
    s6 = *(uint8_t *)((char *)s8 + 923);
    local_6f8 = t7;
    t7 = *(uint8_t *)((char *)s8 + 765);
    s7 = *(uint8_t *)((char *)s8 + 922);
    a0 = *(uint8_t *)((char *)s8 + 929);
    a1 = *(uint8_t *)((char *)s8 + 928);
    t0 = *(uint8_t *)((char *)s8 + 927);
    t1 = *(uint8_t *)((char *)s8 + 926);
    t3 = *(uint8_t *)((char *)s8 + 763);
    t6 = *(uint8_t *)((char *)s8 + 885);
    local_6fc = t7;
    t8 = *(uint8_t *)((char *)s8 + 889);
    t7 = *(uint8_t *)((char *)s8 + 886);
    v0 = 1;
    local_474 = s3;
    local_478 = s4;
    local_47c = s5;
    local_480 = s6;
    local_484 = s7;
    local_49c = a0;
    local_4a0 = a1;

    /* fragment 85: StackAccess */
    local_4a4 = t0;
    local_4a8 = t1;
    local_4ac = t3;
    local_4c4 = t6;
    *(uint8_t *)((char *)s8 + 764) = v0;
    local_4c8 = t7;
    local_4cc = t8;
    t9 = *(uint8_t *)((char *)s8 + 888);
    s0 = *(uint8_t *)((char *)s8 + 932);
    s1 = *(uint8_t *)((char *)s8 + 931);
    s2 = *(uint8_t *)((char *)s8 + 930);
    s3 = *(uint8_t *)((char *)s8 + 939);
    s4 = *(uint8_t *)((char *)s8 + 938);
    s5 = *(uint8_t *)((char *)s8 + 937);
    s6 = *(uint8_t *)((char *)s8 + 936);
    s7 = *(uint8_t *)((char *)s8 + 935);
    a0 = *(uint8_t *)((char *)s8 + 944);
    a1 = *(uint8_t *)((char *)s8 + 943);
    t1 = *(uint8_t *)((char *)s8 + 942);
    t3 = *(uint8_t *)((char *)s8 + 941);
    t5 = *(uint8_t *)((char *)s8 + 940);
    t6 = *(uint8_t *)((char *)s8 + 807);
    t7 = *(uint8_t *)((char *)s8 + 805);
    local_4d0 = t9;
    local_4d4 = s0;
    local_4d8 = s1;
    local_4e4 = s2;
    local_4e8 = s3;
    s2 = *(uint8_t *)((char *)s8 + 806);
    local_4ec = s4;

    /* fragment 86: StackAccess */
    local_4f0 = s5;
    local_4f8 = s6;
    local_4fc = s7;
    local_500 = a0;
    local_504 = a1;
    local_508 = t1;
    local_50c = t3;
    local_510 = t5;
    local_514 = t6;
    local_518 = t7;
    t3 = *(uint8_t *)((char *)s8 + 887);
    t8 = *(uint8_t *)((char *)s8 + 804);
    t9 = *(uint8_t *)((char *)s8 + 802);
    s0 = *(uint8_t *)((char *)s8 + 801);
    s1 = *(uint8_t *)((char *)s8 + 800);
    s5 = *(uint8_t *)((char *)s8 + 815);
    s6 = *(uint8_t *)((char *)s8 + 813);
    s7 = *(uint8_t *)((char *)s8 + 812);
    a0 = *(uint8_t *)((char *)s8 + 810);
    t1 = *(uint8_t *)((char *)s8 + 809);
    t4 = *(uint8_t *)((char *)s8 + 823);
    t5 = *(uint8_t *)((char *)s8 + 821);
    t7 = *(uint8_t *)((char *)s8 + 820);
    local_6f0 = t3;
    t3 = *(uint8_t *)((char *)s8 + 808);
    t0 = *(uint8_t *)((char *)s8 + 803);
    s3 = *(uint8_t *)((char *)s8 + 814);
    local_51c = t8;
    local_520 = t9;
    local_524 = s0;

    /* fragment 87: StackAccess */
    local_528 = s1;
    local_52c = s5;
    local_530 = s6;
    local_534 = s7;
    t2 = *(uint8_t *)((char *)s8 + 811);
    local_53c = a0;
    local_540 = t1;
    s4 = *(uint8_t *)((char *)s8 + 822);
    local_548 = t4;
    local_54c = t5;
    local_550 = t7;
    local_544 = t3;
    t3 = *(uint8_t *)((char *)s8 + 819);
    t8 = *(uint8_t *)((char *)s8 + 818);
    s0 = *(uint8_t *)((char *)s8 + 817);
    s1 = *(uint8_t *)((char *)s8 + 816);
    s7 = *(uint8_t *)((char *)s8 + 829);
    s6 = *(uint8_t *)((char *)s8 + 831);
    a1 = *(uint8_t *)((char *)s8 + 828);
    t1 = *(uint8_t *)((char *)s8 + 826);
    t5 = *(uint8_t *)((char *)s8 + 825);
    t7 = *(uint8_t *)((char *)s8 + 824);
    t9 = *(uint8_t *)((char *)s8 + 837);
    local_558 = t8;
    local_55c = s0;
    t8 = *(uint8_t *)((char *)s8 + 839);
    s0 = *(uint8_t *)((char *)s8 + 836);
    local_560 = s1;
    local_568 = s7;
    s1 = *(uint8_t *)((char *)s8 + 834);

    /* fragment 88: MemoryAccess */
    s7 = *(uint8_t *)((char *)s8 + 833);
    s5 = *(uint8_t *)((char *)s8 + 830);
    local_564 = s6;
    local_56c = a1;
    t4 = *(uint8_t *)((char *)s8 + 827);
    local_574 = t1;
    local_578 = t5;
    local_57c = t7;
    s6 = *(uint8_t *)((char *)s8 + 838);
    local_580 = t8;
    local_584 = t9;
    local_588 = s0;
    t5 = *(uint8_t *)((char *)s8 + 835);
    local_590 = s1;
    local_594 = s7;
    t1 = *(uint8_t *)((char *)s8 + 847);
    t7 = *(uint8_t *)((char *)s8 + 844);
    t8 = *(uint8_t *)((char *)s8 + 842);
    t9 = *(uint8_t *)((char *)s8 + 841);
    s0 = *(uint8_t *)((char *)s8 + 840);
    s1 = *(uint8_t *)((char *)s8 + 854);
    a1 = *(uint8_t *)((char *)s8 + 832);
    t6 = *(uint8_t *)((char *)s8 + 845);
    a0 = *(uint8_t *)((char *)s8 + 855);
    local_59c = t1;
    local_5a4 = t7;
    t1 = *(uint8_t *)((char *)s8 + 853);
    t7 = *(uint8_t *)((char *)s8 + 852);
    local_5ac = t8;
    local_5b0 = t9;

    /* fragment 89: MemoryAccess */
    t8 = *(uint8_t *)((char *)s8 + 850);
    t9 = *(uint8_t *)((char *)s8 + 849);
    local_5b4 = s0;
    local_5b8 = s1;
    s0 = *(uint8_t *)((char *)s8 + 848);
    s1 = *(uint8_t *)((char *)s8 + 862);
    local_598 = a1;
    s7 = *(uint8_t *)((char *)s8 + 846);
    local_5a0 = t6;
    local_5c0 = a0;
    t6 = *(uint8_t *)((char *)s8 + 843);
    local_5c8 = t1;
    local_5d0 = t7;
    local_5d8 = t8;
    t7 = *(uint8_t *)((char *)s8 + 851);
    local_5e0 = t9;
    local_5e8 = s0;
    local_5f0 = s1;
    a0 = *(uint8_t *)((char *)s8 + 863);
    a1 = *(uint8_t *)((char *)s8 + 861);
    t1 = *(uint8_t *)((char *)s8 + 860);
    s0 = *(uint8_t *)((char *)s8 + 857);
    t9 = *(uint8_t *)((char *)s8 + 858);
    local_5e4 = a0;
    local_5f8 = a1;
    a0 = *(uint8_t *)((char *)s8 + 856);
    a1 = *(uint8_t *)((char *)s8 + 870);
    local_600 = t1;
    local_60c = s0;
    t1 = *(uint8_t *)((char *)s8 + 871);

    /* fragment 90: MemoryAccess */
    s0 = *(uint8_t *)((char *)s8 + 868);
    local_610 = t9;
    local_618 = a0;
    t9 = *(uint8_t *)((char *)s8 + 869);
    a0 = *(uint8_t *)((char *)s8 + 865);
    local_620 = a1;
    local_624 = t1;
    a1 = *(uint8_t *)((char *)s8 + 864);
    t1 = *(uint8_t *)((char *)s8 + 878);
    local_62c = s0;
    s1 = *(uint8_t *)((char *)s8 + 866);
    s0 = *(uint8_t *)((char *)s8 + 879);
    t8 = *(uint8_t *)((char *)s8 + 859);
    local_628 = t9;
    local_634 = a0;
    t9 = *(uint8_t *)((char *)s8 + 867);
    local_640 = a1;
    local_648 = t1;
    local_650 = s0;
    local_638 = s1;
    s1 = *(uint8_t *)((char *)s8 + 877);
    t1 = *(uint8_t *)((char *)s8 + 874);
    a1 = *(uint8_t *)((char *)s8 + 875);
    local_658 = s1;
    s1 = *(uint8_t *)((char *)s8 + 872);
    local_664 = t1;
    t1 = *(uint8_t *)((char *)s8 + 2);
    local_66c = s1;
    s1 = *(uint8_t *)((char *)s8 + 778);
    local_6e0 = t1;

    /* fragment 91: MemoryAccess */
    t1 = *(uint8_t *)((char *)s8 + 777);
    local_678 = s1;
    s1 = *(uint8_t *)((char *)s8 + 776);
    local_67c = t1;
    t1 = *(uint8_t *)((char *)s8 + 775);
    local_680 = s1;
    s1 = *(uint8_t *)((char *)s8 + 773);
    s0 = *(uint8_t *)((char *)s8 + 873);
    local_660 = a1;
    local_684 = t1;
    a1 = *(uint8_t *)((char *)s8 + 3344);
    local_688 = s1;
    t1 = *(uint8_t *)((char *)s8 + 771);
    s1 = *(uint8_t *)((char *)s8 + 772);
    a0 = *(uint8_t *)((char *)s8 + 876);
    local_668 = s0;
    local_6dc = a1;
    s0 = *(uint8_t *)((char *)s8 + 779);
    a1 = *(uint8_t *)((char *)s8 + 761);
    v1 = *(uint8_t *)((char *)s8 + 766);
    v0 = *(uint8_t *)((char *)s8 + 774);
    local_68c = s1;
    local_690 = t1;
    t1 = *(uint8_t *)((char *)s8 + 784);
    s1 = *(uint8_t *)((char *)s8 + 767);
    t2 = t2 << 12;
    local_698 = t1;
    t1 = *(uint8_t *)((char *)s8 + 783);
    t3 = t3 << 12;
    t4 = t4 << 12;

    /* fragment 92: StackAccess */
    local_69c = t1;
    t1 = *(uint8_t *)((char *)s8 + 782);
    a0 = a0 & 15;
    v1 = v1 << 31;
    local_6a0 = t1;
    t1 = *(uint8_t *)((char *)s8 + 781);
    v0 = v0 << 30;
    t5 = t5 << 12;
    local_6a4 = t1;
    t1 = *(uint8_t *)((char *)s8 + 780);
    a1 = a1 & 7;
    a1 = a1 << 18;
    local_6a8 = t1;
    t1 = *(uint8_t *)((char *)s8 + 768);
    s4 = s4 & 15;
    s4 = s4 << 24;
    local_6ac = t1;
    t1 = *(uint8_t *)((char *)s8 + 789);
    s7 = s7 & 15;
    s7 = s7 << 24;
    local_6b0 = t1;
    t1 = *(uint8_t *)((char *)s8 + 788);
    s6 = s6 & 15;
    s6 = s6 << 24;
    local_6b4 = t1;
    t1 = *(uint8_t *)((char *)s8 + 787);
    s5 = s5 & 15;
    s5 = s5 << 24;
    local_6b8 = t1;
    t1 = *(uint8_t *)((char *)s8 + 786);

    /* fragment 93: StackAccess */
    local_6bc = t1;
    t1 = *(uint8_t *)((char *)s8 + 785);
    local_6c0 = t1;
    t1 = *(uint8_t *)((char *)s8 + 769);
    local_6c4 = t1;
    t1 = *(uint8_t *)((char *)s8 + 794);
    local_6c8 = t1;
    t1 = *(uint8_t *)((char *)s8 + 793);
    local_6cc = t1;
    t1 = *(uint8_t *)((char *)s8 + 792);
    local_6d0 = t1;
    t1 = *(uint8_t *)((char *)s8 + 791);
    local_6d4 = t1;
    a3 = *(uint8_t *)((char *)s8 + 16);
    local_538 = t2;
    t2 = t9 << 12;
    local_6e4 = a3;
    local_630 = t2;
    a3 = *(uint8_t *)((char *)s8 + 770);
    t2 = local_6e0;
    local_554 = t3;
    local_570 = t4;
    t3 = t6 << 12;
    t4 = t7 << 12;
    t6 = local_514;
    local_6e8 = a3;
    local_5a8 = t3;
    a3 = t0 << 12;
    t3 = a0 << 16;
    t0 = t2 ^ 2;

    /* fragment 94: StackAccess */
    local_5c4 = t4;
    a0 = 2097152;
    t4 = v1 + v0;
    v0 = s2 & 15;
    s2 = local_518;
    t2 = a0;
    local_670 = t4;
    a0 = t6 << 28;
    t4 = local_6dc;
    v0 = v0 << 24;
    v0 = v0 + a0;
    a0 = s2 & 15;
    t6 = local_52c;
    a0 = a0 << 20;
    t0 = v0 + a0;
    v0 = t4 << 28;
    a0 = 264241152;
    v0 = v0 + a0;
    v0 = t2 + v0;
    a0 = t6 << 28;
    t2 = local_698;
    t6 = local_6b0;
    t1 = *(uint8_t *)((char *)s8 + 790);
    s2 = t2 << 24;
    t6 = t6 << 24;
    t2 = local_6ac;
    local_6b0 = t6;
    t6 = local_6c4;
    local_58c = t5;

    /* fragment 95: Arithmetic */
    v1 = s3 & 15;
    t5 = t8 << 12;
    s3 = t2 << 31;

    /* fragment 96: StackAccess */
    t2 = local_530;
    t8 = s1 << 31;
    local_608 = t5;
    t6 = t6 << 31;
    t5 = s0 << 24;
    local_6d8 = t1;
    local_654 = t3;
    t1 = *(uint8_t *)((char *)s8 + 762);
    local_674 = t5;
    local_694 = t8;
    local_698 = s2;
    local_6ac = s3;
    v1 = v1 << 24;
    local_6c4 = t6;
    t6 = local_62c;
    v1 = v1 + a0;
    a0 = t2 & 15;
    a0 = a0 << 20;
    t2 = v1 + a0;
    v1 = t6 & 15;
    s2 = local_600;
    t6 = v1 << 16;
    local_62c = t6;
    t6 = local_5d0;
    t7 = local_5a4;
    v1 = s2 & 15;
    s2 = v1 << 16;
    v1 = t6 & 15;
    s1 = v1 << 16;
    v1 = t7 & 15;

    /* fragment 97: StackAccess */
    t7 = local_588;
    t8 = v1 << 16;
    s3 = local_658;
    v1 = t7 & 15;
    t7 = local_56c;
    t6 = v1 << 16;
    t1 = t1 & 7;
    v1 = t7 & 15;
    t7 = local_550;
    t5 = v1 << 16;
    t9 = local_548;
    v1 = t7 & 15;
    t7 = local_534;
    t4 = v1 << 16;
    local_600 = s2;
    v1 = t7 & 15;
    t7 = local_6c8;
    t3 = v1 << 16;
    v1 = s3 & 15;
    t7 = t7 << 24;
    local_56c = t7;
    t7 = a1 + v0;
    s3 = local_4e8;
    local_588 = t7;
    t7 = local_51c;
    s3 = s3 << 24;
    local_4e8 = s3;
    v0 = t7 & 15;
    t7 = t1 << 15;
    s3 = local_628;

    /* fragment 98: StackAccess */
    local_5a4 = t7;
    t7 = *(uint8_t *)((char *)s8 + 760);
    s2 = local_650;
    v0 = v0 << 16;
    local_5d0 = t7;
    t7 = v1 << 20;
    v1 = s3 & 15;
    s3 = v1 << 20;
    v1 = t9 << 28;
    t9 = local_54c;
    s4 = s4 + v1;
    t1 = s2 << 28;
    v1 = t9 & 15;
    v1 = v1 << 20;
    v1 = s4 + v1;
    s4 = local_4ec;
    s2 = local_624;
    t0 = t0 + v0;
    s4 = s4 << 18;
    local_4ec = s4;
    s4 = local_500;
    t2 = t2 + t3;
    t4 = v1 + t4;
    s4 = s4 << 24;
    local_500 = s4;
    s4 = local_5f8;
    s2 = s2 << 28;
    a0 = s4 & 15;
    s4 = local_5e4;
    s0 = a0 << 20;

    /* fragment 99: Arithmetic */
    t9 = s4 << 28;

    /* fragment 100: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 101: StackAccess */
    a1 = local_504;
    t3 = local_5a0;
    s4 = s4 << 12;
    a1 = a1 << 18;
    local_504 = a1;
    a1 = local_5c8;
    s4 = s4 & 65535;
    v0 = a1 & 15;
    a1 = local_5c0;
    v0 = v0 << 20;
    a0 = a1 << 28;
    a1 = local_5b8;
    a1 = a1 & 15;
    a1 = a1 << 24;
    a0 = a1 + a0;
    a1 = a0 + v0;
    a0 = a3 & 65535;
    local_514 = a0;
    a0 = local_520;
    v0 = t3 & 15;
    t3 = local_59c;
    a0 = a0 & 15;
    local_518 = a0;
    a0 = t3 << 28;
    s7 = s7 + a0;
    a0 = local_53c;
    v0 = v0 << 20;
    s7 = s7 + v0;
    a0 = a0 & 15;
    local_51c = a0;

    /* fragment 102: StackAccess */
    a0 = local_584;
    s7 = s7 + t8;
    t8 = local_5f0;
    v0 = a0 & 15;
    a0 = local_580;
    v0 = v0 << 20;
    t3 = local_538;
    v1 = a0 << 28;
    a0 = local_554;
    s6 = s6 + v1;
    s6 = s6 + v0;
    local_520 = a0;
    a0 = local_558;
    s6 = s6 + t6;
    t6 = local_648;
    a0 = a0 & 15;
    local_52c = a0;
    a0 = local_570;
    a1 = a1 + s1;
    t2 = t2 + t3;
    local_530 = a0;
    a0 = local_568;
    v0 = a0 & 15;
    a0 = local_564;
    v0 = v0 << 20;
    v1 = a0 << 28;
    s5 = s5 + v1;
    v1 = t8 & 15;
    v1 = v1 << 24;
    v1 = v1 + t9;

    /* fragment 103: StackAccess */
    t9 = local_620;
    s5 = s5 + v0;
    v0 = t6 & 15;
    a0 = t9 & 15;
    v0 = v0 << 24;
    v0 = v0 + t1;
    a0 = a0 << 24;
    t1 = local_58c;
    t9 = local_5c4;
    s5 = s5 + t5;
    v0 = v0 + t7;
    t5 = local_574;
    t7 = local_5a8;
    t6 = local_590;
    t8 = local_5ac;
    a0 = a0 + s2;
    s2 = local_5d8;
    a3 = local_638;
    v1 = v1 + s0;
    s0 = s2 & 15;
    a3 = a3 & 15;
    local_538 = a3;
    a3 = local_654;
    s2 = local_600;
    a0 = a0 + s3;
    v0 = v0 + a3;
    a3 = local_664;
    v1 = v1 + s2;
    local_534 = v1;
    a3 = a3 & 15;

    /* fragment 104: StackAccess */
    v1 = local_674;
    local_53c = a3;
    a3 = local_670;
    s3 = local_62c;
    s1 = local_608;
    a3 = a3 + v1;
    v1 = local_678;
    local_548 = a3;
    s2 = local_610;
    a3 = v1 << 18;
    local_54c = a3;
    v1 = local_698;
    a3 = local_694;
    a0 = a0 + s3;
    s3 = local_630;
    a3 = a3 + v1;
    v1 = local_69c;
    local_550 = a3;
    s6 = s6 + t1;
    a3 = v1 << 18;
    local_554 = a3;
    v1 = local_6b0;
    a3 = local_6ac;
    s7 = s7 + t7;
    a1 = a1 + t9;
    a3 = a3 + v1;
    v1 = local_6b4;
    local_558 = a3;
    v0 = v0 + s4;
    a3 = v1 << 18;

    /* fragment 105: StackAccess */
    local_564 = a3;
    v1 = local_56c;
    a3 = local_6c4;
    a0 = a0 + s3;
    t6 = t6 & 15;
    a3 = a3 + v1;
    v1 = local_6cc;
    local_568 = a3;
    s2 = s2 & 15;
    a3 = v1 << 18;
    local_56c = a3;
    a3 = local_588;
    v1 = local_5a4;
    t6 = t6 << 8;
    t6 = s6 + t6;
    a3 = a3 + v1;
    v1 = local_434;
    local_570 = a3;
    a3 = local_6e4;
    v1 = v1 << 18;
    local_434 = v1;
    v1 = local_438;
    a3 = a3 << 13;
    local_574 = a3;
    v1 = v1 << 12;
    local_438 = v1;
    v1 = local_448;
    a3 = local_6e8;
    s2 = s2 << 8;
    v1 = v1 << 18;

    /* fragment 106: StackAccess */
    local_448 = v1;
    v1 = local_44c;
    a3 = a3 & 7;
    local_580 = a3;
    v1 = v1 << 12;
    local_44c = v1;
    v1 = local_458;
    a3 = local_4e8;
    t8 = t8 & 15;
    v1 = v1 << 18;
    local_458 = v1;
    v1 = local_45c;
    t5 = t5 & 15;
    t8 = t8 << 8;
    v1 = v1 << 12;
    local_45c = v1;
    v1 = local_468;
    s0 = s0 << 8;
    t8 = s7 + t8;
    v1 = v1 << 18;
    local_468 = v1;
    v1 = local_46c;
    t5 = t5 << 8;
    a1 = a1 + s0;
    v1 = v1 << 12;
    local_46c = v1;
    v1 = local_478;
    v1 = v1 << 18;
    local_478 = v1;
    v1 = local_47c;

    /* fragment 107: Arithmetic */
    v1 = v1 << 12;

    /* fragment 108: StackAccess */
    local_47c = v1;
    v1 = local_49c;
    v1 = v1 << 18;
    local_49c = v1;
    v1 = local_4a0;
    v1 = v1 << 12;
    local_4a0 = v1;
    v1 = local_4ec;
    v1 = a3 + v1;
    local_4e8 = v1;
    v1 = local_4f0;
    a3 = local_500;
    v1 = v1 << 12;
    local_4ec = v1;
    v1 = local_504;
    v1 = a3 + v1;
    a3 = local_514;
    local_4f0 = v1;
    v1 = local_508;
    t0 = t0 + a3;
    a3 = local_518;
    v1 = v1 << 12;
    local_500 = v1;
    v1 = a3 << 8;
    a3 = local_51c;
    local_504 = v1;
    v1 = local_524;
    t3 = a3 << 8;
    a3 = local_520;
    v1 = v1 << 4;

    /* fragment 109: StackAccess */
    local_508 = v1;
    v1 = local_540;
    t4 = t4 + a3;
    a3 = local_52c;
    v1 = v1 << 4;
    local_514 = v1;
    v1 = a3 << 8;
    local_518 = v1;
    v1 = local_55c;
    a3 = local_530;
    t2 = t2 + t3;
    v1 = v1 << 4;
    local_51c = v1;
    v1 = local_578;
    s5 = s5 + a3;
    a3 = local_538;
    v1 = v1 << 4;
    local_520 = v1;
    v1 = local_594;
    s3 = a3 << 8;
    local_524 = s3;
    t1 = v1 << 4;
    v1 = local_5b0;
    t5 = s5 + t5;
    t1 = t1 & 255;
    t7 = v1 << 4;
    v1 = local_5e0;
    t7 = t7 & 255;
    t8 = t8 + t7;
    t9 = v1 << 4;

    /* fragment 110: StackAccess */
    v1 = local_534;
    t1 = t6 + t1;
    t9 = t9 & 255;
    v1 = v1 + s1;
    s1 = local_60c;
    s3 = local_634;
    a3 = local_53c;
    local_52c = v0;
    v0 = local_668;
    s4 = a3 << 8;
    v1 = v1 + s2;
    a3 = v0 << 4;
    local_530 = a3;
    v0 = local_54c;
    a3 = local_548;
    a1 = a1 + t9;
    s1 = s1 << 4;
    a3 = a3 + v0;
    v0 = local_67c;
    local_534 = a3;
    a3 = local_550;
    v0 = v0 << 12;
    local_538 = v0;
    v0 = local_688;
    s3 = s3 << 4;
    s1 = s1 & 255;
    v0 = v0 << 6;
    local_53c = v0;
    v0 = local_554;
    s3 = s3 & 255;

    /* fragment 111: Arithmetic */
    a3 = a3 + v0;

    /* fragment 112: StackAccess */
    v0 = local_6a0;
    local_540 = a3;
    a3 = local_558;
    v0 = v0 << 12;
    local_548 = v0;
    v0 = local_564;
    a3 = a3 + v0;
    v0 = local_6b8;
    local_54c = a3;
    a3 = local_568;
    v0 = v0 << 12;
    local_550 = v0;
    v0 = local_56c;
    a3 = a3 + v0;
    v0 = local_6d0;
    local_554 = a3;
    a3 = local_570;
    v0 = v0 << 12;
    local_558 = v0;
    v0 = local_574;
    a3 = a3 + v0;
    local_55c = a3;
    a3 = local_580;
    a3 = a3 << 8;
    local_564 = a3;
    v0 = *(uint8_t *)((char *)s8 + 3516);
    a3 = local_434;
    local_568 = v0;
    v0 = local_438;
    a3 = a3 + v0;

    /* fragment 113: StackAccess */
    v0 = local_43c;
    local_434 = a3;
    a3 = local_448;
    v0 = v0 << 6;
    local_438 = v0;
    v0 = local_44c;
    v0 = a3 + v0;
    local_43c = v0;
    v0 = local_450;
    a3 = local_458;
    v0 = v0 << 6;
    local_448 = v0;
    v0 = local_45c;
    v0 = a3 + v0;
    local_44c = v0;
    v0 = local_460;
    a3 = local_468;
    v0 = v0 << 6;
    local_450 = v0;
    v0 = local_46c;
    v0 = a3 + v0;
    local_458 = v0;
    v0 = local_470;
    a3 = local_478;
    v0 = v0 << 6;
    local_45c = v0;
    v0 = local_47c;
    v0 = a3 + v0;
    local_460 = v0;
    v0 = local_480;

    /* fragment 114: StackAccess */
    a3 = local_49c;
    v0 = v0 << 6;
    local_468 = v0;
    v0 = local_4a0;
    v0 = a3 + v0;
    local_46c = v0;
    v0 = local_4a4;
    v0 = v0 << 6;
    local_470 = v0;
    v0 = local_4d4;
    a3 = local_4e8;
    s6 = local_538;
    v0 = v0 << 12;
    local_478 = v0;
    v0 = local_4d8;
    local_4e8 = v1;
    v1 = local_68c;
    v0 = v0 << 6;
    local_47c = v0;
    v0 = local_4ec;
    v1 = v1 << 3;
    t3 = local_514;
    v0 = a3 + v0;
    local_480 = v0;
    v0 = local_4f8;
    a3 = local_4f0;
    s0 = local_530;
    v0 = v0 << 6;
    local_49c = v0;
    v0 = local_500;

    /* fragment 115: StackAccess */
    s5 = local_520;
    s2 = local_440;
    v0 = a3 + v0;
    a3 = local_504;
    local_4a0 = v0;
    v0 = local_50c;
    t0 = t0 + a3;
    a3 = local_518;
    v0 = v0 << 6;
    local_4a4 = v0;
    t4 = t4 + a3;
    a3 = local_51c;
    v0 = local_508;
    t2 = t2 + t3;
    local_4d8 = a3;
    a3 = local_524;
    local_4d4 = v0;
    v0 = local_52c;
    a0 = a0 + a3;
    a3 = local_534;
    s4 = v0 + s4;
    v0 = local_680;
    s6 = a3 + s6;
    a3 = local_53c;
    s7 = v0 << 6;
    v0 = 37376;
    local_4f0 = v1;
    v0 = a3 + v0;
    v1 = local_548;
    a3 = local_540;

    /* fragment 116: Arithmetic */
    s2 = s2 - 1;
    s6 = s6 + s7;
    v1 = a3 + v1;

    /* fragment 117: StackAccess */
    local_4f8 = v1;
    v1 = local_6a4;
    a3 = local_54c;
    s5 = t5 + s5;
    v1 = v1 << 6;
    local_500 = v1;
    v1 = local_550;
    a0 = a0 + s3;
    s4 = s4 + s0;
    v1 = a3 + v1;
    local_504 = v1;
    v1 = local_6bc;
    a3 = local_554;
    v1 = v1 << 6;
    local_508 = v1;
    v1 = local_558;
    v1 = a3 + v1;
    local_50c = v1;
    v1 = local_6d4;
    a3 = local_55c;
    v1 = v1 << 6;
    local_514 = v1;
    v1 = local_564;
    a3 = a3 + v1;
    v1 = local_5d0;
    local_518 = a3;
    a3 = local_434;
    v1 = v1 << 4;
    local_51c = v1;
    v1 = local_438;

    /* fragment 118: Arithmetic */
    a3 = a3 + v1;

    /* fragment 119: StackAccess */
    local_434 = a3;
    v1 = local_43c;
    a3 = local_448;
    v1 = v1 + a3;
    local_438 = v1;
    a3 = local_450;
    v1 = local_44c;
    v1 = v1 + a3;
    local_43c = v1;
    a3 = local_45c;
    v1 = local_458;
    v1 = v1 + a3;
    local_448 = v1;
    v1 = local_460;
    a3 = local_468;
    t3 = local_544;
    t7 = local_5b4;
    v1 = v1 + a3;
    local_44c = v1;
    a3 = local_470;
    v1 = local_46c;
    t3 = t3 & 15;
    local_470 = t2;
    v1 = v1 + a3;
    local_450 = v1;
    a3 = local_47c;
    v1 = local_478;
    local_478 = t3;
    t2 = local_560;
    v1 = v1 + a3;

    /* fragment 120: StackAccess */
    local_458 = v1;
    a3 = local_49c;
    v1 = local_480;
    t2 = t2 & 15;
    t7 = t7 & 15;
    v1 = v1 + a3;
    local_45c = v1;
    a3 = local_4a4;
    v1 = local_4a0;
    local_49c = t2;
    v1 = v1 + a3;
    local_460 = v1;
    v1 = local_4d4;
    local_4d4 = t7;
    a3 = t0 + v1;
    local_468 = a3;
    a3 = local_4d8;
    t0 = local_528;
    t3 = t4 + a3;
    local_47c = t3;
    t4 = local_598;
    t3 = local_57c;
    t0 = t0 & 15;
    t4 = t4 & 15;
    t3 = t3 & 15;
    local_46c = t0;
    local_4a0 = t3;
    local_4a4 = t4;
    t7 = local_5e8;
    a3 = local_4f0;

    /* fragment 121: StackAccess */
    t6 = local_500;
    t3 = s2 << 16;
    v0 = v0 + a3;
    a3 = local_4f8;
    t4 = local_444;
    t9 = t7 & 15;
    s2 = a3 + t6;
    a3 = local_504;
    t6 = local_508;
    t7 = local_430;
    t5 = local_454;
    s7 = a3 + t6;
    a3 = local_50c;
    t6 = local_514;
    t2 = t7 - 1;
    v1 = local_4e8;
    t6 = a3 + t6;
    local_4d8 = t6;
    a3 = local_518;
    t6 = local_51c;
    local_4e8 = t2;
    t2 = local_484;
    t6 = a3 + t6;
    a3 = local_434;
    local_4f0 = t6;
    t0 = local_4ac;
    t7 = a3 + t4;
    a3 = local_438;
    t4 = local_464;
    local_4ec = t3;

    /* fragment 122: Arithmetic */
    t6 = a3 + t5;

    /* fragment 123: StackAccess */
    a3 = local_43c;
    v1 = v1 + s1;
    s3 = local_640;
    t5 = a3 + t4;
    a3 = local_448;
    t4 = local_474;
    s1 = local_618;
    s0 = local_66c;
    t4 = a3 + t4;
    a3 = local_44c;
    a1 = a1 + t9;
    s1 = s1 & 15;
    t3 = a3 + t2;
    a3 = local_450;
    t2 = local_4a8;
    s3 = s3 & 15;
    s0 = s0 & 15;
    t2 = a3 + t2;
    a3 = t0 << 15;
    local_4a8 = a3;
    t0 = local_4c4;
    a3 = t0 << 14;
    t0 = local_4c8;
    local_4ac = a3;
    a3 = t0 << 13;
    t0 = local_4cc;
    local_4c4 = a3;
    a3 = t0 << 7;
    t0 = local_4d0;
    local_4c8 = a3;

    /* fragment 124: StackAccess */
    a3 = local_458;
    t0 = t0 << 1;
    local_4cc = t0;
    t0 = local_4e4;
    t0 = a3 + t0;
    local_480 = t0;
    a3 = local_45c;
    t0 = local_4fc;
    t0 = a3 + t0;
    local_434 = t0;
    a3 = local_460;
    t0 = local_510;
    t0 = a3 + t0;
    local_438 = t0;
    a3 = local_468;
    t0 = local_46c;
    t0 = a3 + t0;
    local_43c = t0;
    a3 = local_470;
    t0 = local_478;
    t0 = a3 + t0;
    local_444 = t0;
    a3 = local_47c;
    t0 = local_49c;
    t0 = a3 + t0;
    a3 = local_4a0;
    local_448 = t0;
    t0 = s5 + a3;
    a3 = local_4a4;
    local_44c = t0;

    /* fragment 125: Arithmetic */
    t0 = t1 + a3;

    /* fragment 126: StackAccess */
    a3 = local_4d4;
    local_450 = t0;
    a3 = t8 + a3;
    local_454 = a3;
    local_458 = a1;
    a1 = v1 + s1;
    local_45c = a1;
    v1 = local_4e8;
    a1 = a0 + s3;
    a0 = local_4ec;
    t1 = local_684;
    local_460 = a1;
    a0 = v1 + a0;
    local_468 = a0;
    a0 = s6 + t1;
    t1 = local_690;
    local_46c = a0;
    v1 = local_4d8;
    a0 = v0 + t1;
    t1 = local_6a8;
    local_484 = a0;
    v0 = local_568;
    a0 = s2 + t1;
    t1 = local_6c0;
    local_470 = a0;
    a1 = s4 + s0;
    a0 = s7 + t1;
    t1 = local_6d8;
    local_474 = a0;
    local_464 = a1;

    /* fragment 127: Arithmetic */
    a0 = v1 + t1;

    /* fragment 128: StackAccess */
    v1 = local_4f0;
    local_478 = a0;
    v1 = v1 + 6177;
    local_47c = v1;
    v1 = 7;

    /* fragment 129: Branch */
    a3 = local_700;
    if (v0 == v1) { goto H265E_T32V_SliceInit0xe668; }

    /* fragment 130: Arithmetic */
    v0 = a2 + 1216;
    s2 = t7 & 255;

H265E_T32V_SliceInit0x1b3c:
    /* fragment 131: Arithmetic */
    s1 = t6 & 255;
    s0 = t5 & 255;
    t9 = t4 & 255;
    t8 = t3 & 255;
    t1 = t2 & 255;
    a0 = t7 >> 24;
    v1 = t6 >> 24;
    a3 = t5 >> 24;
    a2 = t4 >> 24;
    a1 = t3 >> 24;
    t0 = t2 >> 24;
    a0 = s2 + a0;
    v1 = s1 + v1;
    a3 = s0 + a3;
    a2 = t9 + a2;
    a1 = t8 + a1;
    t0 = t1 + t0;
    s2 = (t7 >> 8) & 0xff;
    s1 = (t6 >> 8) & 0xff;
    t8 = (t5 >> 8) & 0xff;
    s0 = (t4 >> 8) & 0xff;
    t9 = (t3 >> 8) & 0xff;
    t1 = (t2 >> 8) & 0xff;
    a0 = a0 + 216;
    v1 = v1 + 220;
    a3 = a3 + 224;
    a2 = a2 + 228;
    a1 = a1 + 1;
    t0 = t0 + 5;
    a3 = a3 + t8;

    /* fragment 132: Arithmetic */
    a0 = a0 + s2;
    s3 = (t7 >> 16) & 0xff;
    v1 = v1 + s1;
    s2 = (t6 >> 16) & 0xff;
    a2 = a2 + s0;
    s1 = (t4 >> 16) & 0xff;
    a1 = a1 + t9;
    s0 = (t3 >> 16) & 0xff;
    t0 = t0 + t1;
    t9 = (t2 >> 16) & 0xff;
    t8 = (t5 >> 16) & 0xff;
    t1 = 2147942400;
    a2 = a2 + s1;
    a1 = a1 + s0;
    t0 = t0 + t9;
    a0 = a0 + s3;
    v1 = v1 + s2;
    t8 = a3 + t8;
    a0 = a0 << 20;
    a3 = a2 << 20;
    t9 = t1 + 216;
    a2 = a1 << 20;
    v1 = v1 << 20;
    a1 = t0 << 20;
    s0 = t1 + 220;
    t8 = t8 << 20;
    s1 = t1 + 224;
    s2 = t1 + 228;
    s3 = t1 + 256;
    t0 = t1 + 260;

    /* fragment 133: Arithmetic */
    a0 = a0 | t9;
    v1 = v1 | s0;
    t8 = t8 | s1;
    a3 = a3 | s2;
    a2 = a2 | s3;
    a1 = a1 | t0;

    /* fragment 134: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = t7;
    *(uint32_t *)((char *)v0 + 4) = a0;
    *(uint32_t *)((char *)v0 + 8) = t6;
    *(uint32_t *)((char *)v0 + 12) = v1;
    *(uint32_t *)((char *)v0 + 16) = t5;
    *(uint32_t *)((char *)v0 + 20) = t8;
    *(uint32_t *)((char *)v0 + 24) = t4;
    *(uint32_t *)((char *)v0 + 28) = a3;
    *(uint32_t *)((char *)v0 + 32) = t3;
    *(uint32_t *)((char *)v0 + 36) = a2;
    *(uint32_t *)((char *)v0 + 40) = t2;
    *(uint32_t *)((char *)v0 + 44) = a1;
    v1 = *(uint8_t *)((char *)s8 + 3516);
    a0 = 6;

    /* fragment 135: Branch */
    int _bc_v1_135 = v1 == a0;
    a0 = local_4ac;
    if (_bc_v1_135) { goto H265E_T32V_SliceInit0xe608; }

    /* fragment 136: Arithmetic */
    s7 = v0 + 48;

H265E_T32V_SliceInit0x1c88:
    /* fragment 137: Arithmetic */
    v0 = 7;

    /* fragment 138: Branch */
    int _bc_v1_138 = v1 == v0;
    v0 = local_6f4;
    if (_bc_v1_138) { goto H265E_T32V_SliceInit0xe578; }

    /* fragment 139: StackAccess */
    a1 = local_438;

H265E_T32V_SliceInit0x1c98:
    /* fragment 140: StackAccess */
    v0 = local_434;
    t2 = local_460;
    a2 = a1 >> 24;
    local_49c = a2;
    a2 = local_43c;
    a0 = v0 & 255;
    v0 = v0 >> 24;
    a3 = a2 & 255;
    local_4a0 = a3;
    a3 = local_444;
    t0 = a2 >> 24;
    s0 = t0;
    t0 = a3 & 255;
    local_4a4 = t0;
    t0 = local_448;
    a0 = a0 + v0;
    v0 = local_49c;
    t3 = t0 >> 24;
    local_4ac = t3;
    t3 = local_450;
    t1 = a3 >> 24;
    s1 = t1;
    t9 = t3 & 255;
    t1 = t0 & 255;
    v1 = a1 & 255;
    local_4cc = t9;
    t9 = local_45c;
    local_4a8 = t1;
    v1 = v1 + v0;
    t1 = local_44c;

    /* fragment 141: StackAccess */
    v0 = local_4a0;
    a1 = t9 >> 24;
    t5 = t1 & 255;
    local_4d4 = a1;
    v0 = v0 + s0;
    a1 = t2 & 255;
    s0 = local_4a4;
    local_4c4 = t5;
    local_4d8 = a1;
    t5 = local_454;
    a1 = local_468;
    t7 = t1 >> 24;
    s3 = t3 >> 24;
    s0 = s0 + s1;
    t4 = local_464;
    a3 = local_46c;
    a2 = local_474;
    s6 = t5 & 255;
    t6 = a1 & 255;
    t1 = local_470;
    local_4c8 = t7;
    local_4d0 = s3;
    t7 = local_458;
    s5 = t5 >> 24;
    local_4a4 = s0;
    t5 = a1 >> 24;
    a1 = local_478;
    s0 = local_4a8;
    s1 = local_4ac;
    v1 = v1 + 21;

    /* fragment 142: StackAccess */
    local_4a0 = v1;
    s1 = s0 + s1;
    local_4a8 = s1;
    s0 = local_4c4;
    s1 = local_4c8;
    s4 = t7 & 255;
    s3 = t7 >> 24;
    s0 = s0 + s1;
    local_4ac = s0;
    s1 = local_4d0;
    s0 = local_4cc;
    s3 = s4 + s3;
    s4 = local_4a4;
    s1 = s0 + s1;
    local_4c4 = s1;
    v1 = local_4c4;
    s1 = local_4d4;
    s0 = local_4d8;
    v1 = v1 + 41;
    local_4d0 = v1;
    v1 = local_450;
    s2 = t9 & 255;
    t9 = t2 >> 24;
    local_4d4 = v1;
    v1 = local_454;
    s1 = s2 + s1;
    t9 = s0 + t9;
    local_4d8 = v1;

    /* fragment 143: StackAccess */
    v1 = local_458;
    s0 = local_480;
    s2 = s4 + 29;
    s4 = local_4a8;
    t8 = t4 & 255;
    t2 = t1 & 255;
    t0 = a2 & 255;
    t7 = t4 >> 24;
    t3 = a3 >> 24;
    t4 = a3 & 255;
    a0 = a0 + 17;
    a3 = a2 >> 24;
    a2 = a1 & 255;
    t1 = t1 >> 24;
    a1 = a1 >> 24;
    s5 = s6 + s5;
    t7 = t8 + t7;
    t5 = t6 + t5;
    t3 = t4 + t3;
    t1 = t2 + t1;
    a3 = t0 + a3;
    a1 = a2 + a1;
    t0 = s0 >> 16;
    a2 = s0 & 255;
    local_49c = a0;
    t2 = local_434;
    t4 = local_438;
    t6 = local_43c;
    local_4a4 = s2;

    /* fragment 144: StackAccess */
    t8 = local_444;
    s0 = s4 + 33;
    s2 = local_448;
    s4 = local_4ac;
    s6 = local_44c;
    local_4f0 = v1;
    v1 = local_45c;
    a2 = a2 + t0;
    t0 = local_4a4;
    local_4fc = v1;
    v1 = local_460;
    local_504 = v1;
    v1 = local_464;
    t8 = t0 + t8;
    local_50c = v1;
    v1 = local_468;
    t0 = local_448;
    local_4a4 = t8;
    local_514 = v1;
    v1 = local_46c;
    t8 = local_444;

    /* fragment 145: StackAccess */
    local_51c = v1;
    v1 = local_470;
    s4 = s4 + 37;
    local_520 = v1;
    v1 = local_474;
    s0 = s0 + s2;
    s6 = s4 + s6;
    local_524 = v1;
    v1 = local_478;
    local_528 = v1;
    v1 = local_47c;
    v0 = v0 + 25;
    v0 = v0 + t6;
    a0 = v1 & 255;
    local_52c = a0;
    a0 = v1 >> 24;
    v1 = local_4a0;
    local_530 = a0;
    a0 = local_49c;
    v1 = v1 + t4;
    t4 = local_438;
    a0 = a0 + t2;
    t2 = local_434;

    /* fragment 146: StackAccess */
    local_4a0 = t4;
    local_49c = t2;
    t6 = local_43c;
    local_4a8 = t4;
    local_4ac = s0;
    local_4c4 = s2;
    local_4c8 = s6;
    s6 = local_44c;
    t0 = local_4d4;
    s5 = s5 + 45;
    local_4cc = s4;
    s4 = local_4d0;
    s3 = s3 + 49;
    s1 = s1 + 53;
    s4 = s4 + t0;
    local_4d0 = s4;
    s4 = local_4d8;
    t9 = t9 + 57;
    t7 = t7 + 61;
    s4 = s5 + s4;
    s5 = local_4f0;
    t5 = t5 + 12;
    s0 = local_450;
    s3 = s3 + s5;
    s5 = local_4fc;
    local_4d8 = s4;
    local_4f0 = s3;

    /* fragment 147: Arithmetic */
    s1 = s1 + s5;

    /* fragment 148: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 149: Arithmetic */
    t9 = t9 + s5;

    /* fragment 150: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 151: StackAccess */
    local_4fc = s1;
    local_504 = t9;
    t7 = t7 + s5;
    s5 = local_514;
    t9 = local_460;
    s1 = local_45c;
    t4 = t5 + s5;
    local_50c = t7;
    t5 = local_468;
    t7 = local_464;
    local_4d4 = s6;
    local_4e4 = t0;
    local_4f8 = s3;
    local_500 = s1;
    local_508 = t2;
    local_510 = t9;
    local_514 = t4;
    local_518 = t7;
    s5 = local_51c;
    t3 = t3 + 20;
    t5 = local_520;
    s1 = t3 + s5;
    t3 = local_46c;

    /* fragment 152: Arithmetic */
    t1 = t1 + 28;
    t1 = t1 + t5;
    s6 = (t3 >> 16) & 0xff;

    /* fragment 153: StackAccess */
    t5 = local_524;
    t3 = local_484;
    t0 = local_528;
    t8 = a2 + 13;
    a2 = local_49c;
    a3 = a3 + 32;
    a1 = a1 + 36;
    s0 = a3 + t5;
    t9 = a1 + t0;
    s5 = t3 & 255;
    a1 = local_478;
    a3 = a0 + a2;
    s4 = t3 >> 8;
    a0 = local_4a0;
    t3 = local_470;
    a2 = v1 + a0;
    a0 = local_4a4;
    a1 = v0 + t6;
    t6 = local_4a8;
    v0 = local_4c4;
    t5 = local_474;
    a0 = a0 + t6;
    t6 = local_4ac;
    s2 = local_530;
    t2 = local_47c;
    v1 = t6 + v0;
    t6 = local_4c8;

    /* fragment 154: StackAccess */
    v0 = local_4cc;
    t7 = local_480;
    t0 = local_52c;
    t5 = local_4d4;
    v0 = t6 + v0;
    t6 = local_4d0;
    t0 = t0 + s2;
    t7 = t6 + t5;
    t5 = local_4e4;
    t6 = local_4d8;
    local_520 = t1;
    t1 = local_4f8;
    t6 = t6 + t5;
    t5 = local_4f0;
    local_51c = s5;
    s5 = local_500;
    t5 = t5 + t1;
    t1 = local_4fc;
    s1 = s1 + s6;
    t2 = t8 + t2;
    t1 = t1 + s5;
    local_49c = t1;
    t1 = local_504;
    s5 = local_508;
    s6 = local_49c;
    t3 = t9 + t3;
    s5 = t1 + s5;

    /* fragment 155: StackAccess */
    local_4a0 = s5;
    t1 = local_50c;
    s5 = local_510;
    t0 = t0 + s2;
    a2 = a2 & 1023;
    t1 = t1 + s5;
    local_4a4 = t1;
    s5 = local_518;
    t1 = local_514;
    a0 = a0 & 1023;
    t4 = s0 + t4;
    s5 = t1 + s5;
    t1 = local_520;
    local_4a8 = s5;
    s5 = local_51c;
    t1 = t1 + s3;
    s3 = s6 & 1023;
    s6 = local_4a0;
    s4 = s5 + s4;
    s5 = local_47c;
    t8 = s6 & 1023;
    s6 = local_4a4;
    s5 = local_4a8;
    local_4d4 = s3;
    s2 = s6 & 1023;
    s6 = local_488;
    s5 = s5 & 1023;
    t0 = t0 + t9;
    t9 = a2 << 20;

    /* fragment 156: Arithmetic */
    a2 = a0 << 20;

    /* fragment 157: StackAccess */
    a0 = local_4d4;
    a3 = a3 & 1023;
    a1 = a1 & 1023;
    local_4f8 = s5;
    t6 = t6 & 1023;
    s5 = s4 + 24;
    s4 = t3 & 1023;
    v1 = v1 & 1023;
    v0 = v0 & 1023;
    t7 = t7 & 1023;
    t5 = t5 & 1023;
    s3 = s6 + 4;
    local_4fc = s4;
    s6 = t4 & 1023;
    s4 = a1 << 20;
    t4 = t2 << 20;
    t6 = t6 << 20;
    t2 = a3 << 20;
    local_49c = t4;
    a3 = v1 << 20;
    t4 = v0 << 20;
    local_4a0 = t2;
    v0 = a0 << 20;
    t2 = t7 << 20;
    local_4a8 = s4;
    t8 = t8 << 20;
    s4 = t6;
    s2 = s2 << 20;
    t6 = t5 << 20;
    local_4a4 = t9;

    /* fragment 158: StackAccess */
    local_4ac = a2;
    local_4c4 = a3;
    local_4c8 = t4;
    local_4cc = t2;
    local_4d0 = t6;
    local_4d4 = v0;
    local_4d8 = t8;
    local_4e4 = s2;
    a0 = local_4f8;
    v1 = 2147942400;
    v1 = v1 | 268;
    t6 = a0 << 20;
    a0 = local_49c;
    t4 = s5 << 20;
    s5 = local_4ac;
    a3 = a0 | v1;
    a0 = local_4a0;
    v1 = 2147942400;
    v1 = v1 | 272;
    a2 = a0 | v1;
    a0 = local_4a4;
    v1 = 2147942400;
    v1 = v1 | 276;
    a1 = a0 | v1;
    a0 = local_4a8;
    v1 = 2147942400;
    v1 = v1 | 280;
    a0 = a0 | v1;
    v1 = 2147942400;
    v1 = v1 | 284;

    /* fragment 159: Arithmetic */
    v1 = s5 | v1;

    /* fragment 160: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 161: Arithmetic */
    v0 = 2147942400;
    t1 = t1 & 1023;
    v0 = v0 | 288;
    v0 = s5 | v0;
    t3 = t1 << 20;

    /* fragment 162: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 163: StackAccess */
    t1 = local_4fc;
    t2 = s6 << 20;
    s6 = 2147942400;
    s6 = s6 | 292;
    s5 = s5 | s6;
    t1 = t1 << 20;
    s6 = local_4cc;
    local_4f8 = t1;
    t1 = 2147942400;
    t1 = t1 | 296;
    s6 = s6 | t1;
    t1 = s4;
    s4 = 2147942400;
    s4 = s4 | 300;
    t1 = t1 | s4;
    local_49c = t1;
    t1 = local_4d0;
    s4 = 2147942400;
    s4 = s4 | 304;
    s4 = t1 | s4;
    t1 = local_4d4;
    local_4a0 = s4;
    s4 = 2147942400;
    s4 = s4 | 308;
    s0 = 2147942400;
    s4 = t1 | s4;
    s1 = s1 & 1023;
    t1 = local_4d8;
    s2 = s0 + 20;
    t5 = s1 << 20;

    /* fragment 164: StackAccess */
    local_4a4 = s4;
    s4 = 2147942400;
    t5 = t5 | s2;
    s4 = s4 | 312;
    s2 = local_480;
    t1 = t1 | s4;
    local_4a8 = t1;
    t1 = local_4e4;
    *(uint32_t *)((char *)s7 + 0) = s2;
    s4 = 2147942400;
    *(uint32_t *)((char *)s7 + 4) = a3;
    a3 = local_434;
    s3 = s3 << 20;
    s4 = s4 | 316;
    local_4f0 = s3;
    t1 = t1 | s4;
    *(uint32_t *)((char *)s7 + 8) = a3;
    local_4ac = t1;
    *(uint32_t *)((char *)s7 + 12) = a2;
    t1 = local_4f0;
    a2 = local_438;
    s4 = 2147942400;
    t8 = s0 + 32;
    s4 = s4 | 4;
    s4 = t1 | s4;
    t2 = t2 | t8;
    t1 = local_4f8;
    *(uint32_t *)((char *)s7 + 16) = a2;
    *(uint32_t *)((char *)s7 + 20) = a1;
    a2 = local_43c;

    /* fragment 165: StackAccess */
    t8 = local_444;
    s2 = local_448;
    *(uint32_t *)((char *)s7 + 24) = a2;
    *(uint32_t *)((char *)s7 + 28) = a0;
    *(uint32_t *)((char *)s7 + 32) = t8;
    *(uint32_t *)((char *)s7 + 36) = v1;
    *(uint32_t *)((char *)s7 + 40) = s2;
    *(uint32_t *)((char *)s7 + 44) = v0;
    v0 = local_44c;
    t0 = t0 << 20;
    s3 = s0 + 12;
    *(uint32_t *)((char *)s7 + 48) = v0;
    s1 = s0 + 24;
    t9 = s0 + 28;
    t7 = s0 + 36;
    v0 = local_454;
    a2 = local_49c;
    t0 = t0 | s0;
    s0 = local_450;
    *(uint32_t *)((char *)s7 + 52) = s5;
    t6 = t6 | s3;
    *(uint32_t *)((char *)s7 + 56) = s0;
    s3 = local_458;
    *(uint32_t *)((char *)s7 + 60) = s6;
    *(uint32_t *)((char *)s7 + 64) = v0;
    *(uint32_t *)((char *)s7 + 68) = a2;
    a2 = local_4a0;
    *(uint32_t *)((char *)s7 + 72) = s3;
    t4 = t4 | s1;
    *(uint32_t *)((char *)s7 + 76) = a2;

    /* fragment 166: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 167: StackAccess */
    a2 = local_4a4;
    t3 = t3 | t9;
    *(uint32_t *)((char *)s7 + 80) = s1;
    t9 = local_460;
    *(uint32_t *)((char *)s7 + 84) = a2;
    t1 = t1 | t7;
    a2 = local_4a8;
    t7 = local_464;
    *(uint32_t *)((char *)s7 + 88) = t9;
    *(uint32_t *)((char *)s7 + 92) = a2;
    *(uint32_t *)((char *)s7 + 96) = t7;
    a2 = local_4ac;
    s6 = local_488;
    a1 = local_468;
    a3 = local_46c;
    v0 = 1;
    *(uint32_t *)((char *)s7 + 100) = a2;
    *(uint32_t *)((char *)s7 + 104) = s6;
    *(uint32_t *)((char *)s7 + 108) = s4;
    *(uint32_t *)((char *)s7 + 112) = v0;
    v0 = 2157379584;
    v0 = v0 + 8;
    *(uint32_t *)((char *)s7 + 116) = v0;
    a0 = local_484;
    *(uint32_t *)((char *)s7 + 120) = a1;
    v0 = local_470;
    *(uint32_t *)((char *)s7 + 124) = t6;
    a1 = local_478;
    *(uint32_t *)((char *)s7 + 128) = a3;
    s5 = local_47c;

    /* fragment 168: MemoryAccess */
    *(uint32_t *)((char *)s7 + 132) = t5;
    t5 = local_474;
    *(uint32_t *)((char *)s7 + 136) = a0;
    *(uint32_t *)((char *)s7 + 140) = t4;
    *(uint32_t *)((char *)s7 + 144) = v0;
    *(uint32_t *)((char *)s7 + 148) = t3;
    *(uint32_t *)((char *)s7 + 152) = t5;
    *(uint32_t *)((char *)s7 + 156) = t2;
    *(uint32_t *)((char *)s7 + 160) = a1;
    *(uint32_t *)((char *)s7 + 164) = t1;
    *(uint32_t *)((char *)s7 + 168) = s5;
    *(uint32_t *)((char *)s7 + 172) = t0;
    a3 = *(uint8_t *)((char *)s8 + 765);
    v0 = *(uint8_t *)((char *)s8 + 1417);
    a2 = *(uint8_t *)((char *)s8 + 1416);
    a1 = *(uint8_t *)((char *)s8 + 1415);
    a3 = a3 << 7;
    a0 = *(uint8_t *)((char *)s8 + 1414);
    v0 = v0 & 1;
    v0 = v0 << 6;
    a3 = a3 & 255;
    a2 = a2 & 1;
    v1 = *(uint8_t *)((char *)s8 + 1413);
    a3 = a3 + v0;
    a2 = a2 << 5;
    a1 = a1 & 1;
    v0 = *(uint8_t *)((char *)s8 + 1412);
    a2 = a3 + a2;
    a1 = a1 << 4;
    a0 = a0 & 1;

    /* fragment 169: Arithmetic */
    a1 = a2 + a1;
    a0 = a0 << 3;
    v1 = v1 & 1;

    /* fragment 170: MemoryAccess */
    a3 = *(uint8_t *)((char *)s8 + 3270);
    a0 = a1 + a0;
    v1 = v1 << 2;
    v0 = v0 & 1;
    v1 = a0 + v1;
    v0 = v0 << 1;
    v0 = v1 + v0;
    a3 = a3 & 1;
    v0 = v0 + a3;
    t4 = (uintptr_t)&local_20;
    t8 = s7 + 176;
    local_20 = v0;
    t7 = s8 + 1418;
    s1 = s8 + 1570;
    s0 = t4;
    t9 = 3;

H265E_T32V_SliceInit0x25a0:
    /* fragment 171: Arithmetic */
    a3 = t7 + 10;
    t0 = s0;
    a2 = t7;
    t1 = 0;

H265E_T32V_SliceInit0x25b0:
    /* fragment 172: MemoryAccess */
    t2 = *(uint8_t *)((char *)a2 + 6);
    a0 = *(uint8_t *)((char *)a2 + 16);
    a1 = *(uint8_t *)((char *)a2 + 0);
    s2 = *(uint16_t *)((char *)a3 + 0);
    v1 = *(uint8_t *)((char *)a2 + 3);
    v0 = *(uint16_t *)((char *)a3 + 10);
    t6 = *(uint16_t *)((char *)a3 + 16);
    t5 = *(uint16_t *)((char *)a3 + 22);
    t2 = t2 & 1;
    a0 = a0 & 1;
    t3 = t2 << 4;
    v1 = v1 & 15;
    t2 = a1 & 15;
    s2 = s2 & 8191;
    a1 = a0 << 4;
    v0 = v0 & 8191;
    a0 = a1 + v1;
    t2 = t3 + t2;
    v0 = v0 << 5;
    t3 = s2 << 5;
    v1 = a0 + v0;
    a1 = t2 + t3;
    t6 = t6 << 18;
    v0 = t5 << 18;
    a0 = a1 + t6;
    v0 = v1 + v0;
    t1 = t1 + 1;
    *(uint32_t *)((char *)t0 + 4) = a0;
    *(uint32_t *)((char *)t0 + 16) = v0;
    a2 = a2 + 1;

    /* fragment 173: Arithmetic */
    a3 = a3 + 2;

    /* fragment 174: Branch */
    t0 = t0 + 4;
    if (t1 != t9) { goto H265E_T32V_SliceInit0x25b0; }

    /* fragment 175: Arithmetic */
    t7 = t7 + 38;

    /* fragment 176: Branch */
    s0 = s0 + 24;
    if (s1 != t7) { goto H265E_T32V_SliceInit0x25a0; }

    /* fragment 177: Arithmetic */
    v0 = 7;
    t9 = s8;
    s0 = t4;
    t2 = v0;

H265E_T32V_SliceInit0x2650:
    /* fragment 178: MemoryAccess */
    a0 = *(uint8_t *)((char *)t9 + 2027);
    a2 = *(uint8_t *)((char *)t9 + 2026);
    v1 = *(uint8_t *)((char *)t9 + 2031);
    v0 = *(uint8_t *)((char *)t9 + 2035);
    a3 = *(uint8_t *)((char *)t9 + 2039);
    t7 = *(uint8_t *)((char *)t9 + 2042);
    t1 = *(uint8_t *)((char *)t9 + 2028);
    a0 = a0 & 3;
    a1 = a0 << 1;
    s3 = *(uint8_t *)((char *)t9 + 2032);
    t5 = *(uint8_t *)((char *)t9 + 2045);
    a0 = a2 & 1;
    v1 = v1 & 3;
    t6 = *(uint8_t *)((char *)t9 + 2040);
    a0 = a1 + a0;
    s4 = *(uint8_t *)((char *)t9 + 2036);
    v1 = v1 << 3;
    v0 = v0 & 31;
    t3 = *(uint8_t *)((char *)t9 + 2043);
    v1 = a0 + v1;
    t0 = *(uint8_t *)((char *)t9 + 2029);
    a0 = a3 & 5;
    a1 = t7 & 7;
    v0 = v0 << 5;
    t1 = t1 & 3;
    t7 = *(uint8_t *)((char *)t9 + 2046);
    v0 = v1 + v0;
    a3 = *(uint8_t *)((char *)t9 + 2033);
    v1 = a0 << 3;
    t5 = t5 & 10;

    /* fragment 179: Arithmetic */
    t1 = t1 << 10;
    s3 = s3 & 3;
    a1 = a1 << 7;
    t1 = v0 + t1;
    a1 = v1 + a1;

    /* fragment 180: MemoryAccess */
    s2 = *(uint8_t *)((char *)t9 + 2037);
    s1 = *(uint8_t *)((char *)t9 + 2041);
    a0 = t5 << 15;
    v0 = t6 & 14;
    s3 = s3 << 12;
    s4 = s4 & 31;
    a2 = t1 + s3;
    a0 = a1 + a0;
    t6 = *(uint8_t *)((char *)t9 + 2030);
    t5 = *(uint8_t *)((char *)t9 + 2044);
    v0 = v0 << 3;
    a1 = t3 & 16;
    t1 = s4 << 14;
    t0 = t0 & 3;
    v1 = a0 + v0;
    t3 = *(uint8_t *)((char *)t9 + 2047);
    t1 = a2 + t1;
    a1 = a1 << 7;
    a0 = t7 & 19;
    t0 = t0 << 19;
    a3 = a3 & 3;
    v0 = v1 + a1;
    t7 = *(uint8_t *)((char *)t9 + 2034);
    t0 = t1 + t0;
    a0 = a0 << 15;
    v1 = s1 & 23;
    a3 = a3 << 21;
    a2 = s2 & 31;
    a3 = t0 + a3;
    a1 = v0 + a0;

    /* fragment 181: Arithmetic */
    a2 = a2 << 23;
    v0 = v1 << 3;
    t0 = t6 & 3;
    v1 = t5 & 25;
    a0 = a1 + v0;
    a2 = a3 + a2;
    v1 = v1 << 7;
    a3 = t0 << 28;
    v0 = t3 & 28;
    v1 = a0 + v1;
    a1 = a2 + a3;
    t7 = t7 << 30;
    v0 = v0 << 15;
    a0 = a1 + t7;
    v0 = v1 + v0;
    t2 = t2 - 1;

    /* fragment 182: MemoryAccess */
    *(uint32_t *)((char *)s0 + 100) = a0;
    *(uint32_t *)((char *)s0 + 104) = v0;
    t9 = t9 + 26;

    /* fragment 183: Branch */
    s0 = s0 + 8;
    if (t2 != 0) { goto H265E_T32V_SliceInit0x2650; }

    /* fragment 184: MemoryAccess */
    a3 = *(uint8_t *)((char *)s8 + 2049);
    v1 = *(uint8_t *)((char *)s8 + 2048);
    a0 = *(uint8_t *)((char *)s8 + 2050);
    a2 = *(uint8_t *)((char *)s8 + 2051);
    v0 = *(uint8_t *)((char *)s8 + 2074);
    a3 = a3 & 3;
    t0 = *(uint8_t *)((char *)s8 + 2075);
    a3 = a3 << 2;
    v1 = v1 & 3;
    a0 = a0 & 3;
    t7 = *(uint8_t *)((char *)s8 + 2076);
    a1 = *(uint8_t *)((char *)s8 + 2153);
    t6 = *(uint8_t *)((char *)s8 + 2154);
    v1 = a3 + v1;
    a0 = a0 << 4;
    a2 = a2 << 6;
    v1 = v1 + a0;
    a3 = *(uint8_t *)((char *)s8 + 2077);
    t5 = *(uint8_t *)((char *)s8 + 2155);
    a2 = a2 & 255;
    v0 = v0 & 3;
    a0 = *(uint8_t *)((char *)s8 + 2100);
    a2 = v1 + a2;
    t3 = *(uint8_t *)((char *)s8 + 2178);
    v0 = v0 << 8;
    t0 = t0 & 3;
    v1 = *(uint8_t *)((char *)s8 + 2101);
    local_954 = t2;
    v0 = a2 + v0;
    t2 = *(uint8_t *)((char *)s8 + 2179);

    /* fragment 185: Arithmetic */
    t0 = t0 << 10;
    a1 = a1 & 2;
    t7 = t7 & 3;
    t6 = t6 & 4;
    t6 = t6 + a1;

    /* fragment 186: MemoryAccess */
    a2 = *(uint8_t *)((char *)s8 + 2102);
    t1 = *(uint8_t *)((char *)s8 + 2180);
    v0 = v0 + t0;
    t7 = t7 << 12;
    a3 = a3 << 14;
    t5 = t5 & 6;
    t5 = t5 + t6;
    a1 = *(uint8_t *)((char *)s8 + 2103);
    t0 = *(uint8_t *)((char *)s8 + 2181);
    v0 = v0 + t7;
    a3 = a3 & 65535;
    t7 = a0 & 3;
    t3 = t3 & 8;
    v0 = v0 + a3;
    t3 = t3 + t5;
    a0 = *(uint8_t *)((char *)s8 + 2126);
    t9 = *(uint8_t *)((char *)s8 + 2204);
    s0 = v1 & 3;
    t7 = t7 << 16;
    t2 = t2 & 10;
    t2 = t2 + t3;
    v1 = *(uint8_t *)((char *)s8 + 2127);
    s1 = *(uint8_t *)((char *)s8 + 2205);
    t7 = v0 + t7;
    s0 = s0 << 18;
    a2 = a2 & 3;
    t1 = t1 & 12;
    t1 = t1 + t2;
    v0 = *(uint8_t *)((char *)s8 + 2128);
    a3 = *(uint8_t *)((char *)s8 + 2206);

    /* fragment 187: Arithmetic */
    t7 = t7 + s0;
    a2 = a2 << 20;
    a1 = a1 & 3;
    t0 = t0 & 14;
    a2 = t7 + a2;

    /* fragment 188: MemoryAccess */
    t5 = *(uint8_t *)((char *)s8 + 2207);
    t0 = t0 + t1;
    a1 = a1 << 22;
    a0 = a0 & 3;
    t9 = t9 & 16;
    a1 = a2 + a1;
    t3 = *(uint8_t *)((char *)s8 + 2129);
    a0 = a0 << 24;
    v1 = v1 & 3;
    t0 = t9 + t0;
    s1 = s1 & 18;
    a0 = a1 + a0;
    t0 = s1 + t0;
    v1 = v1 << 26;
    v0 = v0 & 3;
    a3 = a3 & 20;
    v1 = a0 + v1;
    v0 = v0 << 28;
    a3 = a3 + t0;
    t5 = t5 & 22;
    a3 = t5 + a3;
    v1 = v1 + v0;
    t3 = t3 << 30;
    a1 = *(uint8_t *)((char *)s8 + 3269);
    a2 = *(uint8_t *)((char *)s8 + 3515);
    v1 = v1 + t3;
    v0 = a3 << 3;
    local_c4 = v1;
    local_bc = 0;
    local_c8 = v0;

    /* fragment 189: MemoryAccess */
    a3 = *(uint8_t *)((char *)s8 + 2);
    v1 = *(uint8_t *)((char *)s8 + 11);
    t0 = 201326592;
    a0 = *(uint16_t *)((char *)s8 + 1410);
    a1 = a1 << 31;
    a2 = a2 & 31;
    a1 = a1 + t0;
    a2 = a2 << 21;
    v0 = *(uint8_t *)((char *)s8 + 3516);
    a1 = a1 + a2;
    v1 = v1 & 127;
    a3 = a3 ^ 2;
    a2 = 32768;
    t0 = v1 << 24;
    v1 = v1 << 17;
    a0 = a0 & 1023;
    v1 = t0 + v1;
    a0 = a0 << 3;
    a2 = a2 + a1;
    v0 = v0 ^ 6;
    a1 = local_440;
    v1 = v1 + a0;
    v0 = v0 < 1;
    a0 = local_430;
    v0 = v0 << 1;
    t0 = 196608;
    t7 = a1 << 16;
    v0 = v0 + 1;
    t0 = t0 | 32896;

    /* fragment 190: Arithmetic */
    t1 = 983040;
    t6 = a2 + 386;
    t7 = t7 + a0;
    t5 = v1 + v0;
    t3 = (uintptr_t)&local_cc;
    a3 = t4;
    t0 = t0 - t4;
    t1 = t1 | 65532;
    t2 = 2147483648;

H265E_T32V_SliceInit0x29d4:
    /* fragment 191: MemoryAccess */
    a2 = *(uint32_t *)((char *)a3 + 0);
    a1 = t0 + a3;
    v0 = a1 & 255;
    v1 = a2 >> 24;
    a0 = a2 & 255;
    a0 = a0 + v1;
    a0 = a0 + v1;
    v1 = a0 + v1;
    v1 = v1 + v0;
    v1 = v1 + v0;
    v1 = v1 & 1023;
    v0 = a1 & t1;
    v1 = v1 << 20;
    v0 = v0 | t2;
    v0 = v1 | v0;
    a3 = a3 + 4;
    *(uint32_t *)((char *)t8 + 0) = a2;
    *(uint32_t *)((char *)t8 + 4) = v0;

    /* fragment 192: Branch */
    t8 = t8 + 8;
    if (a3 != t3) { goto H265E_T32V_SliceInit0x29d4; }

    /* fragment 193: Arithmetic */
    a1 = t7 & 255;
    a0 = t5 & 255;
    v0 = t7 >> 24;
    v1 = t5 >> 24;
    v0 = a1 + v0;
    v1 = a0 + v1;
    a3 = (t7 >> 8) & 0xff;
    a0 = t6 >> 24;
    v1 = v1 + 132;
    a1 = (t5 >> 8) & 0xff;
    v0 = v0 + 252;
    a2 = (t6 >> 8) & 0xff;
    a1 = v1 + a1;
    v0 = v0 + a3;
    v1 = (t5 >> 16) & 0xff;
    a3 = (t7 >> 16) & 0xff;
    a0 = a0 + 258;
    a0 = a2 + a0;
    v0 = v0 + a3;
    a2 = (t6 >> 16) & 0xff;
    v1 = a1 + v1;
    a1 = 2147680256;
    a1 = a1 | 32768;
    a0 = a0 + a2;
    v0 = v0 & 1023;
    v1 = v1 & 1023;
    a2 = a1 + 124;
    a3 = a1 + 4;
    a0 = a0 << 20;
    v0 = v0 << 20;

    /* fragment 194: Arithmetic */
    v1 = v1 << 20;
    a0 = a0 | a1;
    v0 = v0 | a2;
    v1 = v1 | a3;

    /* fragment 195: MemoryAccess */
    *(uint32_t *)((char *)s7 + 520) = t6;
    *(uint32_t *)((char *)s7 + 524) = a0;
    *(uint32_t *)((char *)s7 + 528) = t7;
    *(uint32_t *)((char *)s7 + 532) = v0;
    *(uint32_t *)((char *)s7 + 536) = t5;
    *(uint32_t *)((char *)s7 + 540) = v1;
    t0 = *(uint8_t *)((char *)s8 + 2);
    v0 = local_4b4;
    v1 = local_4c0;
    t6 = *(uint8_t *)((char *)s8 + 82);
    a2 = v0 << 8;
    v0 = t0 & 3;
    v0 = v0 + v1;
    t6 = t6 & 1;
    v0 = v0 + a2;
    a2 = v0 + 4096;
    v0 = t6 << 13;
    v0 = a2 + v0;
    a2 = local_494;
    t3 = *(uint8_t *)((char *)s8 + 3066);
    s3 = local_430;
    t6 = t6 << 14;
    a2 = a2 & 15;
    v0 = v0 + t6;
    a2 = a2 << 16;
    t3 = t3 & 1;
    v1 = *(uint8_t *)((char *)s8 + 3364);
    t5 = *(uint8_t *)((char *)s8 + 3362);
    t0 = t0 ^ 2;
    v0 = v0 + a2;

    /* fragment 196: Arithmetic */
    t3 = t3 << 20;
    s1 = 0 < t0;
    a2 = s3 & 15;
    v0 = v0 + t3;
    t0 = 4194304;

    /* fragment 197: StackAccess */
    t3 = local_440;
    a2 = t0;
    v1 = v1 & 1;
    t5 = t5 & 1;
    t6 = t3 & 15;
    t0 = s3 + 63;
    a3 = *(uint8_t *)((char *)s8 + 764);
    t5 = t5 << 2;
    v0 = a2 + v0;
    v1 = v1 << 3;
    a2 = 8388608;
    t2 = *(uint8_t *)((char *)s8 + 3360);
    v1 = v1 + t5;
    s4 = t0;
    local_508 = t0;
    t5 = local_4b0;
    t0 = t3 + 63;
    t3 = local_490;
    t1 = *(uint8_t *)((char *)s8 + 3370);
    a1 = *(uint8_t *)((char *)s8 + 3368);
    t6 = a2;
    a2 = s4;
    t8 = *(uint8_t *)((char *)s8 + 3358);
    a2 = (int32_t)a2 >> 6;
    a3 = a3 < 1;
    t9 = *(uint8_t *)((char *)s8 + 3366);
    t5 = t3 & t5;
    local_434 = a2;

    /* fragment 198: Arithmetic */
    t2 = t2 & 1;
    a2 = (int32_t)t0 >> 6;
    a3 = s1 & a3;
    t2 = t2 << 1;

    /* fragment 199: StackAccess */
    local_438 = a2;
    t1 = t1 & 1;
    a2 = a3 & t5;
    a1 = a1 & 1;
    t7 = *(uint8_t *)((char *)s8 + 3356);
    a0 = *(uint8_t *)((char *)s8 + 3354);
    s0 = *(uint8_t *)((char *)s8 + 14);
    s2 = *(uint8_t *)((char *)s8 + 3352);
    t1 = t1 << 2;
    v1 = v1 + t2;
    a1 = a1 << 1;
    t3 = t8 & 1;
    local_43c = a2;
    a2 = local_48c;
    a1 = t1 + a1;
    t2 = t9 & 1;
    v1 = v1 + t3;
    local_44c = v1;
    v1 = a1 + t2;
    a2 = a2 & s1;
    local_450 = v1;
    v1 = *(uint8_t *)((char *)s8 + 10);
    t7 = t7 & 1;
    a0 = a0 & 1;
    local_444 = a2;
    a2 = local_498;
    t7 = t7 << 2;
    a0 = a0 << 1;
    t1 = s0 ^ 2;
    a0 = t7 + a0;

    /* fragment 200: StackAccess */
    local_454 = v1;
    t7 = s2 & 1;
    v1 = t1 < 1;
    a2 = a2 & s1;
    local_458 = v1;
    t9 = s3 < 385;
    v1 = a0 + t7;
    local_448 = a2;
    local_45c = v1;

    /* fragment 201: Branch */
    v0 = t6 + v0;
    if (t9 == 0) { goto H265E_T32V_SliceInit0xd0c4; }

    /* fragment 202: Arithmetic */
    v1 = 150994944;
    v0 = v0 + v1;

    /* fragment 203: StackAccess */
    local_4b0 = v0;
    v0 = 536870912;
    local_4ac = v0;

H265E_T32V_SliceInit0x2c84:
    /* fragment 204: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 2303);
    v1 = *(uint8_t *)((char *)s8 + 3353);
    a0 = *(uint8_t *)((char *)s8 + 3355);
    a1 = *(uint8_t *)((char *)s8 + 3357);
    a2 = *(uint8_t *)((char *)s8 + 3350);
    a3 = *(uint8_t *)((char *)s8 + 3359);
    t1 = *(uint8_t *)((char *)s8 + 3361);
    t2 = *(uint8_t *)((char *)s8 + 3363);
    t3 = *(uint8_t *)((char *)s8 + 3365);
    t5 = *(uint8_t *)((char *)s8 + 3371);
    t8 = *(uint8_t *)((char *)s8 + 3345);
    t9 = *(uint8_t *)((char *)s8 + 3346);
    s4 = *(uint8_t *)((char *)s8 + 726);
    t0 = *(uint8_t *)((char *)s8 + 3347);
    t7 = *(uint8_t *)((char *)s8 + 3348);
    s0 = *(uint8_t *)((char *)s8 + 3349);
    s2 = *(uint8_t *)((char *)s8 + 3351);
    s3 = *(uint8_t *)((char *)s8 + 3367);
    s5 = *(uint8_t *)((char *)s8 + 3369);
    local_460 = v0;
    local_464 = v1;
    local_468 = a0;
    local_46c = a1;
    local_470 = a2;
    local_474 = a3;
    local_478 = t1;
    local_47c = t2;
    local_480 = t3;
    local_484 = t5;
    local_488 = t8;

    /* fragment 205: StackAccess */
    local_48c = t9;
    local_490 = s4;
    s6 = *(uint8_t *)((char *)s8 + 3372);
    a0 = *(uint8_t *)((char *)s8 + 1066);
    v0 = *(uint8_t *)((char *)s8 + 1067);
    a1 = *(uint8_t *)((char *)s8 + 1068);
    a3 = *(uint8_t *)((char *)s8 + 1065);
    local_49c = a0;
    a0 = *(uint8_t *)((char *)s8 + 1315);
    a2 = *(uint8_t *)((char *)s8 + 1310);
    local_498 = v0;
    local_4a0 = a1;
    v0 = *(uint8_t *)((char *)s8 + 1314);
    a1 = *(uint8_t *)((char *)s8 + 1316);
    v1 = *(uint8_t *)((char *)s8 + 3502);
    local_4a4 = a3;
    a3 = *(uint8_t *)((char *)s8 + 1313);
    t5 = *(uint8_t *)((char *)s8 + 3503);
    a0 = a0 & 15;
    a0 = a0 << 24;
    a2 = a2 & 1;
    a1 = a1 << 28;
    v0 = v0 & 15;
    t6 = *(uint8_t *)((char *)s8 + 1311);
    t8 = *(uint8_t *)((char *)s8 + 3506);
    a1 = a0 + a1;
    a2 = a2 << 27;
    v1 = v1 & 1;
    v0 = v0 << 20;
    a3 = a3 & 7;

    /* fragment 206: Arithmetic */
    t3 = 67108864;
    t3 = a2 + t3;
    v0 = a1 + v0;
    a2 = t5 & 1;
    a3 = a3 << 16;
    v1 = v1 << 21;

    /* fragment 207: StackAccess */
    t5 = local_43c;
    v1 = t3 + v1;
    a2 = a2 << 20;
    v0 = v0 + a3;
    a3 = s0 & 3;
    s0 = local_454;
    t1 = *(uint8_t *)((char *)s8 + 11);
    v1 = v1 + a2;
    a0 = t0 & 3;
    a2 = *(uint8_t *)((char *)s8 + 1062);
    t3 = t8 & 1;
    t8 = local_444;
    t0 = t7 & 3;
    a1 = a1 << 12;
    a0 = a0 << 1;
    a0 = a0 + t5;
    v0 = v0 + a1;
    t0 = t0 << 3;
    a1 = s0 & 63;
    t9 = *(uint8_t *)((char *)s8 + 3507);
    s4 = *(uint8_t *)((char *)s8 + 3504);
    t0 = a0 + t0;
    local_494 = s6;
    local_4a8 = t1;
    s6 = *(uint8_t *)((char *)s8 + 3505);
    t1 = *(uint8_t *)((char *)s8 + 3501);
    t2 = *(uint8_t *)((char *)s8 + 1312);
    t7 = *(uint8_t *)((char *)s8 + 1061);
    local_43c = a2;

    /* fragment 208: Arithmetic */
    a0 = t8 << 8;

    /* fragment 209: StackAccess */
    local_50c = a1;
    t8 = a1;
    a1 = s3 << 4;
    s3 = local_45c;
    a0 = t0 + a0;
    a3 = a3 << 9;
    a0 = a0 + a3;
    a3 = s3 << 12;
    s3 = local_464;
    t5 = t9 & 1;
    t3 = t3 << 19;
    t9 = s5 & 15;
    s5 = local_468;
    t3 = v1 + t3;
    t5 = t5 << 18;
    t3 = t3 + t5;
    t1 = t1 & 1;
    t5 = s3 & 15;
    s3 = local_458;
    a3 = a0 + a3;
    a2 = s2 << 7;
    a0 = s5 & 15;
    t1 = t1 << 10;
    s5 = local_44c;
    t2 = t2 & 1;
    t1 = v0 + t1;
    t0 = t8 + 64;
    t2 = t2 << 9;
    a2 = a2 & 255;
    t2 = t1 + t2;

    /* fragment 210: Arithmetic */
    a2 = a2 + t0;
    t1 = s3 << 8;
    a2 = a2 + t1;
    t1 = s5 << 12;

    /* fragment 211: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 212: Arithmetic */
    v1 = s4 & 1;
    v0 = t6 & 1;
    a1 = a1 & 255;
    t6 = s5 & 15;

    /* fragment 213: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 214: Arithmetic */
    t8 = s6 & 1;
    a1 = a1 + s3;
    v1 = v1 << 17;

    /* fragment 215: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 216: Arithmetic */
    v1 = t3 + v1;
    t8 = t8 << 16;
    v1 = v1 + t8;
    t8 = s5 & 3;

    /* fragment 217: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 218: StackAccess */
    t0 = local_484;
    t3 = s3 & 7;
    t5 = t5 << 16;
    s3 = local_43c;
    s0 = *(uint8_t *)((char *)s8 + 1063);
    t5 = a3 + t5;
    a0 = a0 << 20;
    s2 = *(uint8_t *)((char *)s8 + 1064);
    t1 = a2 + t1;
    a0 = t5 + a0;
    a2 = s5 & 15;
    t5 = local_47c;
    s5 = local_488;
    v0 = v0 << 8;
    t7 = t7 << 7;
    t9 = t9 << 8;
    v0 = t2 + v0;
    t7 = t7 & 255;
    t2 = s3 & 1;
    t0 = t0 << 12;
    s3 = *(uint8_t *)((char *)s8 + 1201);
    a1 = a1 + t9;
    v0 = v0 + t7;
    t6 = t6 << 16;
    t7 = s0 & 1;
    t0 = t0 & 65535;
    t3 = t3 << 12;
    t2 = t2 << 6;
    t3 = v1 + t3;
    t2 = v0 + t2;

    /* fragment 219: Arithmetic */
    t1 = t1 + t6;

    /* fragment 220: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 221: Arithmetic */
    t0 = a1 + t0;

    /* fragment 222: StackAccess */
    v1 = local_4a0;
    a1 = s5 & 15;
    v0 = s2 & 1;
    t6 = t5 & 15;
    s2 = *(uint8_t *)((char *)s8 + 1202);
    t5 = 983040;
    t8 = t8 << 10;
    t7 = t7 << 5;
    t0 = t0 + t5;
    t8 = t3 + t8;
    t7 = t2 + t7;
    t3 = s3 & 1;
    a1 = a1 << 20;
    v0 = v0 << 4;
    s5 = local_434;
    t5 = local_48c;
    a1 = t0 + a1;
    s6 = local_494;
    t0 = local_490;
    v0 = t7 + v0;
    t3 = t3 << 1;
    v0 = v0 + t3;
    s0 = s0 & 15;
    t3 = s2 & 1;
    v1 = v1 & 1;
    a2 = a2 << 20;
    v0 = v0 + t3;
    s0 = s0 << 24;
    a2 = t1 + a2;
    t6 = t6 << 24;

    /* fragment 223: Arithmetic */
    v1 = v1 << 9;

    /* fragment 224: StackAccess */
    t7 = local_4ac;
    a2 = a2 + t6;
    a3 = s5 - 1;
    t9 = t5 & 15;
    s3 = *(uint8_t *)((char *)s8 + 1396);
    t5 = local_4a4;
    t2 = local_438;
    a0 = a0 + s0;
    s5 = local_470;
    s0 = local_448;
    t1 = t0 & 1;
    v1 = t8 + v1;
    t0 = s6 & s1;
    t8 = local_4b0;
    s1 = local_460;
    t6 = local_480;
    local_4d0 = v0;
    v0 = *(uint32_t *)((char *)s8 + 1404);
    s0 = s0 << 28;
    t5 = t5 & 1;
    s4 = s5 & 3;
    local_940 = v0;
    v0 = *(uint32_t *)((char *)s8 + 1400);
    t5 = t5 << 8;
    a0 = a0 + s0;
    s0 = s4 << 29;
    v1 = v1 + t5;
    a0 = a0 + s0;
    t9 = t9 << 24;
    t6 = t6 << 28;

    /* fragment 225: StackAccess */
    t5 = local_4a8;
    t1 = t1 << 28;
    a1 = a1 + t9;
    local_4c0 = a0;
    local_944 = v0;
    a0 = a2 + t6;
    v0 = *(uint8_t *)((char *)s8 + 1397);
    t8 = t7 + t8;
    a3 = a3 << 8;
    t2 = t2 - 1;
    t7 = 1073741824;
    local_4c4 = a0;
    a0 = a1 + t1;
    t2 = t2 << 24;
    t0 = t0 << 4;
    t5 = t5 & 31;
    a3 = a3 & 65535;
    local_4c8 = a0;
    a0 = 268435456;
    a3 = a3 + t2;
    a0 = t0 + a0;
    v1 = v1 + t5;
    t7 = t7 + t8;
    local_948 = v0;
    v0 = s3 & 1;
    local_4ac = t7;
    local_4b0 = a3;
    local_4e4 = a0;
    local_4cc = v1;

    /* fragment 226: StackAccess */
    local_934 = v0;
    local_41c = 0;
    local_420 = 0;
    local_424 = 0;
    local_428 = 0;
    t3 = s8 + 3373;
    a2 = 0;
    t2 = 0;
    t1 = 0;
    t0 = 16;
    t5 = 8;

H265E_T32V_SliceInit0x30ec:
    /* fragment 227: Arithmetic */
    a3 = t2 & 1;
    a1 = t3;
    a0 = 0;

H265E_T32V_SliceInit0x30f8:
    /* fragment 228: MemoryAccess */
    v1 = *(uint8_t *)((char *)a1 + 0);
    v0 = a0 + 16;
    v0 = v1 << v0;
    a0 = a0 + 1;
    a2 = a2 + v0;

    /* fragment 229: Branch */
    a1 = a1 + 1;
    if (a0 != t0) { goto H265E_T32V_SliceInit0x30f8; }

    /* fragment 230: Arithmetic */
    t1 = t1 << 2;
    t1 = t4 + t1;
    t2 = t2 + 1;

    /* fragment 231: MemoryAccess */
    *(uint32_t *)((char *)t1 + 1020) = a2;

    /* fragment 232: Branch */
    t3 = t3 + 16;
    if (t2 == t5) { goto H265E_T32V_SliceInit0x3144; }

    /* fragment 233: Arithmetic */
    t1 = t2 >> 1;
    v0 = t1 << 2;
    v0 = t4 + v0;

    /* fragment 234: Branch */
    a2 = *(uint32_t *)((char *)(v0) + 1020);
    goto H265E_T32V_SliceInit0x30ec;

H265E_T32V_SliceInit0x3144:
    /* fragment 235: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 3516);
    v1 = 6;

    /* fragment 236: Branch */
    int _bc_v0_236 = v0 == v1;
    v1 = 7;
    if (_bc_v0_236) { goto H265E_T32V_SliceInit0xe27c; }

    /* fragment 237: Branch */
    int _bc_v0_237 = v0 == v1;
    v0 = 2186543104;
    if (_bc_v0_237) { goto H265E_T32V_SliceInit0xf544; }

    /* fragment 238: Arithmetic */
    v0 = v0 + 292;

    /* fragment 239: StackAccess */
    local_928 = v0;
    v0 = 2182348800;
    v0 = v0 + 288;
    local_924 = v0;
    v0 = 2178154496;
    v0 = v0 + 284;
    local_920 = v0;
    v0 = 2173960192;
    v0 = v0 + 280;
    local_91c = v0;
    v0 = 2169765888;
    v0 = v0 + 276;
    local_918 = v0;
    v0 = 2157182976;
    v0 = v0 + 264;
    local_914 = v0;
    v0 = 2152988672;
    v0 = v0 + 260;
    local_910 = v0;
    v0 = 2148794368;
    v0 = v0 + 256;
    local_90c = v0;
    local_94c = 0;
    local_950 = 0;
    local_510 = 0;
    local_504 = 0;
    local_908 = 0;
    local_904 = 0;
    local_900 = 0;
    local_8fc = 0;

    /* fragment 240: StackAccess */
    local_4f0 = 0;
    local_500 = 0;

H265E_T32V_SliceInit0x31e0:
    /* fragment 241: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 1221);
    v0 = *(uint8_t *)((char *)s8 + 3510);
    a0 = *(uint8_t *)((char *)s8 + 1205);
    a1 = *(uint8_t *)((char *)s8 + 3511);
    a2 = *(uint8_t *)((char *)s8 + 1222);
    a3 = *(uint8_t *)((char *)s8 + 3071);
    t0 = *(uint8_t *)((char *)s8 + 3070);
    t1 = *(uint8_t *)((char *)s8 + 3068);
    t2 = *(uint8_t *)((char *)s8 + 3069);
    t3 = *(uint8_t *)((char *)s8 + 3076);
    t4 = *(uint8_t *)((char *)s8 + 3075);
    t6 = *(uint8_t *)((char *)s8 + 3072);
    t7 = *(uint8_t *)((char *)s8 + 3074);
    t8 = *(uint8_t *)((char *)s8 + 3073);
    t9 = *(uint8_t *)((char *)s8 + 3078);
    local_434 = v1;
    v1 = *(uint8_t *)((char *)s8 + 1204);
    local_438 = v0;
    local_444 = a0;
    local_43c = v1;
    local_448 = a1;
    local_44c = a2;
    local_450 = a3;
    local_454 = t0;
    local_458 = t1;
    local_45c = t2;
    local_460 = t3;
    local_464 = t4;
    local_468 = t6;
    local_46c = t7;

    /* fragment 242: StackAccess */
    local_470 = t8;
    local_474 = t9;
    s0 = *(uint8_t *)((char *)s8 + 3077);
    s1 = *(uint8_t *)((char *)s8 + 3079);
    s2 = *(uint8_t *)((char *)s8 + 3080);
    s4 = *(uint8_t *)((char *)s8 + 3081);
    s5 = *(uint8_t *)((char *)s8 + 3082);
    s6 = *(uint8_t *)((char *)s8 + 3083);
    t0 = *(uint8_t *)((char *)s8 + 3084);
    t1 = *(uint8_t *)((char *)s8 + 3085);
    t2 = *(uint8_t *)((char *)s8 + 3086);
    t4 = *(uint8_t *)((char *)s8 + 3087);
    t6 = *(uint8_t *)((char *)s8 + 3088);
    t7 = *(uint8_t *)((char *)s8 + 3089);
    t8 = *(uint8_t *)((char *)s8 + 3090);
    t9 = *(uint8_t *)((char *)s8 + 3091);
    local_47c = s1;
    local_480 = s2;
    s1 = *(uint8_t *)((char *)s8 + 3092);
    s2 = *(uint8_t *)((char *)s8 + 3093);
    local_478 = s0;
    local_484 = s4;
    local_488 = s5;
    local_48c = s6;
    local_490 = t0;
    local_494 = t1;
    local_498 = t2;
    local_49c = t4;
    local_4a0 = t6;
    local_4a4 = t7;

    /* fragment 243: StackAccess */
    local_4a8 = t8;
    local_4b4 = t9;
    local_4d4 = s1;
    local_4d8 = s2;
    s3 = *(uint8_t *)((char *)s8 + 3094);
    s4 = *(uint8_t *)((char *)s8 + 3095);
    s5 = *(uint8_t *)((char *)s8 + 3096);
    s6 = *(uint8_t *)((char *)s8 + 3097);
    a1 = *(uint8_t *)((char *)s8 + 3098);
    a2 = *(uint8_t *)((char *)s8 + 3099);
    a3 = *(uint8_t *)((char *)s8 + 3100);
    t0 = *(uint8_t *)((char *)s8 + 3101);
    t1 = *(uint8_t *)((char *)s8 + 3102);
    t2 = *(uint8_t *)((char *)s8 + 3103);
    t3 = *(uint8_t *)((char *)s8 + 3104);
    t4 = *(uint8_t *)((char *)s8 + 3105);
    t6 = *(uint8_t *)((char *)s8 + 3106);
    t7 = *(uint8_t *)((char *)s8 + 3107);
    t8 = *(uint8_t *)((char *)s8 + 3108);
    t9 = *(uint8_t *)((char *)s8 + 3109);
    local_4f8 = s3;
    local_4fc = s4;
    local_514 = s5;
    local_518 = s6;
    local_51c = a1;
    local_520 = a2;
    local_524 = a3;
    local_528 = t0;
    local_52c = t1;
    local_530 = t2;

    /* fragment 244: StackAccess */
    local_534 = t3;
    local_538 = t4;
    local_53c = t6;
    local_540 = t7;
    local_544 = t8;
    local_548 = t9;
    s0 = *(uint8_t *)((char *)s8 + 3110);
    s1 = *(uint8_t *)((char *)s8 + 3111);
    s2 = *(uint8_t *)((char *)s8 + 3112);
    s3 = *(uint8_t *)((char *)s8 + 3113);
    s4 = *(uint8_t *)((char *)s8 + 3114);
    s5 = *(uint8_t *)((char *)s8 + 3115);
    s6 = *(uint8_t *)((char *)s8 + 3116);
    a1 = *(uint8_t *)((char *)s8 + 3117);
    a2 = *(uint8_t *)((char *)s8 + 3118);
    a3 = *(uint8_t *)((char *)s8 + 3119);
    t0 = *(uint8_t *)((char *)s8 + 3120);
    t1 = *(uint8_t *)((char *)s8 + 3121);
    t2 = *(uint8_t *)((char *)s8 + 3122);
    t3 = *(uint8_t *)((char *)s8 + 3123);
    t4 = *(uint8_t *)((char *)s8 + 3124);
    t6 = *(uint8_t *)((char *)s8 + 3125);
    local_54c = s0;
    local_550 = s1;
    local_554 = s2;
    local_558 = s3;
    local_55c = s4;
    local_560 = s5;
    local_564 = s6;
    local_568 = a1;

    /* fragment 245: StackAccess */
    local_56c = a2;
    local_570 = a3;
    local_574 = t0;
    local_578 = t1;
    local_57c = t2;
    local_580 = t3;
    local_584 = t4;
    local_588 = t6;
    t7 = *(uint8_t *)((char *)s8 + 3126);
    t8 = *(uint8_t *)((char *)s8 + 3127);
    t9 = *(uint8_t *)((char *)s8 + 3128);
    s0 = *(uint8_t *)((char *)s8 + 3129);
    s1 = *(uint8_t *)((char *)s8 + 3130);
    s2 = *(uint8_t *)((char *)s8 + 3131);
    s3 = *(uint8_t *)((char *)s8 + 3132);
    s4 = *(uint8_t *)((char *)s8 + 3133);
    s5 = *(uint8_t *)((char *)s8 + 3134);
    s6 = *(uint8_t *)((char *)s8 + 3135);
    v0 = *(uint8_t *)((char *)s8 + 3136);
    a1 = *(uint8_t *)((char *)s8 + 3137);
    a2 = *(uint8_t *)((char *)s8 + 3138);
    a3 = *(uint8_t *)((char *)s8 + 3204);
    t0 = *(uint8_t *)((char *)s8 + 3193);
    t1 = *(uint8_t *)((char *)s8 + 3192);
    local_58c = t7;
    local_590 = t8;
    local_594 = t9;
    local_598 = s0;
    local_59c = s1;
    local_5a0 = s2;

    /* fragment 246: StackAccess */
    local_5a4 = s3;
    local_5a8 = s4;
    local_5ac = s5;
    local_5b0 = s6;
    local_5b4 = v0;
    local_5b8 = a1;
    local_5c0 = a2;
    local_5c8 = a3;
    local_5d0 = t0;
    local_5c4 = t1;
    t2 = *(uint8_t *)((char *)s8 + 3191);
    t4 = *(uint8_t *)((char *)s8 + 3189);
    t3 = *(uint8_t *)((char *)s8 + 3190);
    t6 = *(uint8_t *)((char *)s8 + 3185);
    t7 = *(uint8_t *)((char *)s8 + 3184);
    t8 = *(uint8_t *)((char *)s8 + 3208);
    t9 = *(uint8_t *)((char *)s8 + 3207);
    s1 = *(uint8_t *)((char *)s8 + 3206);
    s2 = *(uint8_t *)((char *)s8 + 3205);
    s3 = *(uint8_t *)((char *)s8 + 3201);
    s4 = *(uint8_t *)((char *)s8 + 3199);
    s5 = *(uint8_t *)((char *)s8 + 3188);
    s6 = *(uint8_t *)((char *)s8 + 3187);
    t1 = *(uint8_t *)((char *)s8 + 3186);
    local_5e8 = t4;
    t4 = *(uint8_t *)((char *)s8 + 3180);
    local_5d8 = t2;
    local_5e0 = t3;
    local_5f0 = t6;
    local_5e4 = t7;

    /* fragment 247: StackAccess */
    local_5f8 = t8;
    local_600 = t9;
    local_608 = s1;
    local_610 = s2;
    local_60c = s3;
    t0 = *(uint8_t *)((char *)s8 + 3200);
    local_620 = s4;
    local_624 = s5;
    local_628 = s6;
    local_62c = t1;
    t3 = *(uint8_t *)((char *)s8 + 3182);
    t2 = *(uint8_t *)((char *)s8 + 3181);
    local_630 = t4;
    t6 = *(uint8_t *)((char *)s8 + 3179);
    t7 = *(uint8_t *)((char *)s8 + 3203);
    t8 = *(uint8_t *)((char *)s8 + 3202);
    s1 = *(uint8_t *)((char *)s8 + 3196);
    s2 = *(uint8_t *)((char *)s8 + 3195);
    s3 = *(uint8_t *)((char *)s8 + 3194);
    s5 = *(uint8_t *)((char *)s8 + 3183);
    s6 = *(uint8_t *)((char *)s8 + 3158);
    t1 = *(uint8_t *)((char *)s8 + 3157);
    t4 = *(uint8_t *)((char *)s8 + 3156);
    s0 = *(uint8_t *)((char *)s8 + 3149);
    local_638 = t6;
    local_634 = t7;
    t6 = *(uint8_t *)((char *)s8 + 3155);
    t7 = *(uint8_t *)((char *)s8 + 3154);
    local_640 = t8;
    local_648 = s1;

    /* fragment 248: MemoryAccess */
    t8 = *(uint8_t *)((char *)s8 + 3150);
    s1 = *(uint8_t *)((char *)s8 + 3178);
    t9 = *(uint8_t *)((char *)s8 + 3198);
    s4 = *(uint8_t *)((char *)s8 + 3197);
    local_650 = s2;
    local_658 = s3;
    local_654 = s5;
    local_660 = s6;
    s5 = *(uint8_t *)((char *)s8 + 3174);
    local_664 = t1;
    local_668 = t4;
    local_66c = t6;
    local_670 = t7;
    local_674 = t8;
    local_678 = s0;
    local_67c = s1;
    s2 = *(uint8_t *)((char *)s8 + 3177);
    s3 = *(uint8_t *)((char *)s8 + 3176);
    t4 = *(uint8_t *)((char *)s8 + 3175);
    t6 = *(uint8_t *)((char *)s8 + 3171);
    t7 = *(uint8_t *)((char *)s8 + 3170);
    t8 = *(uint8_t *)((char *)s8 + 3169);
    s0 = *(uint8_t *)((char *)s8 + 3153);
    t1 = *(uint8_t *)((char *)s8 + 3146);
    local_680 = s2;
    local_684 = s3;
    s2 = *(uint8_t *)((char *)s8 + 3151);
    s3 = *(uint8_t *)((char *)s8 + 3147);
    local_688 = t4;
    local_68c = t6;

    /* fragment 249: MemoryAccess */
    t4 = *(uint8_t *)((char *)s8 + 3145);
    t6 = *(uint8_t *)((char *)s8 + 3144);
    local_690 = t7;
    local_694 = t8;
    t7 = *(uint8_t *)((char *)s8 + 3173);
    t8 = *(uint8_t *)((char *)s8 + 3172);
    local_698 = s0;
    s1 = *(uint8_t *)((char *)s8 + 3152);
    s0 = *(uint8_t *)((char *)s8 + 3168);
    local_6a0 = s2;
    local_6a4 = s3;
    local_6a8 = t1;
    local_6ac = t4;
    local_6b0 = t6;
    local_6b4 = t7;
    local_6b8 = t8;
    local_6bc = s0;
    local_69c = s1;
    s1 = *(uint8_t *)((char *)s8 + 3167);
    s3 = *(uint8_t *)((char *)s8 + 3166);
    s6 = *(uint8_t *)((char *)s8 + 3165);
    t1 = *(uint8_t *)((char *)s8 + 3148);
    t4 = *(uint8_t *)((char *)s8 + 3159);
    a1 = *(uint8_t *)((char *)s8 + 3164);
    t7 = *(uint8_t *)((char *)s8 + 3142);
    t8 = *(uint8_t *)((char *)s8 + 3141);
    s0 = *(uint8_t *)((char *)s8 + 3140);
    s2 = *(uint8_t *)((char *)s8 + 3220);
    local_6c0 = s1;
    local_6c4 = s3;

    /* fragment 250: MemoryAccess */
    s1 = *(uint8_t *)((char *)s8 + 3139);
    s3 = *(uint8_t *)((char *)s8 + 3219);
    local_6c8 = s6;
    local_6d0 = t1;
    s6 = *(uint8_t *)((char *)s8 + 3163);
    t1 = *(uint8_t *)((char *)s8 + 3162);
    local_6d4 = t4;
    t6 = *(uint8_t *)((char *)s8 + 3143);
    t4 = *(uint8_t *)((char *)s8 + 3161);
    local_6cc = a1;
    local_6dc = t7;
    local_6e0 = t8;
    local_6e4 = s0;
    local_6e8 = s1;
    local_6f0 = s2;
    local_6f4 = s3;
    local_6f8 = s6;
    local_6fc = t1;
    local_700 = t4;
    local_6d8 = t6;
    t6 = *(uint8_t *)((char *)s8 + 3160);
    t7 = *(uint8_t *)((char *)s8 + 3236);
    t8 = *(uint8_t *)((char *)s8 + 3235);
    s0 = *(uint8_t *)((char *)s8 + 3234);
    s2 = *(uint8_t *)((char *)s8 + 3223);
    s3 = *(uint8_t *)((char *)s8 + 3222);
    t1 = *(uint8_t *)((char *)s8 + 3217);
    t4 = *(uint8_t *)((char *)s8 + 3216);
    s1 = *(uint8_t *)((char *)s8 + 3233);
    local_704 = t6;

    /* fragment 251: StackAccess */
    local_708 = t7;
    t6 = *(uint8_t *)((char *)s8 + 3215);
    t7 = *(uint8_t *)((char *)s8 + 3214);
    local_70c = t8;
    local_710 = s0;
    t8 = *(uint8_t *)((char *)s8 + 3238);
    s0 = *(uint8_t *)((char *)s8 + 3237);
    local_714 = s2;
    local_718 = s3;
    s2 = *(uint8_t *)((char *)s8 + 3232);
    s3 = *(uint8_t *)((char *)s8 + 3231);
    a1 = *(uint8_t *)((char *)s8 + 3221);
    local_720 = t1;
    local_724 = t4;
    local_728 = t6;
    local_72c = t7;
    local_730 = t8;
    local_734 = s0;
    local_738 = s1;
    local_73c = s2;
    local_740 = s3;
    local_71c = a1;
    a1 = *(uint8_t *)((char *)s8 + 3230);
    t1 = *(uint8_t *)((char *)s8 + 3218);
    t4 = *(uint8_t *)((char *)s8 + 3224);
    t6 = *(uint8_t *)((char *)s8 + 3213);
    a3 = *(uint8_t *)((char *)s8 + 3229);
    t8 = *(uint8_t *)((char *)s8 + 3211);
    s1 = *(uint8_t *)((char *)s8 + 3210);
    s2 = *(uint8_t *)((char *)s8 + 3209);

    /* fragment 252: MemoryAccess */
    s3 = *(uint8_t *)((char *)s8 + 3250);
    s6 = *(uint8_t *)((char *)s8 + 3249);
    a2 = *(uint8_t *)((char *)s8 + 3227);
    local_744 = a1;
    local_74c = t1;
    a1 = *(uint8_t *)((char *)s8 + 3228);
    t1 = *(uint8_t *)((char *)s8 + 3226);
    local_750 = t4;
    local_754 = t6;
    t4 = *(uint8_t *)((char *)s8 + 3225);
    t6 = *(uint8_t *)((char *)s8 + 3266);
    t7 = *(uint8_t *)((char *)s8 + 3212);
    local_748 = a3;
    local_75c = t8;
    local_760 = s1;
    local_764 = s2;
    local_768 = s3;
    local_76c = s6;
    local_770 = a1;
    local_774 = a2;
    local_778 = t1;
    local_77c = t4;
    local_780 = t6;
    local_758 = t7;
    t7 = *(uint8_t *)((char *)s8 + 3265);
    t8 = *(uint8_t *)((char *)s8 + 3264);
    s0 = *(uint8_t *)((char *)s8 + 3253);
    s1 = *(uint8_t *)((char *)s8 + 3252);
    s3 = *(uint8_t *)((char *)s8 + 3251);
    s6 = *(uint8_t *)((char *)s8 + 3247);

    /* fragment 253: MemoryAccess */
    a1 = *(uint8_t *)((char *)s8 + 3246);
    a3 = *(uint8_t *)((char *)s8 + 3245);
    t1 = *(uint8_t *)((char *)s8 + 3244);
    t4 = *(uint8_t *)((char *)s8 + 3268);
    t6 = *(uint8_t *)((char *)s8 + 3267);
    local_784 = t7;
    local_788 = t8;
    t7 = *(uint8_t *)((char *)s8 + 3263);
    t8 = *(uint8_t *)((char *)s8 + 3262);
    local_78c = s0;
    local_790 = s1;
    s0 = *(uint8_t *)((char *)s8 + 3261);
    s1 = *(uint8_t *)((char *)s8 + 3260);
    local_794 = s3;
    local_798 = s6;
    local_79c = a1;
    local_7a0 = a3;
    local_7a4 = t1;
    local_7a8 = t4;
    local_7ac = t6;
    t4 = *(uint8_t *)((char *)s8 + 1238);
    t6 = *(uint8_t *)((char *)s8 + 1247);
    local_7b0 = t7;
    local_7b4 = t8;
    local_7b8 = s0;
    local_7bc = s1;
    s2 = *(uint8_t *)((char *)s8 + 3259);
    a1 = *(uint8_t *)((char *)s8 + 3254);
    a3 = *(uint8_t *)((char *)s8 + 3243);
    t7 = *(uint8_t *)((char *)s8 + 3241);

    /* fragment 254: MemoryAccess */
    s0 = *(uint8_t *)((char *)s8 + 3240);
    local_7c0 = s2;
    s2 = *(uint8_t *)((char *)s8 + 3258);
    s6 = *(uint8_t *)((char *)s8 + 3248);
    t1 = *(uint8_t *)((char *)s8 + 3242);
    s1 = *(uint8_t *)((char *)s8 + 3239);
    t8 = *(uint8_t *)((char *)s8 + 1233);
    local_7c8 = a1;
    local_7cc = a3;
    a1 = *(uint8_t *)((char *)s8 + 3256);
    a3 = *(uint8_t *)((char *)s8 + 3255);
    local_7d4 = t7;
    local_7d8 = s0;
    t7 = *(uint8_t *)((char *)s8 + 1234);
    s0 = *(uint8_t *)((char *)s8 + 1235);
    local_7e0 = s2;
    s3 = *(uint8_t *)((char *)s8 + 3257);
    s2 = *(uint8_t *)((char *)s8 + 1236);
    local_7c4 = s6;
    local_7d0 = t1;
    local_7dc = s1;
    local_7e8 = a1;
    local_7ec = a3;
    local_7f0 = t7;
    local_7f4 = t8;
    local_7f8 = s0;
    local_7fc = s2;
    local_7e4 = s3;
    s3 = *(uint8_t *)((char *)s8 + 1237);
    s6 = *(uint8_t *)((char *)s8 + 1239);

    /* fragment 255: MemoryAccess */
    a1 = *(uint8_t *)((char *)s8 + 1241);
    t1 = *(uint8_t *)((char *)s8 + 1242);
    t7 = *(uint8_t *)((char *)s8 + 1243);
    s0 = *(uint8_t *)((char *)s8 + 1244);
    s1 = *(uint8_t *)((char *)s8 + 1245);
    s2 = *(uint8_t *)((char *)s8 + 1246);
    a3 = *(uint8_t *)((char *)s8 + 1251);
    t8 = *(uint8_t *)((char *)s8 + 1278);
    local_800 = s3;
    local_804 = s6;
    s3 = *(uint8_t *)((char *)s8 + 1248);
    s6 = *(uint8_t *)((char *)s8 + 1249);
    local_808 = a1;
    local_80c = t1;
    a1 = *(uint8_t *)((char *)s8 + 1250);
    t1 = *(uint8_t *)((char *)s8 + 1279);
    local_810 = t7;
    local_814 = s0;
    t7 = *(uint8_t *)((char *)s8 + 1255);
    s0 = *(uint8_t *)((char *)s8 + 1282);
    local_818 = s1;
    local_81c = s2;
    local_820 = s3;
    local_824 = s6;
    local_828 = a1;
    local_82c = a3;
    local_878 = t1;
    local_87c = t8;
    local_880 = s0;
    local_838 = t7;

    /* fragment 256: MemoryAccess */
    t7 = *(uint8_t *)((char *)s8 + 1262);
    s1 = *(uint8_t *)((char *)s8 + 1252);
    s2 = *(uint8_t *)((char *)s8 + 1253);
    s3 = *(uint8_t *)((char *)s8 + 1254);
    a3 = *(uint8_t *)((char *)s8 + 1258);
    t8 = *(uint8_t *)((char *)s8 + 1259);
    s0 = *(uint8_t *)((char *)s8 + 1260);
    local_830 = s1;
    local_834 = s2;
    s1 = *(uint8_t *)((char *)s8 + 1261);
    s2 = *(uint8_t *)((char *)s8 + 1263);
    s6 = *(uint8_t *)((char *)s8 + 1257);
    a1 = *(uint8_t *)((char *)s8 + 1265);
    local_83c = s3;
    local_844 = a3;
    s3 = *(uint8_t *)((char *)s8 + 1264);
    a3 = *(uint8_t *)((char *)s8 + 1266);
    local_848 = t8;
    local_84c = s0;
    t8 = *(uint8_t *)((char *)s8 + 1223);
    s0 = *(uint8_t *)((char *)s8 + 1271);
    local_850 = s1;
    local_854 = s2;
    s1 = *(uint8_t *)((char *)s8 + 1270);
    s2 = *(uint8_t *)((char *)s8 + 1274);
    local_840 = s6;
    local_858 = s3;
    local_85c = a1;
    local_860 = a3;
    local_864 = t8;

    /* fragment 257: StackAccess */
    local_868 = s0;
    local_86c = s1;
    local_870 = s2;
    a1 = *(uint8_t *)((char *)s8 + 1283);
    t5 = *(uint8_t *)((char *)s8 + 1305);
    s6 = *(uint8_t *)((char *)s8 + 1275);
    a3 = *(uint8_t *)((char *)s8 + 1267);
    t8 = *(uint8_t *)((char *)s8 + 1268);
    s0 = *(uint8_t *)((char *)s8 + 1298);
    s1 = *(uint8_t *)((char *)s8 + 1224);
    s2 = *(uint8_t *)((char *)s8 + 1226);
    local_884 = a1;
    local_8b8 = t5;
    a1 = *(uint8_t *)((char *)s8 + 1228);
    t5 = *(uint8_t *)((char *)s8 + 1214);
    s3 = *(uint16_t *)((char *)s8 + 1286);
    local_874 = s6;
    local_888 = a3;
    s6 = *(uint16_t *)((char *)s8 + 1292);
    local_88c = t8;
    local_890 = s0;
    t8 = *(uint8_t *)((char *)s8 + 1211);
    s0 = *(uint8_t *)((char *)s8 + 1213);
    local_894 = s1;
    local_898 = s2;
    s1 = *(uint8_t *)((char *)s8 + 1216);
    s2 = *(uint8_t *)((char *)s8 + 1218);
    local_89c = a1;
    t1 = *(uint16_t *)((char *)s8 + 1288);
    v0 = *(uint8_t *)((char *)s8 + 1309);

    /* fragment 258: MemoryAccess */
    a2 = *(uint8_t *)((char *)s8 + 1308);
    a1 = *(uint8_t *)((char *)s8 + 1307);
    a0 = *(uint8_t *)((char *)s8 + 1212);
    v1 = *(uint8_t *)((char *)s8 + 1217);
    a3 = *(uint8_t *)((char *)s8 + 1306);
    local_8c8 = t5;
    t5 = *(uint8_t *)((char *)s8 + 1219);
    t0 = t0 << 20;
    local_618 = t0;
    local_8dc = t5;
    t5 = *(uint8_t *)((char *)s8 + 1210);
    t0 = *(uint8_t *)((char *)s8 + 1060);
    t1 = t1 << 2;
    local_8e8 = t5;
    t5 = *(uint8_t *)((char *)s8 + 1209);
    local_8ac = t0;
    t0 = *(uint8_t *)((char *)s8 + 1303);
    local_8ec = t5;
    t5 = *(uint16_t *)((char *)s8 + 1294);
    local_8c0 = t0;
    t0 = t9 << 25;
    local_8a8 = t5;
    t5 = *(uint8_t *)((char *)s8 + 1304);
    t9 = *(uint8_t *)((char *)s8 + 1232);
    a2 = a2 << 24;
    local_8bc = t5;
    t5 = *(uint8_t *)((char *)s8 + 1215);
    local_8d0 = t9;
    t9 = *(uint8_t *)((char *)s8 + 1207);
    local_8cc = t5;

    /* fragment 259: MemoryAccess */
    t5 = *(uint8_t *)((char *)s8 + 1220);
    local_8f4 = t9;
    t9 = t1 + s3;
    local_8e0 = t5;
    t1 = s4 << 20;
    t5 = *(uint8_t *)((char *)s8 + 1208);
    t1 = t0 + t1;
    t0 = s5 << 25;
    s5 = s6 << 4;
    local_8a4 = s5;
    v0 = v0 << 28;
    s5 = *(uint8_t *)((char *)s8 + 1301);
    v0 = v0 + a2;
    a1 = a1 << 20;
    local_8f0 = t5;
    local_8a0 = t9;
    t5 = local_8b8;
    t9 = local_728;
    v0 = v0 + a1;
    a3 = a3 << 16;
    local_8b0 = s5;
    s5 = v0 + a3;
    local_8b4 = s5;
    s5 = t9 << 15;
    t9 = t5 << 12;
    local_8b8 = t9;
    a0 = a0 << 6;
    t5 = local_8c8;
    a0 = a0 + t8;
    a2 = s0 << 12;

    /* fragment 260: Arithmetic */
    t9 = a0 + a2;
    t3 = t3 << 25;
    t2 = t2 << 20;
    t2 = t3 + t2;

    /* fragment 261: StackAccess */
    local_8c4 = t9;
    t3 = *(uint8_t *)((char *)s8 + 1299);
    t9 = t5 << 18;
    t5 = local_8dc;
    v1 = v1 << 6;
    v1 = v1 + s1;
    a1 = s2 << 12;
    local_8d4 = t3;
    t3 = t5 << 18;
    t5 = local_8e8;
    local_8c8 = t9;
    t9 = v1 + a1;
    local_8d8 = t9;
    t9 = *(uint8_t *)((char *)s8 + 1300);
    t5 = t5 << 24;
    v0 = local_438;
    local_8e8 = t5;
    t5 = local_8ec;
    local_8e4 = t9;
    t9 = local_75c;
    t5 = t5 << 18;
    v1 = v0 << 21;
    v0 = local_43c;
    a0 = local_444;
    local_8ec = t5;
    t5 = t9 << 10;
    t9 = local_774;
    a1 = local_448;
    a2 = local_44c;
    v0 = v0 << 20;

    /* fragment 262: Arithmetic */
    t9 = t9 << 10;
    v1 = v1 + v0;
    v0 = a0 << 19;
    v1 = v1 + v0;

    /* fragment 263: StackAccess */
    local_774 = t9;
    v0 = a1 << 18;
    t9 = local_744;
    v0 = v1 + v0;
    v1 = a2 << 17;
    a2 = local_674;
    s6 = local_660;
    t9 = t9 << 10;
    local_744 = t9;
    t9 = v0 + v1;
    v1 = a2 << 25;
    a2 = local_678;
    v0 = s6 << 20;
    s6 = local_72c;
    s4 = local_68c;
    t0 = t0 + v0;
    v0 = a2 << 20;
    a1 = v1 + v0;
    s6 = s6 << 10;
    v1 = s4 << 25;
    local_8dc = t3;
    local_75c = t5;
    local_438 = a1;
    local_728 = s6;
    s6 = local_714;
    s4 = local_690;
    a2 = local_78c;
    s6 = s6 << 10;
    v0 = s4 << 20;
    s4 = local_6a4;

    /* fragment 264: Arithmetic */
    t3 = v1 + v0;

    /* fragment 265: StackAccess */
    local_444 = t3;
    v1 = s4 << 25;
    s4 = local_6a8;
    t3 = local_858;
    local_714 = s6;
    v0 = s4 << 20;
    s4 = v1 + v0;
    local_448 = s4;
    s4 = local_6bc;
    s6 = local_890;
    s0 = t3 << 7;
    v1 = s4 << 25;
    s4 = local_6c0;
    s6 = s6 << 26;
    local_858 = s0;
    v0 = s4 << 20;
    s4 = v1 + v0;
    local_44c = s4;
    s4 = local_6d4;
    t5 = s6;
    a3 = local_450;
    v1 = s4 << 25;
    s4 = local_848;
    s6 = local_854;
    a0 = t7 >> 2;
    s2 = s4 << 19;
    s4 = local_6d8;
    t7 = t7 << 30;
    v0 = s4 << 20;
    s4 = v1 + v0;

    /* fragment 266: StackAccess */
    local_674 = s4;
    s4 = local_6f0;
    v1 = s4 << 25;
    s4 = local_82c;
    s1 = s4 >> 1;
    s4 = a2 << 10;
    local_6a8 = s4;
    s4 = local_88c;
    a2 = local_7a4;
    t8 = s4 << 23;
    s4 = local_6f4;
    s0 = a2 << 10;
    local_6bc = s0;
    v0 = s4 << 20;
    s4 = v1 + v0;
    local_678 = s4;
    s4 = local_708;
    s0 = a3 << 12;
    v1 = s4 << 25;
    s4 = local_70c;
    v0 = s4 << 20;
    s4 = v1 + v0;
    local_690 = s4;
    s4 = local_720;
    t3 = local_844;
    v0 = s6 << 2;
    s6 = v0 + a0;
    a3 = t3 << 16;
    t3 = local_460;
    a0 = local_464;

    /* fragment 267: StackAccess */
    a2 = local_7bc;
    v1 = t3 << 24;
    t3 = local_828;
    s4 = s4 << 25;
    v0 = t3 >> 1;
    t3 = v0 << 10;
    v0 = a0 << 18;
    a1 = v1 | v0;
    local_43c = a1;
    v0 = local_5c4;
    a1 = a2 << 10;
    a2 = local_824;
    s3 = v0 << 15;
    local_6c0 = a1;
    v0 = a2 >> 1;
    v0 = v0 << 6;
    local_70c = v0;
    v0 = local_620;
    a2 = local_884;
    a1 = local_840;
    v0 = v0 << 15;
    v1 = a2 << 16;
    a2 = local_5f8;
    local_5f8 = v0;
    v0 = local_880;
    a2 = a2 << 15;
    local_5c4 = a2;
    a0 = v0 << 10;
    v0 = local_630;
    a2 = local_83c;

    /* fragment 268: Arithmetic */
    a1 = a1 << 14;
    v0 = v0 << 15;
    t2 = t2 + v0;

    /* fragment 269: StackAccess */
    v0 = local_648;
    a2 = a2 >> 1;
    local_720 = t3;
    v0 = v0 << 15;
    t1 = t1 + v0;
    local_620 = t1;
    t1 = local_664;
    t3 = local_888;
    v0 = t1 << 15;
    t1 = t0 + v0;
    local_630 = t1;
    t1 = local_7d4;
    t3 = t3 << 22;
    t1 = t1 << 10;
    local_6d4 = t1;
    t1 = local_838;
    v0 = t1 >> 1;
    v0 = v0 << 7;
    t1 = local_878;
    v0 = v0 + a2;
    v0 = v0 + a1;
    a1 = v0 + a3;
    v0 = t1 << 5;
    t1 = local_87c;
    a2 = local_7e0;
    v0 = v0 + t1;
    a3 = a2 << 15;
    v0 = v0 + a0;
    local_6d8 = a3;
    v0 = v0 + v1;

    /* fragment 270: StackAccess */
    a2 = local_7e4;
    v1 = local_434;
    v0 = v0 + t3;
    t8 = v0 + t8;
    v0 = v1 << 16;
    a3 = local_5c8;
    v0 = t9 + v0;
    t9 = local_830;
    s0 = v0 + s0;
    v0 = a3 << 25;
    a3 = t9 >> 1;
    local_78c = a3;
    a3 = a1 + s2;
    local_7a4 = a3;
    a3 = local_5d0;
    t0 = local_6e0;
    t1 = a2 << 10;
    v1 = a3 << 20;
    v0 = v0 + v1;
    a3 = t0 << 10;
    s3 = v0 + s3;
    t0 = local_724;
    v0 = local_5f0;
    local_664 = a3;
    a3 = local_6c8;
    t3 = v0 << 25;
    v0 = t0 << 20;
    v0 = s4 + v0;
    s4 = v0 + s5;
    local_6a4 = s4;

    /* fragment 271: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 272: StackAccess */
    a2 = local_800;
    t0 = local_6b0;
    s4 = s4 << 22;
    local_6c8 = s4;
    s4 = local_858;
    local_6f0 = t1;
    t1 = a2 >> 1;
    s4 = s6 + s4;
    a2 = local_818;
    local_6e0 = s4;
    s4 = t0 << 10;
    t0 = local_738;
    t9 = local_6fc;
    local_6f4 = t1;
    v1 = t0 << 25;
    t1 = a2 << 20;
    t0 = local_73c;
    local_708 = t1;
    t1 = s1 << 15;
    local_72c = t1;
    a3 = a3 << 10;
    t1 = t9 << 10;
    v0 = t0 << 20;
    local_68c = t1;
    local_5c8 = t3;
    local_660 = a3;
    local_648 = s4;
    a3 = local_698;
    t0 = local_750;
    a0 = v1 + v0;

    /* fragment 273: Arithmetic */
    s6 = a3 << 10;
    v1 = t0 << 25;

    /* fragment 274: StackAccess */
    t0 = local_754;
    a3 = local_668;
    a2 = local_680;
    v0 = t0 << 20;
    t0 = local_768;
    a1 = v1 + v0;
    s1 = a3 << 10;
    v1 = t0 << 25;
    t0 = local_85c;
    a3 = local_650;
    s4 = a2 << 10;
    t0 = t0 << 12;
    local_698 = t0;
    t0 = local_868;
    t9 = a3 << 10;
    a3 = local_76c;
    t0 = t0 << 8;
    local_6b0 = t0;
    t0 = t8 + t5;
    local_6fc = t0;
    t0 = local_894;
    t5 = local_8a8;
    a2 = local_8a4;
    t0 = t0 << 29;
    local_724 = t0;
    t0 = local_780;
    s5 = local_8a0;
    v0 = a3 << 20;
    a3 = v1 + v0;
    v1 = t0 << 25;

    /* fragment 275: Arithmetic */
    t0 = t5 << 6;
    s5 = s5 + a2;

    /* fragment 276: StackAccess */
    local_73c = t0;
    a2 = local_638;
    t0 = local_784;
    local_738 = s5;
    t3 = a2 << 10;
    s5 = local_8b4;
    a2 = local_8b8;
    v0 = t0 << 20;
    t0 = v1 + v0;
    v0 = local_624;
    s5 = s5 + a2;
    local_750 = s5;
    s5 = v0 << 10;
    a2 = local_798;
    local_5d0 = s5;
    s5 = local_79c;
    v1 = a2 << 25;
    t5 = local_8bc;
    v0 = s5 << 20;
    t1 = v1 + v0;
    v0 = local_67c;
    s5 = local_438;
    t2 = t2 + t3;
    v0 = v0 << 15;
    s2 = s5 + v0;
    s5 = t5 << 8;
    local_754 = s5;
    s5 = *(uint8_t *)((char *)s8 + 1302);
    a2 = local_8c4;
    t5 = local_8c8;

    /* fragment 277: StackAccess */
    v0 = local_694;
    local_768 = s5;
    t8 = a2 + t5;
    s5 = local_444;
    a2 = local_814;
    v0 = v0 << 15;
    s5 = s5 + v0;
    a2 = a2 << 16;
    v0 = local_6ac;
    local_694 = a2;
    a2 = local_448;
    t5 = local_8cc;
    v0 = v0 << 15;
    a2 = a2 + v0;
    local_5f0 = a2;
    a2 = t5 << 24;
    local_780 = a2;
    t5 = local_8dc;
    a2 = local_8d8;
    local_76c = t8;
    t8 = *(uint8_t *)((char *)s8 + 1206);
    a2 = a2 + t5;
    local_784 = a2;
    a2 = local_6c4;
    t5 = local_8e0;
    local_7bc = t8;
    v0 = a2 << 15;
    a2 = local_44c;
    s2 = s2 + s4;
    s5 = s5 + s6;

    /* fragment 278: Arithmetic */
    a2 = a2 + v0;

    /* fragment 279: StackAccess */
    local_624 = a2;
    a2 = t5 << 24;
    local_798 = a2;
    t5 = local_8ec;
    a2 = local_8e8;
    a2 = a2 + t5;
    local_79c = a2;
    a2 = local_6dc;
    t5 = local_8f0;
    v0 = a2 << 15;
    a2 = local_674;
    a2 = a2 + v0;
    local_638 = a2;
    a2 = t5 << 12;
    local_6dc = a2;
    a2 = local_6f8;
    t8 = local_7fc;
    t5 = local_690;
    v0 = a2 << 15;
    a2 = local_678;
    v1 = local_458;
    a2 = a2 + v0;
    v0 = t8 >> 1;
    t8 = v0 << 14;
    v0 = local_710;
    local_650 = a2;
    local_680 = t8;
    v0 = v0 << 15;
    v0 = t5 + v0;
    local_668 = v0;

    /* fragment 280: Arithmetic */
    v0 = v1 << 4;

    /* fragment 281: StackAccess */
    local_438 = v0;
    v0 = local_7b8;
    t5 = local_43c;
    v1 = local_468;
    v0 = v0 << 15;
    local_67c = v0;
    v0 = local_740;
    t8 = local_7d0;
    a2 = *(uint8_t *)((char *)s8 + 1323);
    v0 = v0 << 15;
    v0 = a0 + v0;
    local_674 = v0;
    v0 = t5 | v1;
    local_43c = v0;
    v0 = local_810;
    v1 = local_46c;
    t8 = t8 << 15;
    v0 = v0 << 13;
    local_690 = v0;
    v0 = local_758;
    v0 = v0 << 15;
    a1 = a1 + v0;
    local_678 = a1;
    a1 = v1 << 12;
    v1 = local_47c;
    local_444 = a1;
    a1 = v1 << 7;
    v1 = local_484;
    local_448 = a1;
    a1 = v1 << 7;

    /* fragment 282: StackAccess */
    v1 = local_48c;
    local_44c = a1;
    a1 = v1 << 7;
    v1 = local_494;
    local_450 = a1;
    v0 = v1 << 7;
    local_458 = v0;
    v1 = local_49c;
    a1 = v1 << 7;
    v1 = local_4a4;
    local_460 = a1;
    v0 = v1 << 7;
    v1 = local_4b4;
    local_464 = v0;
    a1 = v1 << 7;
    v1 = local_4d8;
    local_468 = a1;
    v0 = v1 << 7;
    v1 = local_4fc;
    local_46c = v0;
    a1 = v1 << 7;
    v1 = local_518;
    local_47c = a1;
    v0 = v1 << 7;
    v1 = local_520;
    local_484 = v0;
    a1 = v1 << 7;
    v1 = local_528;
    local_48c = a1;
    v0 = v1 << 7;

    /* fragment 283: StackAccess */
    v1 = local_530;
    local_494 = v0;
    a1 = v1 << 7;
    v1 = local_538;
    local_49c = a1;
    v0 = v1 << 7;
    v1 = local_540;
    local_4a4 = v0;
    a1 = v1 << 7;
    v1 = local_548;
    local_4b4 = a1;
    v0 = v1 << 7;
    v1 = local_550;
    local_4d8 = v0;
    a1 = v1 << 7;
    v1 = local_558;
    local_4fc = a1;
    t5 = v1 << 7;
    v1 = local_560;
    local_518 = t5;
    v0 = v1 << 7;
    v1 = local_568;
    local_520 = v0;
    a1 = v1 << 7;
    local_528 = a1;
    v1 = local_570;
    a1 = v1 << 7;
    v1 = local_578;
    local_530 = a1;
    t5 = v1 << 7;

    /* fragment 284: StackAccess */
    v1 = local_580;
    local_538 = t5;
    v0 = v1 << 7;
    v1 = local_588;
    local_540 = v0;
    a1 = v1 << 7;
    v1 = local_590;
    local_548 = a1;
    t5 = v1 << 7;
    v1 = local_598;
    local_550 = t5;
    v0 = v1 << 7;
    v1 = local_5a0;
    local_558 = v0;
    a1 = v1 << 7;
    v1 = local_5a8;
    local_560 = a1;
    t5 = v1 << 7;
    v1 = local_5b0;
    local_568 = t5;
    v0 = v1 << 7;
    v1 = local_5b8;
    local_570 = v0;
    v0 = local_770;
    a1 = v1 << 7;
    v1 = local_5e0;
    local_578 = a1;
    v0 = v0 << 15;
    a1 = v1 << 5;
    local_590 = a1;

    /* fragment 285: StackAccess */
    v1 = local_7f8;
    a1 = local_608;
    a3 = a3 + v0;
    local_580 = a3;
    v0 = v1 >> 1;
    a3 = a1 << 5;
    local_598 = a3;
    a1 = local_628;
    a3 = v0 << 9;
    v0 = local_788;
    v1 = local_7f4;
    a1 = a1 << 5;
    v0 = v0 << 15;
    local_588 = a3;
    t0 = t0 + v0;
    a3 = v1 >> 1;
    local_5a0 = a1;
    v1 = local_7cc;
    v0 = local_7a0;
    a1 = local_634;
    local_5a8 = t2;
    t2 = local_7c8;
    v0 = v0 << 15;
    v1 = v1 << 20;
    t1 = t1 + v0;
    v0 = t2 << 25;
    t2 = a1 << 5;
    v0 = v0 + v1;
    local_5b0 = t2;
    t2 = local_620;

    /* fragment 286: StackAccess */
    a1 = local_658;
    t8 = v0 + t8;
    v0 = local_454;
    v1 = local_5d8;
    t2 = t2 + t9;
    local_5b8 = t2;
    v0 = v0 << 8;
    t2 = a1 << 5;
    s0 = s0 + v0;
    local_5e0 = t2;
    v0 = v1 << 10;
    t2 = local_630;
    v1 = local_66c;
    s4 = local_7b4;
    t9 = local_7b0;
    s1 = t2 + s1;
    t2 = v1 << 5;
    local_5d8 = t2;
    t2 = local_67c;
    a0 = s4 << 20;
    s3 = s3 + v0;
    v0 = t9 << 25;
    v0 = v0 + a0;
    t2 = v0 + t2;
    t9 = local_648;
    v0 = local_5f0;
    t3 = local_60c;
    t5 = local_618;
    t9 = v0 + t9;
    local_5f0 = t9;

    /* fragment 287: StackAccess */
    t9 = local_804;
    v0 = t3 << 25;
    v0 = v0 + t5;
    a0 = t9 & 254;
    t9 = local_5f8;
    v1 = local_600;
    s6 = local_69c;
    v0 = v0 + t9;
    t9 = local_5d0;
    a1 = v1 << 10;
    v1 = local_684;
    t9 = v0 + t9;
    v0 = local_6b4;
    s4 = v1 << 5;
    v1 = local_820;
    t3 = v0 << 5;
    local_5d0 = t3;
    t3 = local_624;
    v0 = local_660;
    v1 = v1 << 1;
    t5 = local_668;
    t3 = t3 + v0;
    v0 = local_5e4;
    local_5f8 = t3;
    t3 = local_5c8;
    v0 = v0 << 20;
    s2 = s2 + s4;
    v0 = t3 + v0;
    t3 = local_5c4;
    s6 = s6 << 5;

    /* fragment 288: Arithmetic */
    s5 = s5 + s6;
    v0 = v0 + t3;
    t3 = v0 + a1;

    /* fragment 289: StackAccess */
    a1 = local_6cc;
    v0 = a1 << 5;
    local_5c8 = v0;
    a1 = local_638;
    v0 = local_664;
    v0 = a1 + v0;
    local_5c4 = v0;
    v0 = t6 >> 4;
    v0 = v1 + v0;
    v1 = local_70c;
    t6 = t6 << 28;
    v0 = v0 + v1;
    v1 = local_720;
    a1 = v0 + v1;
    v1 = local_6e4;
    v0 = v1 << 5;
    local_5e4 = v0;
    v1 = local_68c;
    v0 = local_650;
    v0 = v0 + v1;
    v1 = local_80c;
    local_600 = v0;
    v0 = v1 << 10;
    v1 = t4 >> 7;
    a0 = a0 + v1;
    v1 = local_808;
    t4 = t4 >> 1;
    t4 = t4 << 26;
    v1 = v1 << 8;
    a0 = a0 + v1;

    /* fragment 290: StackAccess */
    v1 = local_690;
    v0 = a0 + v0;
    v0 = v0 + v1;
    v1 = local_694;
    v1 = v0 + v1;
    v0 = local_700;
    a0 = v0 << 5;
    v0 = local_714;
    local_608 = a0;
    a0 = local_6a4;
    v0 = t5 + v0;
    local_60c = v0;
    v0 = local_7f0;
    t5 = local_728;
    v0 = v0 >> 1;
    v0 = v0 << 4;
    v0 = v0 + a3;
    a3 = local_588;
    t5 = a0 + t5;
    v0 = v0 + a3;
    a3 = local_718;
    local_618 = t5;
    a0 = local_730;
    a3 = a3 << 5;
    t5 = a0 << 5;
    local_620 = t5;
    a0 = local_674;
    t5 = local_744;
    t5 = a0 + t5;
    a0 = local_748;

    /* fragment 291: StackAccess */
    local_624 = t5;
    t5 = a0 << 5;
    local_628 = t5;
    a0 = local_678;
    t5 = local_75c;
    t5 = a0 + t5;
    a0 = local_760;
    local_630 = t5;
    t5 = a0 << 5;
    local_638 = t5;
    a0 = local_580;
    t5 = local_774;
    t5 = a0 + t5;
    a0 = local_778;
    local_634 = t5;
    t5 = a0 << 5;
    local_648 = t5;
    a0 = local_790;
    t5 = local_6a8;
    t0 = t0 + t5;
    t5 = a0 << 5;
    local_650 = t5;
    a0 = local_7a8;
    t5 = local_6bc;
    t1 = t1 + t5;
    t5 = a0 << 5;
    local_658 = t5;
    a0 = local_7c0;
    t5 = local_6c0;
    t2 = t2 + t5;

    /* fragment 292: Arithmetic */
    t5 = a0 << 5;

    /* fragment 293: StackAccess */
    local_660 = t5;
    a0 = local_7d8;
    t5 = local_6d4;
    t8 = t8 + t5;
    t5 = a0 << 5;
    local_664 = t5;
    a0 = local_6f0;
    t5 = local_6d8;
    t5 = t5 + a0;
    local_668 = t5;
    a0 = local_7e8;
    t5 = a0 << 5;
    local_66c = t5;
    t5 = local_680;
    a0 = local_81c;
    v0 = v0 + t5;
    t5 = local_6f4;
    t5 = t5 << 20;
    local_674 = t5;
    t5 = local_708;
    t5 = v1 + t5;
    local_678 = t5;
    t5 = a0 << 24;
    local_67c = t5;
    t5 = local_72c;
    a0 = local_834;
    a1 = a1 + t5;
    t5 = local_78c;
    t5 = t5 << 20;
    local_680 = t5;

    /* fragment 294: Arithmetic */
    t5 = a0 >> 1;

    /* fragment 295: StackAccess */
    local_684 = t5;
    a0 = local_6c8;
    t5 = local_7a4;
    t5 = t5 + a0;
    a0 = local_850;
    local_68c = t5;
    t5 = a0 << 26;
    local_690 = t5;
    a0 = local_698;
    t5 = local_6e0;
    t5 = t5 + a0;
    a0 = local_860;
    local_694 = t5;
    t5 = a0 << 18;
    local_698 = t5;
    a0 = local_86c;
    t5 = local_6b0;
    t5 = t5 + a0;
    a0 = local_870;
    local_69c = t5;
    t5 = a0 << 16;
    local_6a4 = t5;
    a0 = local_724;
    t5 = local_6fc;
    t5 = t5 + a0;
    local_6a8 = t5;
    a0 = local_898;
    v1 = local_434;
    t5 = a0 << 30;
    local_6ac = t5;

    /* fragment 296: StackAccess */
    a0 = local_73c;
    t5 = local_738;
    v1 = v1 << 30;
    local_6d4 = v1;
    t5 = t5 + a0;
    local_6b0 = t5;
    t5 = local_8ac;
    a0 = local_754;
    v1 = local_6dc;
    t5 = t5 << 8;
    local_6b4 = t5;
    t5 = local_750;
    t5 = t5 + a0;
    local_6bc = t5;
    t5 = local_8c0;
    a0 = local_780;
    t5 = t5 << 4;
    local_6c0 = t5;
    t5 = local_76c;
    t5 = t5 + a0;
    local_6c4 = t5;
    t5 = local_8d0;
    a0 = t5 << 30;
    local_6c8 = a0;
    t5 = local_784;
    a0 = local_798;
    t5 = t5 + a0;
    a0 = local_79c;
    local_6cc = t5;
    a0 = a0 + v1;

    /* fragment 297: StackAccess */
    local_6d8 = a0;
    a0 = local_8f4;
    v1 = local_438;
    a0 = a0 << 6;
    local_6dc = a0;
    s0 = s0 + v1;
    a0 = local_444;
    v1 = local_43c;
    a0 = v1 | a0;
    local_434 = a0;
    a0 = local_470;
    a0 = a0 << 6;
    local_438 = a0;
    a0 = local_474;
    v1 = local_448;
    a0 = a0 << 6;
    local_43c = a0;
    a0 = local_480;
    a0 = v1 | a0;
    local_444 = a0;
    v1 = local_44c;
    a0 = local_488;
    a0 = v1 | a0;
    local_448 = a0;
    v1 = local_450;
    a0 = local_490;
    a0 = v1 | a0;
    local_44c = a0;
    v1 = local_458;
    a0 = local_498;

    /* fragment 298: Arithmetic */
    a0 = v1 | a0;

    /* fragment 299: StackAccess */
    local_450 = a0;
    v1 = local_460;
    a0 = local_4a0;
    a0 = v1 | a0;
    local_454 = a0;
    v1 = local_464;
    a0 = local_4a8;
    a0 = v1 | a0;
    local_458 = a0;
    v1 = local_468;
    a0 = local_4d4;
    a0 = v1 | a0;
    local_460 = a0;
    v1 = local_46c;
    a0 = local_4f8;
    a0 = v1 | a0;
    local_464 = a0;
    v1 = local_47c;
    a0 = local_514;
    a0 = v1 | a0;
    local_468 = a0;
    v1 = local_484;
    a0 = local_51c;
    v1 = v1 | a0;
    local_46c = v1;
    v1 = local_48c;
    a0 = local_524;
    a0 = v1 | a0;
    local_470 = a0;
    v1 = local_494;

    /* fragment 300: StackAccess */
    a0 = local_52c;
    v1 = v1 | a0;
    local_474 = v1;
    a0 = local_534;
    v1 = local_49c;
    a0 = v1 | a0;
    local_47c = a0;
    v1 = local_4a4;
    a0 = local_53c;
    v1 = v1 | a0;
    local_480 = v1;
    a0 = local_544;
    v1 = local_4b4;
    a0 = v1 | a0;
    local_484 = a0;
    v1 = local_4d8;
    a0 = local_54c;
    v1 = v1 | a0;
    local_488 = v1;
    a0 = local_554;
    v1 = local_4fc;
    a0 = v1 | a0;
    local_48c = a0;
    v1 = local_518;
    a0 = local_55c;
    v1 = v1 | a0;
    local_490 = v1;
    a0 = local_564;
    v1 = local_520;
    a0 = v1 | a0;

    /* fragment 301: StackAccess */
    local_494 = a0;
    v1 = local_528;
    a0 = local_56c;
    v1 = v1 | a0;
    local_498 = v1;
    a0 = local_574;
    v1 = local_530;
    a0 = v1 | a0;
    local_49c = a0;
    a0 = local_57c;
    v1 = local_538;
    v1 = v1 | a0;
    local_4a0 = v1;
    a0 = local_584;
    v1 = local_540;
    a0 = v1 | a0;
    local_4a4 = a0;
    v1 = local_548;
    a0 = local_58c;
    v1 = v1 | a0;
    local_4a8 = v1;
    a0 = local_594;
    v1 = local_550;
    a0 = v1 | a0;
    local_4b4 = a0;
    v1 = local_558;
    a0 = local_59c;
    v1 = v1 | a0;
    local_4f8 = v1;
    a0 = local_5a4;

    /* fragment 302: StackAccess */
    v1 = local_560;
    a0 = v1 | a0;
    local_4fc = a0;
    v1 = local_568;
    a0 = local_5ac;
    v1 = v1 | a0;
    local_580 = v1;
    a0 = local_5b4;
    v1 = local_570;
    a0 = v1 | a0;
    local_584 = a0;
    v1 = local_578;
    a0 = local_5c0;
    v1 = v1 | a0;
    local_588 = v1;
    v1 = local_590;
    s3 = s3 + v1;
    v1 = local_598;
    local_58c = s3;
    t3 = t3 + v1;
    v1 = local_5a0;
    t9 = t9 + v1;
    v1 = local_5a8;
    a0 = local_5b0;
    s4 = local_5d0;
    s6 = local_5c8;
    s3 = v1 + a0;
    v1 = local_5b8;
    a0 = local_5e0;
    local_590 = s3;

    /* fragment 303: Arithmetic */
    s3 = v1 + a0;

    /* fragment 304: StackAccess */
    v1 = local_5d8;
    a0 = local_5e4;
    local_594 = s3;
    s1 = s1 + v1;
    v1 = local_5f0;
    s3 = local_620;
    s4 = v1 + s4;
    v1 = local_5f8;
    s6 = v1 + s6;
    v1 = local_5c4;
    v1 = v1 + a0;
    local_598 = v1;
    a0 = local_608;
    v1 = local_600;
    a0 = v1 + a0;
    v1 = local_60c;
    a3 = v1 + a3;
    v1 = local_618;
    v1 = v1 + s3;
    local_59c = v1;
    s3 = local_628;
    v1 = local_624;
    v1 = v1 + s3;
    local_5a0 = v1;
    s3 = local_638;
    v1 = local_630;
    v1 = v1 + s3;
    local_5a4 = v1;
    s3 = local_648;
    v1 = local_634;

    /* fragment 305: Arithmetic */
    v1 = v1 + s3;

    /* fragment 306: StackAccess */
    local_5a8 = v1;
    v1 = local_650;
    t0 = t0 + v1;
    v1 = local_658;
    t1 = t1 + v1;
    v1 = local_660;
    t2 = t2 + v1;
    v1 = local_664;
    t8 = t8 + v1;
    v1 = local_668;
    s3 = local_66c;
    t5 = local_678;
    v1 = v1 + s3;
    local_5ac = v1;
    v1 = local_674;
    s3 = v0 + v1;
    local_5b0 = s3;
    s3 = local_680;
    v1 = local_67c;
    a1 = a1 + s3;
    s3 = local_684;
    v1 = t5 + v1;
    t5 = local_690;
    s3 = s3 << 26;
    local_5b4 = s3;
    s3 = local_68c;
    t5 = s3 + t5;
    local_5b8 = t5;
    s3 = local_698;
    t5 = local_694;

    /* fragment 307: Arithmetic */
    t5 = t5 + s3;

    /* fragment 308: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 309: StackAccess */
    local_5c0 = t5;
    t5 = s3 << 24;
    local_5c8 = t5;
    s3 = local_6a4;
    t5 = local_69c;
    t5 = t5 + s3;
    s3 = local_874;
    local_5d0 = t5;
    t5 = s3 << 24;
    local_5c4 = t5;
    s3 = local_6ac;
    t5 = local_6a8;
    t5 = t5 + s3;
    s3 = local_89c;
    local_5d8 = t5;
    t5 = local_6b0;
    s3 = s3 << 31;
    local_5e0 = s3;
    s3 = local_6b4;
    t5 = t5 + s3;
    s3 = local_8b0;
    local_5f0 = t5;
    t5 = s3 << 9;
    local_5e4 = t5;
    s3 = local_6c0;
    t5 = local_6bc;
    v0 = local_6d4;
    t5 = t5 + s3;
    local_5f8 = t5;
    s3 = local_6c8;

    /* fragment 310: StackAccess */
    t5 = local_6c4;
    t5 = t5 + s3;
    s3 = local_8d4;
    local_600 = t5;
    t5 = s3 << 31;
    s3 = local_8e4;
    local_608 = t5;
    t5 = local_6cc;
    s3 = s3 << 31;
    local_60c = s3;
    t5 = t5 + v0;
    s3 = local_6d8;
    v0 = local_6dc;
    s3 = s3 + v0;
    local_618 = s3;
    s3 = local_45c;
    v0 = local_434;
    s0 = s0 + s3;
    s3 = local_438;
    local_4d4 = s0;
    s0 = v0 | s3;
    local_434 = s0;
    v0 = local_43c;
    s0 = local_478;
    s0 = v0 | s0;
    v0 = local_444;
    local_4d8 = s0;
    s0 = v0 & 16383;
    v0 = local_448;
    local_514 = s0;

    /* fragment 311: Arithmetic */
    s0 = v0 & 16383;

    /* fragment 312: StackAccess */
    v0 = local_44c;
    local_518 = s0;
    s0 = v0 & 16383;
    v0 = local_450;
    local_51c = s0;
    s0 = v0 & 16383;
    v0 = local_454;
    local_520 = s0;
    s0 = v0 & 16383;
    local_524 = s0;
    v0 = local_458;
    s0 = v0 & 16383;
    v0 = local_460;
    local_528 = s0;
    s0 = v0 & 16383;
    v0 = local_464;
    local_52c = s0;
    s0 = v0 & 16383;
    v0 = local_468;
    local_530 = s0;
    s0 = v0 & 16383;
    v0 = local_46c;
    local_534 = s0;
    s0 = v0 & 16383;
    v0 = local_470;
    local_538 = s0;
    s0 = v0 & 16383;
    v0 = local_474;
    local_53c = s0;
    s0 = v0 & 16383;

    /* fragment 313: StackAccess */
    v0 = local_47c;
    local_540 = s0;
    s0 = v0 & 16383;
    v0 = local_480;
    local_544 = s0;
    s0 = v0 & 16383;
    v0 = local_484;
    local_548 = s0;
    s0 = v0 & 16383;
    v0 = local_488;
    local_54c = s0;
    s0 = v0 & 16383;
    v0 = local_48c;
    local_550 = s0;
    s0 = v0 & 16383;
    v0 = local_490;
    local_554 = s0;
    s0 = v0 & 16383;
    v0 = local_494;
    local_558 = s0;
    s0 = v0 & 16383;
    v0 = local_498;
    local_55c = s0;
    s0 = v0 & 16383;
    v0 = local_49c;
    local_560 = s0;
    s0 = v0 & 16383;
    local_564 = s0;
    v0 = local_4a0;
    s0 = v0 & 16383;

    /* fragment 314: StackAccess */
    v0 = local_4a4;
    local_568 = s0;
    s0 = v0 & 16383;
    v0 = local_4a8;
    local_56c = s0;
    s0 = v0 & 16383;
    v0 = local_4b4;
    local_570 = s0;
    s0 = v0 & 16383;
    v0 = local_4f8;
    local_574 = s0;
    s0 = v0 & 16383;
    v0 = local_4fc;
    local_578 = s0;
    s0 = v0 & 16383;
    v0 = local_580;
    local_57c = s0;
    s0 = v0 & 16383;
    v0 = local_584;
    local_580 = s0;
    s0 = v0 & 16383;
    v0 = local_588;
    local_584 = s0;
    s0 = v0 & 16383;
    local_588 = s0;
    v0 = local_58c;
    s0 = local_5e8;
    s0 = v0 + s0;
    local_438 = s0;
    s0 = local_610;

    /* fragment 315: StackAccess */
    v0 = local_590;
    s0 = t3 + s0;
    t3 = local_62c;
    local_43c = s0;
    t9 = t9 + t3;
    t3 = local_640;
    local_444 = t9;
    t9 = v0 + t3;
    v0 = local_594;
    t3 = local_654;
    local_448 = t9;
    t9 = v0 + t3;
    t3 = local_670;
    local_44c = t9;
    t9 = s1 + t3;
    local_450 = t9;
    t3 = local_688;
    v0 = local_598;
    s1 = local_6e8;
    t9 = s2 + t3;
    s2 = local_6a0;
    t3 = local_6b8;
    local_454 = t9;
    t9 = s5 + s2;
    local_458 = t9;
    t9 = s4 + t3;
    t3 = local_6d0;
    local_45c = t9;
    s0 = local_734;
    t9 = s6 + t3;

    /* fragment 316: StackAccess */
    t3 = local_704;
    local_460 = t9;
    t9 = v0 + s1;
    t3 = a0 + t3;
    a0 = local_71c;
    v0 = local_59c;
    local_468 = t3;
    t3 = a3 + a0;
    local_46c = t3;
    a0 = local_74c;
    t3 = v0 + s0;
    v0 = local_5a0;
    local_470 = t3;
    s2 = local_764;
    t3 = v0 + a0;
    v0 = local_5a4;
    a0 = local_77c;
    local_474 = t3;
    t3 = v0 + s2;
    v0 = local_5a8;
    local_478 = t3;
    s3 = local_794;
    t3 = v0 + a0;
    a0 = local_7ac;
    s6 = local_7c4;
    t0 = t0 + s3;
    a0 = t1 + a0;
    local_484 = a0;
    a0 = t2 + s6;
    local_464 = t9;

    /* fragment 317: StackAccess */
    local_47c = t3;
    local_480 = t0;
    local_488 = a0;
    s1 = local_7dc;
    v0 = local_5ac;
    a3 = local_7ec;
    a0 = t8 + s1;
    local_48c = a0;
    a0 = v0 + a3;
    v0 = local_5b0;
    s3 = local_5b4;
    local_4b4 = a0;
    a0 = v0 + t4;
    v0 = local_5b8;
    local_490 = a0;
    a0 = v1 + t6;
    local_494 = a0;
    a0 = a1 + s3;
    v1 = local_5c8;
    local_498 = a0;
    a0 = v0 + t7;
    v0 = local_5c0;
    local_49c = a0;
    s3 = local_5e0;
    a0 = v0 + v1;
    v0 = local_5d0;
    v1 = local_5c4;
    local_4a0 = a0;
    s5 = local_768;
    a0 = v0 + v1;

    /* fragment 318: StackAccess */
    v0 = local_5d8;
    v1 = local_5e4;
    local_4a4 = a0;
    a0 = v0 + s3;
    v0 = local_5f0;
    local_4a8 = a0;
    a0 = v0 + v1;
    local_668 = a0;
    v0 = local_5f8;
    a0 = *(uint8_t *)((char *)s8 + 765);
    v1 = local_608;
    local_680 = a0;
    a0 = v0 + s5;
    v0 = local_600;
    local_58c = a0;
    v0 = v0 + v1;
    local_590 = v0;
    s3 = local_60c;
    t8 = local_7bc;
    local_4f8 = 0;
    v0 = t5 + s3;
    s3 = local_618;
    local_594 = v0;
    v0 = s3 + t8;

    /* fragment 319: Branch */
    local_598 = v0;
    if (a2 == 0) { goto H265E_T32V_SliceInit0x4e80; }

    /* fragment 320: Arithmetic */
    v1 = (int32_t)a2 >> 31;
    v0 = v1 ^ a2;
    v0 = v0 - v1;
    v0 = v0 & 15;
    v0 = v0 | 16;

    /* fragment 321: StackAccess */
    local_4f8 = v0;

H265E_T32V_SliceInit0x4e80:
    /* fragment 322: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 1326);

    /* fragment 323: Branch */
    local_4fc = 0;
    if (v0 == 0) { goto H265E_T32V_SliceInit0x4ea8; }

    /* fragment 324: Arithmetic */
    v1 = (int32_t)v0 >> 31;
    v0 = v1 ^ v0;
    v0 = v0 - v1;
    v0 = v0 & 15;
    v0 = v0 | 16;
    v0 = v0 << 10;

    /* fragment 325: StackAccess */
    local_4fc = v0;

H265E_T32V_SliceInit0x4ea8:
    /* fragment 326: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 1330);

    /* fragment 327: Branch */
    local_664 = 0;
    if (v0 == 0) { goto H265E_T32V_SliceInit0x4ec8; }

    /* fragment 328: Branch */
    if (v0 <= 0) { goto H265E_T32V_SliceInit0x10338; }

    /* fragment 329: Arithmetic */
    v0 = v0 & 31;
    v0 = v0 << 15;

    /* fragment 330: StackAccess */
    local_664 = v0;

H265E_T32V_SliceInit0x4ec8:
    /* fragment 331: StackAccess */
    t5 = local_4c4;
    t8 = local_4ac;
    t9 = *(uint8_t *)((char *)s8 + 1325);
    t7 = local_4d0;
    s3 = local_4c0;
    s4 = local_4c8;
    s5 = local_4cc;
    a1 = t5 & 255;
    t3 = t8 & 255;
    local_5a0 = t9;
    a0 = t5 >> 24;
    t9 = *(uint8_t *)((char *)s8 + 1339);
    v0 = t8 >> 24;
    t4 = t7 & 255;
    t1 = s3 & 255;
    t2 = s4 & 255;
    v1 = t7 >> 24;
    t0 = s3 >> 24;
    a0 = a1 + a0;
    a3 = s4 >> 24;
    a1 = s5 >> 24;
    a2 = s5 & 255;
    v0 = t3 + v0;
    s6 = local_4b0;
    s0 = *(uint8_t *)((char *)s8 + 1334);
    v1 = t4 + v1;
    t0 = t1 + t0;
    t4 = t5;

    /* fragment 332: Arithmetic */
    a3 = t2 + a3;
    a2 = a2 + a1;
    a0 = a0 + 16;
    v0 = v0 + 4;
    t2 = (s4 >> 8) & 0xff;

    /* fragment 333: StackAccess */
    local_5a8 = t9;
    a0 = a0 + t1;
    v0 = v0 + t6;
    a3 = a3 + 20;
    a2 = a2 + 28;
    s1 = *(uint8_t *)((char *)s8 + 1336);
    a0 = a0 + t4;
    a3 = a3 + t2;
    t6 = local_4e4;
    a2 = a2 + t1;
    v0 = v0 + t9;
    t1 = 2147745792;
    v1 = v1 + 32;
    t0 = t0 + 12;
    s2 = *(uint8_t *)((char *)s8 + 1335);
    t3 = s6 >> 24;
    v1 = v1 + a1;
    t0 = t0 + t5;
    t5 = s0 & 1;
    t7 = *(uint8_t *)((char *)s8 + 1322);
    s0 = *(uint8_t *)((char *)s8 + 1337);

    /* fragment 334: Arithmetic */
    a3 = a3 + t4;
    s6 = t1 + 4;

    /* fragment 335: MemoryAccess */
    t4 = *(uint8_t *)((char *)s8 + 1324);
    v0 = v0 << 20;
    s5 = *(uint8_t *)((char *)s8 + 1338);
    v0 = v0 | s6;
    v1 = v1 + a1;
    a2 = a2 + t2;
    s6 = *(uint8_t *)((char *)s8 + 1317);
    t2 = local_50c;
    a1 = s1 & 63;
    a0 = a0 & 1023;
    t6 = t6 + 40;
    v1 = v1 & 1023;
    local_59c = t7;
    local_5a4 = t4;
    local_5b0 = s0;
    a1 = a1 << 12;
    t4 = s2 & 1;
    s3 = t1 + 16;
    s2 = t1 + 20;
    s1 = t1 + 24;
    s0 = t1 + 28;
    t9 = t1 + 32;
    t3 = t3 + 8;
    t5 = t5 << 18;
    a0 = a0 << 20;
    a3 = a3 << 20;
    t6 = t6 << 20;
    a2 = a2 << 20;
    v1 = v1 << 20;

    /* fragment 336: Arithmetic */
    t5 = t5 + a1;
    a0 = a0 | s3;
    a3 = a3 | s2;
    a2 = a2 | s0;
    v1 = v1 | t9;

    /* fragment 337: MemoryAccess */
    s2 = *(uint8_t *)((char *)s8 + 1319);
    local_5ac = s5;
    t3 = t8 + t3;
    t0 = t0 + t7;
    t8 = t2 << 20;
    t7 = local_59c;
    t2 = local_5a0;
    a1 = local_5a8;
    t6 = t6 | s1;
    t9 = *(uint8_t *)((char *)s8 + 1321);
    s0 = *(uint8_t *)((char *)s8 + 1320);
    s1 = *(uint8_t *)((char *)s8 + 1318);
    local_50c = s6;
    s3 = *(uint8_t *)((char *)s8 + 1329);
    t7 = t7 << 26;
    t7 = t7 + t8;
    local_684 = s3;
    s3 = *(uint8_t *)((char *)s8 + 1328);
    t8 = local_4ac;
    s5 = t1 + 8;
    local_688 = s3;
    s3 = *(uint8_t *)((char *)s8 + 1327);
    s4 = t1 + 12;
    t3 = t3 << 20;
    t0 = t0 << 20;
    t4 = t4 << 11;
    s6 = *(uint8_t *)((char *)s8 + 1333);
    t3 = t3 | s5;
    t0 = t0 | s4;
    s5 = *(uint32_t *)((char *)s8 + 1348);

    /* fragment 338: MemoryAccess */
    s4 = *(uint32_t *)((char *)s8 + 1344);
    local_68c = s3;
    t4 = t5 + t4;
    s3 = *(uint32_t *)((char *)s8 + 1340);
    t5 = local_4c0;
    *(uint32_t *)((char *)s7 + 544) = t8;
    *(uint32_t *)((char *)s7 + 548) = v0;
    v0 = local_4b0;
    a1 = a1 & 7;
    a1 = a1 << 8;
    *(uint32_t *)((char *)s7 + 552) = v0;
    *(uint32_t *)((char *)s7 + 556) = t3;
    *(uint32_t *)((char *)s7 + 560) = t5;
    *(uint32_t *)((char *)s7 + 564) = t0;
    t0 = local_4c4;
    v0 = local_5ac;
    a1 = t4 + a1;
    *(uint32_t *)((char *)s7 + 568) = t0;
    t0 = local_4c8;
    *(uint32_t *)((char *)s7 + 572) = a0;
    v0 = v0 << 5;
    *(uint32_t *)((char *)s7 + 576) = t0;
    *(uint32_t *)((char *)s7 + 580) = a3;
    t0 = local_4e4;
    a3 = local_4cc;
    v0 = v0 & 255;
    *(uint32_t *)((char *)s7 + 584) = t0;
    *(uint32_t *)((char *)s7 + 588) = t6;
    *(uint32_t *)((char *)s7 + 592) = a3;
    *(uint32_t *)((char *)s7 + 596) = a2;

    /* fragment 339: StackAccess */
    a0 = local_4d0;
    v0 = a1 + v0;
    a1 = s2 & 1;
    *(uint32_t *)((char *)s7 + 600) = a0;
    *(uint32_t *)((char *)s7 + 604) = v1;
    v1 = local_5a4;
    a1 = a1 << 1;
    local_678 = a1;
    a1 = local_50c;
    a0 = v1 & 31;
    v1 = local_5b0;
    a3 = local_4fc;
    t2 = t2 & 31;
    a1 = a1 & 1;
    t2 = t2 << 15;
    t2 = t7 + t2;
    v1 = v1 & 15;
    local_67c = a1;
    a2 = *(uint8_t *)((char *)s8 + 3516);
    a1 = local_4f8;
    t3 = t2 + a3;
    a0 = a0 << 5;
    v1 = v1 << 1;
    t2 = t9 << 6;
    t0 = s0 & 7;
    a3 = s1 & 1;
    a0 = t3 + a0;
    v1 = v0 + v1;
    t2 = t2 & 255;
    v0 = s6 & 1;

    /* fragment 340: Arithmetic */
    t0 = t0 << 3;
    a3 = a3 << 2;
    t3 = 7;

    /* fragment 341: StackAccess */
    local_66c = t2;
    local_670 = t0;
    local_674 = a3;
    s2 = a0 + a1;

    /* fragment 342: Branch */
    s6 = v1 + v0;
    if (a2 == t3) { goto H265E_T32V_SliceInit0xdfb4; }

    /* fragment 343: Arithmetic */
    t3 = s7 + 608;

    /* fragment 344: StackAccess */
    a2 = local_41c;

H265E_T32V_SliceInit0x51f4:
    /* fragment 345: StackAccess */
    t8 = local_420;
    t9 = local_424;
    s0 = local_428;
    t2 = a2 & 255;
    v0 = a2 >> 24;
    t1 = t8 & 255;
    t0 = t9 & 255;
    v1 = s0 >> 24;
    a3 = t8 >> 24;
    a1 = t9 >> 24;
    a0 = s0 & 255;
    v0 = t2 + v0;
    a3 = t1 + a3;
    a1 = t0 + a1;
    a0 = a0 + v1;
    a1 = a1 + 200;
    a0 = a0 + 204;
    v0 = v0 + 192;
    a3 = a3 + 196;
    v0 = v0 + t2;
    a3 = a3 + t1;
    t6 = a0 + v1;
    t0 = a1 + t0;

    /* fragment 346: Arithmetic */
    t7 = (s0 >> 16) & 0xff;
    a1 = v0 + t2;
    a0 = a3 + t4;
    t0 = t0 + t5;
    v0 = t6 + t7;
    a3 = 2147745792;
    v1 = t0 & 1023;
    a1 = a1 & 1023;
    a0 = a0 & 1023;
    v0 = v0 & 1023;
    t2 = a3 + 192;
    t1 = a3 + 196;
    t0 = a3 + 200;
    a1 = a1 << 20;
    a3 = a3 + 204;
    a0 = a0 << 20;
    v1 = v1 << 20;
    v0 = v0 << 20;
    a1 = a1 | t2;
    a0 = a0 | t1;
    v1 = v1 | t0;
    v0 = v0 | a3;
    t1 = 262144;
    t0 = 983040;

    /* fragment 347: MemoryAccess */
    *(uint32_t *)((char *)t3 + 0) = a2;
    a3 = 0;
    *(uint32_t *)((char *)t3 + 4) = a1;
    a2 = t3 + 32;
    *(uint32_t *)((char *)t3 + 8) = t8;
    a1 = s8 + 1072;
    *(uint32_t *)((char *)t3 + 12) = a0;
    t1 = t1 + 1024;
    *(uint32_t *)((char *)t3 + 16) = t9;
    t0 = t0 | 65532;
    *(uint32_t *)((char *)t3 + 20) = v1;
    t2 = 2147483648;
    *(uint32_t *)((char *)t3 + 24) = s0;
    t4 = 32;
    *(uint32_t *)((char *)t3 + 28) = v0;

H265E_T32V_SliceInit0x5308:
    /* fragment 348: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 0);
    a0 = a3 << 2;
    a0 = a0 + t1;
    *(uint32_t *)((char *)a2 + 0) = v0;
    t5 = *(uint32_t *)((char *)a1 + 0);
    t6 = a0 & t0;
    v0 = a0 & 255;
    v1 = t5 >> 24;
    a0 = t5 & 255;
    a0 = a0 + v1;
    a0 = a0 + 4;
    a0 = a0 + v1;
    v1 = a0 + t5;
    v0 = v1 + v0;
    v0 = v0 & 1023;
    v1 = v0 << 20;
    v0 = t6 | t2;
    v0 = v1 | v0;
    *(uint32_t *)((char *)a2 + 4) = v0;
    v0 = *(uint32_t *)((char *)a1 + 4);
    t5 = a3 + 1;
    t5 = t5 << 2;
    *(uint32_t *)((char *)a2 + 8) = v0;
    t6 = *(uint32_t *)((char *)a1 + 4);
    t5 = t5 + t1;
    v0 = t5 & 255;
    v1 = t6 >> 24;
    a0 = t6 & 255;

    /* fragment 349: Arithmetic */
    a0 = a0 + v1;
    a0 = a0 + 4;
    v1 = (t6 >> 8) & 0xff;
    a0 = a0 + v1;
    t6 = (t6 >> 16) & 0xff;
    v1 = a0 + t6;
    v1 = v1 + v0;
    v1 = v1 & 1023;
    v0 = t5 & t0;
    v1 = v1 << 20;
    v0 = v0 | t2;
    v0 = v1 | v0;
    a3 = a3 + 2;

    /* fragment 350: MemoryAccess */
    *(uint32_t *)((char *)a2 + 12) = v0;
    a1 = a1 + 8;

    /* fragment 351: Branch */
    a2 = a2 + 16;
    if (a3 != t4) { goto H265E_T32V_SliceInit0x5308; }

    /* fragment 352: Arithmetic */
    t4 = 262144;
    t2 = 983040;
    a3 = t3 + 288;
    t0 = s8 + 1352;
    t3 = t3 + 376;
    t1 = 0;
    t4 = t4 + 1280;
    t2 = t2 | 65532;
    t5 = 2147483648;

H265E_T32V_SliceInit0x53e8:
    /* fragment 353: MemoryAccess */
    v0 = *(uint32_t *)((char *)t0 + 0);
    v1 = t1 << 2;
    v1 = v1 + t4;
    *(uint32_t *)((char *)a3 + 0) = v0;
    a2 = *(uint32_t *)((char *)t0 + 0);
    v0 = v1 & 255;
    t6 = v1 & t2;
    a1 = a2 & 255;
    a0 = a2 >> 24;
    a0 = a1 + a0;
    a0 = a0 + 5;
    a0 = a0 + v0;
    a0 = a0 + v0;
    v0 = a0 + v0;
    v0 = v0 & 1023;
    v1 = v0 << 20;
    v0 = t6 | t5;
    v0 = v1 | v0;
    *(uint32_t *)((char *)a3 + 4) = v0;
    a3 = a3 + 8;
    t1 = t1 + 1;

    /* fragment 354: Branch */
    t0 = t0 + 4;
    if (a3 != t3) { goto H265E_T32V_SliceInit0x53e8; }

    /* fragment 355: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 3516);
    v0 = 7;

    /* fragment 356: Branch */
    int _bc_v1_356 = v1 == v0;
    v0 = local_500;
    if (_bc_v1_356) { goto H265E_T32V_SliceInit0xdf0c; }

H265E_T32V_SliceInit0x545c:
    /* fragment 357: Arithmetic */
    a0 = 6;

    /* fragment 358: MemoryAccess */
    *(uint32_t *)((char *)a3 + 0) = v0;
    v0 = local_90c;
    *(uint32_t *)((char *)a3 + 4) = v0;
    v0 = local_4f0;
    *(uint32_t *)((char *)a3 + 8) = v0;
    v0 = local_910;
    *(uint32_t *)((char *)a3 + 12) = v0;
    v0 = local_8fc;
    *(uint32_t *)((char *)a3 + 16) = v0;
    v0 = local_914;
    *(uint32_t *)((char *)a3 + 20) = v0;
    v0 = local_900;
    *(uint32_t *)((char *)a3 + 24) = v0;
    v0 = local_918;
    *(uint32_t *)((char *)a3 + 28) = v0;
    v0 = local_904;
    *(uint32_t *)((char *)a3 + 32) = v0;
    v0 = local_91c;
    *(uint32_t *)((char *)a3 + 36) = v0;
    v0 = local_908;
    *(uint32_t *)((char *)a3 + 40) = v0;
    v0 = local_920;
    *(uint32_t *)((char *)a3 + 44) = v0;
    v0 = local_504;
    *(uint32_t *)((char *)a3 + 48) = v0;
    v0 = local_924;
    *(uint32_t *)((char *)a3 + 52) = v0;
    v0 = local_510;
    *(uint32_t *)((char *)a3 + 56) = v0;
    v0 = local_928;

    /* fragment 359: MemoryAccess */
    *(uint32_t *)((char *)a3 + 60) = v0;
    v1 = *(uint8_t *)((char *)s8 + 3516);

    /* fragment 360: Branch */
    v0 = a3 + 64;
    if (v1 == a0) { goto H265E_T32V_SliceInit0xe1dc; }

H265E_T32V_SliceInit0x54e8:
    /* fragment 361: Arithmetic */
    a0 = 7;

    /* fragment 362: Branch */
    if (v1 == a0) { goto H265E_T32V_SliceInit0xe160; }

    /* fragment 363: ConstantLoad */
    v1 = 0x80340000;

H265E_T32V_SliceInit0x54f8:
    /* fragment 364: Arithmetic */
    v1 = v1 + 768;

    /* fragment 365: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = 0;
    *(uint32_t *)((char *)v0 + 4) = v1;
    v1 = *(uint8_t *)((char *)s8 + 3516);
    a0 = 6;

    /* fragment 366: Branch */
    if (v1 == a0) { goto H265E_T32V_SliceInit0xe0c4; }

    /* fragment 367: Arithmetic */
    v0 = v0 + 8;

H265E_T32V_SliceInit0x5518:
    /* fragment 368: Arithmetic */
    a0 = 7;

    /* fragment 369: Branch */
    int _bc_v1_369 = v1 == a0;
    v1 = 2497970176;
    if (_bc_v1_369) { goto H265E_T32V_SliceInit0xe034; }

H265E_T32V_SliceInit0x5524:
    /* fragment 370: StackAccess */
    v1 = local_518;
    a0 = v1 << 14;
    v1 = local_520;
    s0 = v1 << 14;
    v1 = local_528;
    t9 = v1 << 14;
    v1 = local_530;
    t8 = v1 << 14;
    v1 = local_538;
    t7 = v1 << 14;
    v1 = local_540;
    t6 = v1 << 14;
    v1 = local_548;
    t5 = v1 << 14;
    v1 = local_550;
    t4 = v1 << 14;
    v1 = local_558;
    t3 = v1 << 14;
    v1 = local_560;
    t2 = v1 << 14;
    v1 = local_568;
    t1 = v1 << 14;
    v1 = local_570;
    t0 = v1 << 14;
    v1 = local_578;
    a3 = v1 << 14;
    v1 = local_580;
    a2 = v1 << 14;
    v1 = local_588;
    a1 = v1 << 14;

    /* fragment 371: StackAccess */
    v1 = local_514;
    s7 = a0 | v1;
    v1 = local_51c;
    local_4ac = s7;
    s0 = s0 | v1;
    v1 = local_524;
    t9 = t9 | v1;
    v1 = local_52c;
    t8 = t8 | v1;
    v1 = local_534;
    t7 = t7 | v1;
    v1 = local_53c;
    t6 = t6 | v1;
    v1 = local_544;
    t5 = t5 | v1;
    v1 = local_54c;
    t4 = t4 | v1;
    v1 = local_554;
    t3 = t3 | v1;
    v1 = local_55c;
    t2 = t2 | v1;
    v1 = local_564;
    t1 = t1 | v1;
    v1 = local_56c;
    t0 = t0 | v1;
    v1 = local_574;
    a3 = a3 | v1;
    v1 = local_57c;
    a2 = a2 | v1;
    v1 = local_584;

    /* fragment 372: Arithmetic */
    v1 = a1 | v1;

    /* fragment 373: StackAccess */
    local_4b0 = v1;
    v1 = local_434;
    s7 = local_438;
    s1 = v1 & 255;
    local_4c8 = s1;
    s1 = s7 & 255;
    s7 = s7 >> 24;
    local_4f0 = s7;
    s7 = local_43c;
    local_4cc = s1;
    v1 = v1 >> 24;
    s1 = s7 & 255;
    s7 = s7 >> 24;
    local_4f8 = s7;
    s7 = local_444;
    a0 = s7 & 255;
    local_4fc = a0;
    a0 = s7 >> 24;
    s7 = local_448;
    local_500 = a0;
    a0 = s7 & 255;
    local_504 = a0;
    a0 = s7 >> 24;
    s7 = local_44c;
    local_50c = a0;
    a0 = s7 & 255;
    local_510 = a0;
    a0 = s7 >> 24;
    s7 = local_450;
    local_514 = a0;

    /* fragment 374: Arithmetic */
    a0 = s7 & 255;

    /* fragment 375: StackAccess */
    local_518 = a0;
    a0 = s7 >> 24;
    s7 = local_454;
    local_51c = a0;
    a0 = s7 & 255;
    local_520 = a0;
    a0 = s7 >> 24;
    s7 = local_458;
    local_524 = a0;
    a0 = s7 & 255;
    local_528 = a0;
    a0 = s7 >> 24;
    s7 = local_45c;
    local_52c = a0;
    a0 = s7 & 255;
    local_534 = a0;
    a0 = s7 >> 24;
    s7 = local_460;
    local_538 = a0;
    a0 = s7 & 255;
    local_53c = a0;
    a0 = s7 >> 24;
    s7 = local_464;
    local_540 = a0;
    a0 = s7 & 255;
    local_544 = a0;
    a0 = s7 >> 24;
    s7 = local_468;
    local_548 = a0;
    a0 = s7 & 255;

    /* fragment 376: Arithmetic */
    s7 = s7 >> 24;

    /* fragment 377: StackAccess */
    local_550 = s7;
    s7 = local_46c;
    local_54c = a0;
    a0 = s7 & 255;
    local_554 = a0;
    a0 = s7 >> 24;
    s7 = local_470;
    local_558 = a0;
    a0 = s7 & 255;
    local_55c = a0;
    a0 = s7 >> 24;
    s7 = local_474;
    local_560 = a0;
    a0 = s7 & 255;
    local_568 = a0;
    a0 = s7 >> 24;
    s7 = local_478;
    local_570 = a0;
    a0 = s7 & 255;
    s7 = s7 >> 24;
    local_580 = s7;
    s7 = local_47c;
    local_578 = a0;
    a0 = s7 & 255;
    local_588 = a0;
    a0 = s7 >> 24;
    s7 = local_480;
    local_5a0 = a0;
    a0 = s7 & 255;
    local_5a8 = a0;

    /* fragment 378: Arithmetic */
    a0 = s7 >> 24;

    /* fragment 379: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 380: StackAccess */
    local_5b0 = a0;
    a0 = s7 & 255;
    local_5b8 = a0;
    a0 = s7 >> 24;
    s7 = local_488;
    local_5c8 = a0;
    a0 = s7 & 255;
    s7 = s7 >> 24;
    local_5e0 = s7;
    s7 = local_48c;
    local_5c4 = a0;
    a0 = s7 & 255;
    local_5f0 = a0;
    a0 = s7 >> 24;
    s7 = local_490;
    local_5f8 = a0;
    a0 = s7 & 255;
    local_608 = a0;
    a0 = s7 >> 24;
    s7 = local_494;
    local_610 = a0;
    a1 = local_4d4;
    a0 = s7 & 255;
    local_60c = a0;
    a0 = s7 >> 24;
    s7 = local_498;
    local_620 = a0;
    a0 = s7 & 255;
    local_628 = a0;
    a0 = s7 >> 24;

    /* fragment 381: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 382: StackAccess */
    local_62c = a0;
    a0 = s7 & 255;
    s7 = s7 >> 24;
    local_638 = s7;
    s7 = local_4a0;
    local_630 = a0;
    a0 = s7 & 255;
    local_634 = a0;
    a0 = s7 >> 24;
    s7 = local_4a4;
    local_640 = a0;
    a0 = s7 & 255;
    local_648 = a0;
    a0 = s7 >> 24;
    s7 = local_4a8;
    local_650 = a0;
    a0 = s7 & 255;
    local_658 = a0;
    a0 = s7 >> 24;
    local_654 = a0;
    a0 = a1 & 255;
    local_4c0 = a0;
    a0 = local_4ac;
    s7 = a1 >> 24;
    local_4c4 = s7;
    local_4d0 = a0;
    s7 = local_4c8;
    a0 = local_4b0;
    v1 = s7 + v1;
    s7 = a0 & 255;

    /* fragment 383: StackAccess */
    local_4d4 = s7;
    s7 = a0 >> 24;
    local_4e4 = s7;
    a0 = local_4cc;
    s7 = local_4f0;
    v1 = v1 + 105;
    s7 = a0 + s7;
    a0 = local_4f8;
    s1 = s1 + a0;
    local_4f0 = s1;
    a0 = local_4fc;
    s1 = local_500;
    s1 = a0 + s1;
    local_4f8 = s1;
    a0 = local_504;
    s1 = local_50c;
    s1 = a0 + s1;
    local_500 = s1;
    a0 = local_510;
    s1 = local_514;
    s1 = a0 + s1;
    local_50c = s1;
    a0 = local_518;
    s1 = local_51c;
    s1 = a0 + s1;
    local_530 = s1;
    a0 = local_520;
    s1 = local_524;
    s1 = a0 + s1;
    local_564 = s1;

    /* fragment 384: StackAccess */
    a0 = local_528;
    s1 = local_52c;
    s1 = a0 + s1;
    local_56c = s1;
    a0 = local_534;
    s1 = local_538;
    s1 = a0 + s1;
    local_574 = s1;
    a0 = local_53c;
    s1 = local_540;
    s1 = a0 + s1;
    local_57c = s1;
    a0 = local_544;
    s1 = local_548;
    s1 = a0 + s1;
    local_584 = s1;
    a0 = local_54c;
    s1 = local_550;
    s1 = a0 + s1;
    local_59c = s1;
    a0 = local_554;
    s1 = local_558;
    s1 = a0 + s1;
    local_5a4 = s1;
    a0 = local_55c;
    s1 = local_560;
    s1 = a0 + s1;
    local_5ac = s1;
    a0 = local_568;
    s1 = local_570;

    /* fragment 385: Arithmetic */
    s1 = a0 + s1;

    /* fragment 386: StackAccess */
    local_5b4 = s1;
    a0 = local_578;
    s1 = local_580;
    s1 = a0 + s1;
    local_5c0 = s1;
    a0 = local_588;
    s1 = local_5a0;
    s1 = a0 + s1;
    local_5d0 = s1;
    a0 = local_5a8;
    s1 = local_5b0;
    s1 = a0 + s1;
    local_5d8 = s1;
    a0 = local_5b8;
    s1 = local_5c8;
    s1 = a0 + s1;
    local_5e8 = s1;
    a0 = local_5c4;
    s1 = local_5e0;
    s1 = a0 + s1;
    local_5e4 = s1;
    a0 = local_5f0;
    s1 = local_5f8;
    s1 = a0 + s1;
    local_600 = s1;
    a0 = local_608;
    s1 = local_610;
    s1 = a0 + s1;
    local_618 = s1;
    a0 = local_60c;

    /* fragment 387: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 388: Arithmetic */
    s1 = a0 + s1;

    /* fragment 389: StackAccess */
    local_624 = s1;
    a0 = local_628;
    s1 = local_62c;
    s1 = a0 + s1;
    local_62c = s1;
    a0 = local_630;
    s1 = local_638;
    local_4c8 = v1;
    v1 = local_434;
    s1 = a0 + s1;
    local_638 = s1;
    a0 = local_634;
    s1 = local_640;
    local_4cc = v1;
    s1 = a0 + s1;
    local_640 = s1;
    a0 = local_648;
    s1 = local_650;
    v1 = s0 & 255;
    s1 = a0 + s1;
    local_650 = s1;
    a0 = local_658;
    s1 = local_654;
    s1 = a0 + s1;
    local_654 = s1;
    a0 = local_4c0;
    s1 = local_4c4;
    s1 = a0 + s1;
    local_4c0 = s1;

    /* fragment 390: Arithmetic */
    s1 = s0 >> 24;
    s1 = v1 + s1;
    a0 = t8 & 255;
    v1 = t8 >> 24;
    v1 = a0 + v1;

    /* fragment 391: StackAccess */
    local_4fc = v1;
    a0 = t6 & 255;
    v1 = t6 >> 24;
    v1 = a0 + v1;
    local_504 = v1;
    a0 = t4 & 255;
    v1 = t4 >> 24;
    v1 = a0 + v1;
    local_510 = v1;
    a0 = t2 & 255;
    v1 = t2 >> 24;
    v1 = a0 + v1;
    local_518 = v1;
    a0 = t1 & 255;
    v1 = t1 >> 24;
    v1 = a0 + v1;
    local_51c = v1;
    a0 = t0 & 255;
    v1 = t0 >> 24;
    v1 = a0 + v1;
    local_520 = v1;
    a0 = a3 & 255;
    v1 = a3 >> 24;
    v1 = a0 + v1;
    local_524 = v1;
    a0 = a2 & 255;
    v1 = a2 >> 24;
    v1 = a0 + v1;
    local_528 = v1;
    a0 = local_4d4;

    /* fragment 392: StackAccess */
    v1 = local_4e4;
    s1 = s1 + 117;
    v1 = a0 + v1;
    local_52c = v1;
    v1 = s7 + 173;
    s7 = local_438;
    local_534 = v1;
    local_538 = v1;
    a0 = local_4f0;
    s7 = local_44c;
    v1 = a0 + 177;
    local_53c = v1;
    a0 = t3 & 255;
    v1 = t3 >> 24;
    v1 = a0 + v1;
    local_514 = v1;
    v1 = local_43c;
    a0 = local_4f8;
    local_540 = v1;
    v1 = a0 + 181;
    local_544 = v1;
    v1 = local_444;
    a0 = local_500;
    local_548 = v1;
    v1 = a0 + 185;
    local_54c = v1;
    v1 = local_448;

    /* fragment 393: StackAccess */
    a0 = local_50c;
    local_550 = v1;
    v1 = a0 + 189;
    local_554 = v1;
    a0 = t5 & 255;
    v1 = t5 >> 24;
    v1 = a0 + v1;
    a0 = local_530;
    local_50c = v1;
    local_558 = v1;
    v1 = a0 + 193;
    local_55c = v1;
    a0 = local_564;
    v1 = local_450;
    a0 = a0 + 197;
    local_560 = v1;
    local_564 = a0;
    v1 = local_454;
    a0 = local_56c;
    a0 = a0 + 201;
    local_568 = v1;
    local_56c = a0;
    v1 = t7 >> 24;
    a0 = t7 & 255;
    a0 = a0 + v1;
    v1 = local_458;

    /* fragment 394: StackAccess */
    local_500 = a0;
    local_570 = a0;
    a0 = local_574;
    a0 = a0 + 205;
    local_574 = a0;
    v1 = local_45c;
    s7 = local_4ac;
    local_578 = a0;
    a0 = local_57c;
    v1 = local_460;
    a0 = a0 + 209;
    local_57c = a0;
    local_580 = a0;
    a0 = local_584;
    v1 = t9 >> 24;
    a0 = a0 + 213;
    local_584 = a0;
    a0 = t9 & 255;
    v1 = a0 + v1;
    local_4d4 = v1;
    v1 = local_464;
    local_588 = a0;
    a0 = local_59c;
    v1 = local_468;
    a0 = a0 + 217;
    local_59c = a0;

    /* fragment 395: Arithmetic */
    a0 = (v1 >> 8) & 0xff;

    /* fragment 396: StackAccess */
    local_5a0 = a0;
    a0 = local_5a4;
    v1 = local_46c;
    a0 = a0 + 221;
    local_5a4 = a0;
    local_5a8 = a0;
    a0 = local_5ac;
    v1 = s7 >> 24;
    s7 = local_470;
    a0 = a0 + 225;
    local_5ac = a0;
    a0 = local_4d0;
    v1 = a0 + v1;
    local_5b0 = a0;
    a0 = local_5b4;
    s7 = local_474;
    a0 = a0 + 229;
    local_5b4 = a0;
    local_5b8 = a0;
    s7 = local_478;
    a0 = local_5c0;
    a0 = a0 + 233;
    local_5c0 = a0;
    local_5c8 = s7;
    s7 = local_47c;
    a0 = local_5d0;

    /* fragment 397: Arithmetic */
    s7 = (s7 >> 8) & 0xff;

    /* fragment 398: StackAccess */
    local_5c4 = s7;
    s7 = local_480;
    a0 = a0 + 237;
    local_5d0 = a0;
    a0 = local_5d8;
    local_5e0 = s7;
    s7 = local_484;
    a0 = a0 + 241;
    local_5d8 = a0;
    a0 = local_5e8;
    local_5f0 = s7;
    s7 = local_488;
    a0 = a0 + 245;
    local_5e8 = a0;
    a0 = local_5e4;
    local_5f8 = s7;
    s7 = local_48c;
    a0 = a0 + 249;
    local_5e4 = a0;
    a0 = local_600;
    local_608 = s7;
    s7 = local_4b4;
    a0 = a0 + 253;
    local_600 = a0;
    a0 = s7 & 255;
    local_610 = a0;

    /* fragment 399: StackAccess */
    a0 = local_618;
    s7 = s7 >> 16;
    local_60c = s7;
    a0 = a0 + 6;
    local_618 = a0;
    s7 = local_490;
    a0 = local_624;
    a0 = a0 + 10;
    local_620 = s7;
    local_624 = a0;
    s7 = local_494;
    a0 = local_62c;
    a0 = a0 + 14;
    local_628 = s7;
    local_62c = a0;
    s7 = local_498;
    a0 = local_638;
    local_630 = s7;
    a0 = a0 + 18;
    s7 = local_49c;
    local_638 = a0;
    a0 = local_640;
    local_634 = s7;
    s7 = a0 + 22;
    local_640 = s7;
    s7 = local_4a0;

    /* fragment 400: StackAccess */
    a0 = local_650;
    local_648 = s7;
    a0 = a0 + 50;
    s7 = local_4a4;
    local_650 = a0;
    a0 = local_654;
    local_658 = s7;
    a0 = a0 + 54;
    s7 = local_4a8;
    local_654 = a0;
    a0 = local_4c0;
    local_660 = s7;
    a0 = a0 + 101;
    local_4c0 = a0;
    local_4c4 = s7;
    a0 = local_4c8;
    s7 = local_4cc;
    s7 = a0 + s7;
    local_4c8 = s7;
    s7 = local_434;
    local_4cc = s7;
    s7 = local_4d8;
    a0 = s7 & 255;
    local_4d0 = a0;
    a0 = s7 >> 8;

    /* fragment 401: Arithmetic */
    s7 = v1 + 113;

    /* fragment 402: StackAccess */
    local_4f0 = s7;
    s7 = local_4ac;
    local_4e4 = a0;
    local_4f8 = s7;
    v1 = local_4d4;
    a0 = local_4fc;
    s7 = v1 + 121;
    v1 = a0 + 125;
    a0 = local_500;
    local_4fc = v1;
    v1 = local_4b0;
    a0 = a0 + 129;
    local_500 = a0;
    a0 = local_504;
    local_530 = v1;
    a0 = a0 + 133;
    local_504 = a0;
    a0 = local_50c;
    v1 = local_538;
    a0 = a0 + 137;
    local_50c = a0;
    a0 = local_510;
    a0 = a0 + 141;
    local_510 = a0;
    a0 = local_514;
    a0 = a0 + 145;
    local_514 = a0;
    a0 = local_518;

    /* fragment 403: Arithmetic */
    a0 = a0 + 149;

    /* fragment 404: StackAccess */
    local_518 = a0;
    a0 = local_51c;
    a0 = a0 + 153;
    local_51c = a0;
    a0 = local_520;
    a0 = a0 + 157;
    local_520 = a0;
    a0 = local_524;
    a0 = a0 + 161;
    local_524 = a0;
    a0 = local_528;
    a0 = a0 + 165;
    local_528 = a0;
    a0 = local_52c;
    a0 = a0 + 169;
    local_52c = a0;
    a0 = local_534;
    v1 = a0 + v1;
    local_534 = v1;
    v1 = local_438;
    local_538 = a0;
    a0 = local_53c;
    v1 = local_540;
    v1 = a0 + v1;
    local_53c = v1;
    v1 = local_43c;
    a0 = local_544;
    local_540 = v1;

    /* fragment 405: StackAccess */
    v1 = local_548;
    v1 = a0 + v1;
    local_544 = v1;
    v1 = local_444;
    a0 = local_54c;
    local_548 = v1;
    v1 = local_550;
    v1 = a0 + v1;
    local_54c = v1;
    v1 = local_448;
    a0 = local_554;
    local_550 = v1;
    v1 = local_558;
    v1 = a0 + v1;
    local_554 = v1;
    v1 = local_44c;
    a0 = local_55c;
    local_558 = v1;
    v1 = local_560;
    v1 = a0 + v1;
    local_55c = v1;
    v1 = local_450;
    a0 = local_564;
    local_560 = v1;
    v1 = local_568;
    a0 = a0 + v1;

    /* fragment 406: StackAccess */
    v1 = local_454;
    local_564 = a0;
    a0 = local_56c;
    local_568 = v1;
    v1 = local_570;
    a0 = a0 + v1;
    local_56c = a0;
    v1 = local_458;
    local_570 = a0;
    v1 = local_578;
    a0 = local_574;
    a0 = a0 + v1;
    v1 = local_45c;
    local_574 = a0;
    local_578 = a0;
    v1 = local_580;
    a0 = local_57c;
    a0 = a0 + v1;
    v1 = local_460;
    local_57c = a0;
    local_580 = a0;
    v1 = local_588;
    a0 = local_584;
    a0 = a0 + v1;
    v1 = local_464;
    local_584 = a0;

    /* fragment 407: Arithmetic */
    a0 = (v1 >> 16) & 0xff;

    /* fragment 408: StackAccess */
    local_588 = a0;
    v1 = local_5a0;
    a0 = local_59c;
    a0 = a0 + v1;
    v1 = local_468;
    local_59c = a0;
    local_5a0 = a0;
    v1 = local_5a8;
    a0 = local_5a4;
    a0 = a0 + v1;
    v1 = local_46c;
    local_5a4 = a0;
    local_5a8 = a0;
    v1 = local_5b0;
    a0 = local_5ac;
    a0 = a0 + v1;
    v1 = local_470;
    local_5ac = a0;
    local_5b0 = a0;
    a0 = local_5b4;
    v1 = local_5b8;
    a0 = a0 + v1;
    v1 = local_474;
    local_5b4 = a0;
    local_5b8 = a0;
    v1 = local_5c8;

    /* fragment 409: StackAccess */
    a0 = local_5c0;
    a0 = a0 + v1;
    v1 = local_478;
    local_5c0 = a0;
    local_5c8 = a0;
    v1 = local_5c4;
    a0 = local_5d0;
    a0 = a0 + v1;
    v1 = local_47c;
    local_5d0 = a0;
    local_5c4 = a0;
    v1 = local_5e0;
    a0 = local_5d8;
    a0 = a0 + v1;
    v1 = local_480;
    local_5d8 = a0;
    local_5e0 = a0;
    v1 = local_5f0;
    a0 = local_5e8;
    a0 = a0 + v1;
    v1 = local_484;
    local_5e8 = a0;
    local_5f0 = a0;
    v1 = local_5f8;
    a0 = local_5e4;
    a0 = a0 + v1;

    /* fragment 410: StackAccess */
    v1 = local_488;
    local_5e4 = a0;
    a0 = local_600;
    local_5f8 = v1;
    v1 = local_608;
    a0 = a0 + v1;
    local_600 = a0;
    v1 = local_48c;
    local_608 = a0;
    v1 = local_60c;
    a0 = local_610;
    a0 = a0 + v1;
    local_610 = a0;
    v1 = local_620;
    a0 = local_618;
    a0 = a0 + v1;
    v1 = local_490;
    local_60c = a0;
    local_618 = a0;
    v1 = local_628;
    a0 = local_624;
    a0 = a0 + v1;
    v1 = local_494;
    local_620 = a0;
    a0 = local_62c;
    local_624 = v1;

    /* fragment 411: StackAccess */
    v1 = local_630;
    a0 = a0 + v1;
    v1 = local_498;
    local_628 = a0;
    local_62c = a0;
    v1 = local_634;
    a0 = local_638;
    a0 = a0 + v1;
    v1 = local_49c;
    local_630 = a0;
    local_638 = a0;
    v1 = local_648;
    a0 = local_640;
    a0 = a0 + v1;
    v1 = local_4a0;
    local_634 = a0;
    a0 = local_650;
    local_640 = v1;
    v1 = local_658;
    a0 = a0 + v1;
    local_648 = a0;
    v1 = local_4a4;
    local_4d4 = a1;
    local_650 = a0;
    v1 = local_660;
    a0 = local_654;

    /* fragment 412: Arithmetic */
    a0 = a0 + v1;

    /* fragment 413: StackAccess */
    v1 = local_4a8;
    local_658 = a0;
    local_654 = a0;
    v1 = local_4c4;
    a0 = local_4c0;
    a0 = a0 + v1;
    local_4c0 = a0;
    v1 = local_4cc;
    local_4c4 = a0;
    a0 = local_4c8;
    a1 = local_4f0;
    v1 = a0 + v1;
    local_4c8 = v1;
    a0 = local_4d0;
    v1 = local_4e4;
    a0 = a0 + v1;
    local_4cc = a0;
    a0 = local_4f8;
    a0 = a1 + a0;
    a1 = local_4ac;
    local_4d0 = a0;
    a1 = s1 + a0;
    s7 = s7 + a0;
    a0 = local_4fc;
    local_4e4 = v1;

    /* fragment 414: Arithmetic */
    v1 = (t8 >> 8) & 0xff;
    s1 = a0 + v1;

    /* fragment 415: StackAccess */
    a0 = local_500;
    local_4f0 = s1;
    s1 = a0 + v1;
    a0 = local_504;
    local_4f8 = s1;
    s1 = a0 + v1;
    a0 = local_50c;
    local_4fc = s1;
    s1 = a0 + v1;
    a0 = local_510;
    local_500 = s1;
    s1 = a0 + v1;
    local_504 = s1;
    a0 = local_514;
    s1 = a0 + v1;
    a0 = local_518;
    local_50c = s1;
    s1 = a0 + v1;
    a0 = local_51c;
    local_510 = s1;
    s1 = a0 + v1;
    a0 = local_520;

    /* fragment 416: StackAccess */
    local_514 = s1;
    s1 = a0 + v1;
    a0 = local_524;
    local_518 = s1;
    s1 = a0 + v1;
    a0 = local_528;
    local_51c = s1;
    s1 = a0 + v1;
    a0 = local_52c;
    v1 = local_530;
    local_520 = s1;
    s1 = a0 + v1;
    v1 = local_4b0;
    a0 = local_534;
    local_524 = s1;
    v1 = local_538;
    local_528 = s1;
    s1 = a0 + v1;
    a0 = local_53c;
    v1 = local_540;
    local_52c = s1;
    s1 = a0 + v1;
    a0 = local_544;
    v1 = local_548;
    local_530 = s1;
    s1 = a0 + v1;
    a0 = local_54c;

    /* fragment 417: StackAccess */
    v1 = local_550;
    local_534 = s1;
    s1 = a0 + v1;
    v1 = local_558;
    a0 = local_554;
    local_538 = s1;
    s1 = a0 + v1;
    local_53c = s1;
    a0 = local_55c;
    v1 = local_560;
    s1 = a0 + v1;
    a0 = local_564;
    v1 = local_568;
    local_540 = s1;
    s1 = a0 + v1;
    a0 = local_56c;
    v1 = local_570;
    local_544 = s1;
    s1 = a0 + v1;
    a0 = local_574;
    v1 = local_578;
    local_548 = s1;
    s1 = a0 + v1;
    a0 = local_57c;
    v1 = local_580;
    local_54c = s1;
    s1 = a0 + v1;
    a0 = local_584;
    v1 = local_588;
    local_550 = s1;

    /* fragment 418: Arithmetic */
    s1 = a0 + v1;

    /* fragment 419: StackAccess */
    a0 = local_59c;
    v1 = local_5a0;
    local_554 = s1;
    s1 = a0 + v1;
    a0 = local_5a4;
    v1 = local_5a8;
    local_558 = s1;
    v1 = a0 + v1;
    local_55c = v1;
    a0 = local_5ac;
    v1 = local_5b0;
    v1 = a0 + v1;
    local_560 = v1;
    a0 = local_5b4;
    v1 = local_5b8;
    v1 = a0 + v1;
    local_564 = v1;
    a0 = local_5c0;
    v1 = local_5c8;
    v1 = a0 + v1;
    local_568 = v1;
    a0 = local_5d0;
    v1 = local_5c4;
    v1 = a0 + v1;
    local_56c = v1;
    a0 = local_5d8;
    v1 = local_5e0;
    v1 = a0 + v1;
    local_570 = v1;
    a0 = local_5e8;

    /* fragment 420: StackAccess */
    v1 = local_5f0;
    v1 = a0 + v1;
    local_574 = v1;
    a0 = local_5e4;
    v1 = local_5f8;
    v1 = a0 + v1;
    local_578 = v1;
    a0 = local_600;
    v1 = local_608;
    v1 = a0 + v1;
    a0 = local_610;
    local_57c = v1;
    v1 = a0 + 2;
    local_580 = v1;
    v1 = local_4b4;
    a0 = local_60c;
    v1 = local_618;
    local_584 = s1;
    v1 = a0 + v1;
    local_588 = v1;
    a0 = local_620;
    v1 = local_624;
    v1 = a0 + v1;
    local_59c = v1;
    a0 = local_628;
    v1 = local_62c;
    v1 = a0 + v1;
    local_5a0 = v1;
    a0 = local_630;

    /* fragment 421: StackAccess */
    v1 = local_638;
    v1 = a0 + v1;
    local_5a4 = v1;
    a0 = local_634;
    v1 = local_640;
    s1 = local_4c4;
    v1 = a0 + v1;
    local_5a8 = v1;
    a0 = local_648;
    v1 = local_650;
    v1 = a0 + v1;
    local_5ac = v1;
    a0 = local_658;
    v1 = local_654;
    a0 = a0 + v1;
    local_5b0 = a0;
    a0 = local_4c0;
    v1 = 2147745792;
    a0 = a0 + s1;
    local_4c0 = a0;
    a0 = local_4c8;
    s1 = local_4e4;
    a0 = a0 & 1023;
    local_4c4 = a0;
    a0 = local_4cc;
    a0 = a0 + 109;
    local_4c8 = a0;
    a0 = local_4d0;
    a0 = a0 + s1;
    local_4cc = a0;

    /* fragment 422: Arithmetic */
    a0 = (s0 >> 16) & 0xff;
    a1 = a1 + a0;
    a0 = (t9 >> 16) & 0xff;
    s7 = s7 + a0;

    /* fragment 423: StackAccess */
    a0 = local_4f0;
    s7 = s7 << 20;
    a0 = a0 + s1;
    local_4d0 = a0;
    a0 = local_4f8;
    s1 = a0 + s1;
    a0 = local_4fc;
    local_4f0 = s1;
    s1 = a0 + s1;
    a0 = local_500;
    local_4f8 = s1;
    s1 = a0 + s1;
    a0 = local_504;
    local_4fc = s1;
    s1 = a0 + s1;
    a0 = local_50c;
    local_500 = s1;
    s1 = a0 + s1;
    a0 = local_510;
    local_504 = s1;
    s1 = a0 + s1;
    local_50c = s1;
    a0 = local_514;

    /* fragment 424: Arithmetic */
    s1 = (t1 >> 16) & 0xff;
    s1 = a0 + s1;

    /* fragment 425: StackAccess */
    a0 = local_518;
    local_510 = s1;
    s1 = a0 + s1;
    a0 = local_51c;
    local_514 = s1;
    s1 = a0 + s1;
    a0 = local_520;
    local_518 = s1;
    s1 = a0 + s1;
    local_51c = s1;
    a0 = local_524;
    s1 = local_528;
    s1 = a0 + s1;
    a0 = local_52c;
    local_520 = s1;
    s1 = a0 & 1023;
    a0 = local_530;
    local_524 = s1;
    s1 = a0 & 1023;
    a0 = local_534;
    local_528 = s1;
    s1 = a0 & 1023;
    a0 = local_538;
    local_52c = s1;
    s1 = a0 & 1023;
    a0 = local_53c;
    local_530 = s1;

    /* fragment 426: Arithmetic */
    s1 = a0 & 1023;

    /* fragment 427: StackAccess */
    a0 = local_540;
    local_534 = s1;
    s1 = a0 & 1023;
    a0 = local_544;
    local_538 = s1;
    s1 = a0 & 1023;
    a0 = local_548;
    local_53c = s1;
    s1 = a0 & 1023;
    a0 = local_54c;
    local_540 = s1;
    s1 = a0 & 1023;
    a0 = local_550;
    local_544 = s1;
    s1 = a0 & 1023;
    a0 = local_554;
    local_548 = s1;
    s1 = a0 & 1023;
    local_54c = s1;
    a0 = local_558;
    s1 = a0 & 1023;
    a0 = local_55c;
    local_550 = s1;
    s1 = a0 & 1023;
    a0 = local_560;
    local_554 = s1;
    s1 = a0 & 1023;
    a0 = local_564;
    local_558 = s1;
    s1 = a0 & 1023;

    /* fragment 428: StackAccess */
    a0 = local_568;
    local_55c = s1;
    s1 = a0 & 1023;
    a0 = local_56c;
    local_560 = s1;
    s1 = a0 & 1023;
    a0 = local_570;
    local_564 = s1;
    s1 = a0 & 1023;
    a0 = local_574;
    local_568 = s1;
    s1 = a0 & 1023;
    a0 = local_578;
    local_56c = s1;
    s1 = a0 & 1023;
    a0 = local_57c;
    local_570 = s1;
    s1 = a0 & 1023;
    local_574 = s1;
    a0 = local_580;
    s1 = local_584;
    s1 = a0 + s1;
    a0 = local_588;
    local_578 = s1;
    s1 = a0 & 1023;
    a0 = local_59c;
    local_57c = s1;
    s1 = a0 & 1023;
    a0 = local_5a0;
    local_580 = s1;

    /* fragment 429: Arithmetic */
    s1 = a0 & 1023;

    /* fragment 430: StackAccess */
    a0 = local_5a4;
    local_584 = s1;
    s1 = a0 & 1023;
    a0 = local_5a8;
    local_588 = s1;
    s1 = a0 & 1023;
    local_59c = s1;
    a0 = local_5ac;
    s1 = a0 & 1023;
    a0 = local_5b0;
    local_5a0 = s1;
    s1 = a0 & 1023;
    a0 = local_4c0;
    local_5a4 = s1;
    s1 = a0 << 20;
    a0 = local_4c4;
    local_4c0 = s1;
    s1 = a0 << 20;
    a0 = local_4c8;
    local_4c4 = s1;
    s1 = a0 << 20;
    a0 = local_4cc;
    local_4c8 = s1;
    s1 = a1 << 20;
    a0 = a0 << 20;
    local_4cc = a0;
    a0 = local_4d0;
    a1 = 2147745792;
    a1 = a1 | 356;
    a0 = a0 << 20;

    /* fragment 431: StackAccess */
    local_4e4 = a0;
    a0 = local_4f0;
    a0 = a0 << 20;
    local_4f0 = a0;
    a0 = local_4f8;
    a0 = a0 << 20;
    local_4f8 = a0;
    a0 = local_4fc;
    a0 = a0 << 20;
    local_4fc = a0;
    a0 = local_500;
    a0 = a0 << 20;
    local_500 = a0;
    a0 = local_504;
    a0 = a0 << 20;
    local_504 = a0;
    a0 = local_50c;
    a0 = a0 << 20;
    local_50c = a0;
    a0 = local_510;
    a0 = a0 << 20;
    local_510 = a0;
    a0 = local_514;
    a0 = a0 << 20;
    local_514 = a0;
    a0 = local_518;
    a0 = a0 << 20;
    local_518 = a0;
    a0 = local_51c;
    a0 = a0 << 20;

    /* fragment 432: StackAccess */
    local_51c = a0;
    a0 = local_520;
    a0 = a0 << 20;
    local_520 = a0;
    a0 = local_524;
    a0 = a0 << 20;
    local_524 = a0;
    a0 = local_528;
    a0 = a0 << 20;
    local_528 = a0;
    a0 = local_52c;
    a0 = a0 << 20;
    local_52c = a0;
    a0 = local_530;
    a0 = a0 << 20;
    local_530 = a0;
    a0 = local_534;
    a0 = a0 << 20;
    local_534 = a0;
    a0 = local_538;
    a0 = a0 << 20;
    local_538 = a0;
    a0 = local_53c;
    a0 = a0 << 20;
    local_53c = a0;
    a0 = local_540;
    a0 = a0 << 20;
    local_540 = a0;
    a0 = local_544;
    a0 = a0 << 20;

    /* fragment 433: StackAccess */
    local_544 = a0;
    a0 = local_548;
    a0 = a0 << 20;
    local_548 = a0;
    a0 = local_54c;
    a0 = a0 << 20;
    local_54c = a0;
    a0 = local_550;
    a0 = a0 << 20;
    local_550 = a0;
    a0 = local_554;
    a0 = a0 << 20;
    local_554 = a0;
    a0 = local_558;
    a0 = a0 << 20;
    local_558 = a0;
    a0 = local_55c;
    a0 = a0 << 20;
    local_55c = a0;
    a0 = local_560;
    a0 = a0 << 20;
    local_560 = a0;
    a0 = local_564;
    a0 = a0 << 20;
    local_564 = a0;
    a0 = local_568;
    a0 = a0 << 20;
    local_568 = a0;
    a0 = local_56c;
    a0 = a0 << 20;

    /* fragment 434: StackAccess */
    local_56c = a0;
    a0 = local_570;
    a0 = a0 << 20;
    local_570 = a0;
    a0 = local_574;
    a0 = a0 << 20;
    local_574 = a0;
    a0 = local_578;
    a0 = a0 << 20;
    local_578 = a0;
    a0 = local_57c;
    a0 = a0 << 20;
    local_57c = a0;
    a0 = local_580;
    a0 = a0 << 20;
    local_580 = a0;
    a0 = local_584;
    a0 = a0 << 20;
    local_584 = a0;
    a0 = local_588;
    a0 = a0 << 20;
    local_588 = a0;
    a0 = local_59c;
    a0 = a0 << 20;
    local_59c = a0;
    a0 = local_5a0;
    a0 = a0 << 20;
    local_5a0 = a0;
    a0 = local_5a4;
    a0 = a0 << 20;

    /* fragment 435: StackAccess */
    local_5a4 = a0;
    a0 = local_4c0;
    a0 = a0 | a1;
    local_4c0 = a0;
    a0 = local_4c4;
    a1 = 2147745792;
    a1 = a1 | 360;
    a1 = a0 | a1;
    a0 = local_4c8;
    local_4c4 = a1;
    a1 = 2147745792;
    a1 = a1 | 364;
    a0 = a0 | a1;
    local_4c8 = a0;
    a0 = local_4cc;
    a1 = 2147745792;
    a1 = a1 | 368;
    a1 = a0 | a1;
    local_4cc = a1;
    a1 = 2147745792;
    a1 = a1 | 372;
    s1 = s1 | a1;
    a1 = 2147745792;
    a0 = local_4e4;
    a1 = a1 | 376;
    s7 = s7 | a1;
    a1 = 2147745792;
    a1 = a1 | 380;
    a1 = a0 | a1;
    a0 = local_4f0;

    /* fragment 436: StackAccess */
    local_4d0 = s1;
    s1 = 2147745792;
    s1 = s1 | 384;
    s1 = a0 | s1;
    a0 = local_4f8;
    local_4e4 = a1;
    a1 = 2147745792;
    a1 = a1 | 388;
    a1 = a0 | a1;
    a0 = local_4fc;
    local_4f0 = s1;
    s1 = 2147745792;
    s1 = s1 | 392;
    s1 = a0 | s1;
    a0 = local_500;
    local_4f8 = a1;
    a1 = 2147745792;
    a1 = a1 | 396;
    a1 = a0 | a1;
    a0 = local_504;
    local_4fc = s1;
    s1 = 2147745792;
    s1 = s1 | 400;
    s1 = a0 | s1;
    a0 = local_50c;
    local_500 = a1;
    a1 = 2147745792;
    a1 = a1 | 404;
    a1 = a0 | a1;
    a0 = local_510;

    /* fragment 437: StackAccess */
    local_504 = s1;
    s1 = 2147745792;
    s1 = s1 | 408;
    s1 = a0 | s1;
    a0 = local_514;
    local_50c = a1;
    a1 = 2147745792;
    a1 = a1 | 412;
    a1 = a0 | a1;
    a0 = local_518;
    local_510 = s1;
    s1 = 2147745792;
    s1 = s1 | 416;
    s1 = a0 | s1;
    a0 = local_51c;
    local_514 = a1;
    a1 = 2147745792;
    a1 = a1 | 420;
    a1 = a0 | a1;
    a0 = local_520;
    local_518 = s1;
    s1 = 2147745792;
    s1 = s1 | 424;
    s1 = a0 | s1;
    a0 = local_524;
    local_51c = a1;
    a1 = 2147745792;
    a1 = a1 | 428;
    a1 = a0 | a1;
    local_520 = s1;

    /* fragment 438: StackAccess */
    local_524 = a1;
    a0 = local_528;
    s1 = 2147745792;
    s1 = s1 | 432;
    s1 = a0 | s1;
    a0 = local_52c;
    a1 = 2147745792;
    a1 = a1 | 436;
    a1 = a0 | a1;
    a0 = local_530;
    local_528 = s1;
    s1 = 2147745792;
    s1 = s1 | 440;
    s1 = a0 | s1;
    a0 = local_534;
    local_52c = a1;
    a1 = 2147745792;
    a1 = a1 | 444;
    a1 = a0 | a1;
    a0 = local_538;
    local_530 = s1;
    s1 = 2147745792;
    s1 = s1 | 448;
    s1 = a0 | s1;
    a0 = local_53c;
    local_534 = a1;
    a1 = 2147745792;
    a1 = a1 | 452;
    a1 = a0 | a1;
    a0 = local_540;

    /* fragment 439: StackAccess */
    local_538 = s1;
    s1 = 2147745792;
    s1 = s1 | 456;
    s1 = a0 | s1;
    a0 = local_544;
    local_53c = a1;
    a1 = 2147745792;
    a1 = a1 | 460;
    a1 = a0 | a1;
    a0 = local_548;
    local_540 = s1;
    s1 = 2147745792;
    s1 = s1 | 464;
    s1 = a0 | s1;
    a0 = local_54c;
    local_544 = a1;
    a1 = 2147745792;
    a1 = a1 | 468;
    a1 = a0 | a1;
    a0 = local_550;
    local_548 = s1;
    s1 = 2147745792;
    s1 = s1 | 472;
    s1 = a0 | s1;
    a0 = local_554;
    local_54c = a1;
    a1 = 2147745792;
    a1 = a1 | 476;
    a1 = a0 | a1;
    a0 = local_558;

    /* fragment 440: StackAccess */
    local_550 = s1;
    s1 = 2147745792;
    s1 = s1 | 480;
    s1 = a0 | s1;
    a0 = local_55c;
    local_554 = a1;
    a1 = 2147745792;
    a1 = a1 | 484;
    a1 = a0 | a1;
    a0 = local_560;
    local_558 = s1;
    s1 = 2147745792;
    s1 = s1 | 488;
    a0 = a0 | s1;
    local_560 = a0;
    a0 = local_564;
    s1 = 2147745792;
    s1 = s1 | 492;
    a0 = a0 | s1;
    local_55c = a1;
    local_564 = a0;
    a0 = local_568;
    s1 = 2147745792;
    s1 = s1 | 496;
    a0 = a0 | s1;
    local_568 = a0;
    a0 = local_56c;
    s1 = 2147745792;
    s1 = s1 | 500;
    a0 = a0 | s1;

    /* fragment 441: StackAccess */
    local_56c = a0;
    a0 = local_570;
    s1 = 2147745792;
    s1 = s1 | 504;
    a0 = a0 | s1;
    local_570 = a0;
    a0 = local_574;
    s1 = 2147745792;
    s1 = s1 | 508;
    a0 = a0 | s1;
    local_574 = a0;
    a0 = local_578;
    s1 = 2147745792;
    s1 = s1 | 512;
    a0 = a0 | s1;
    local_578 = a0;
    a0 = local_57c;
    s1 = 2147745792;
    s1 = s1 | 516;
    a0 = a0 | s1;
    local_57c = a0;
    a0 = local_580;
    s1 = 2147745792;
    s1 = s1 | 520;
    a0 = a0 | s1;
    local_580 = a0;
    a0 = local_584;
    s1 = 2147745792;
    s1 = s1 | 524;
    a0 = a0 | s1;

    /* fragment 442: StackAccess */
    local_584 = a0;
    a0 = local_588;
    s1 = 2147745792;
    s1 = s1 | 528;
    a0 = a0 | s1;
    local_588 = a0;
    a0 = local_59c;
    s1 = 2147745792;
    s1 = s1 | 532;
    a0 = a0 | s1;
    local_59c = a0;
    a0 = local_5a0;
    s1 = 2147745792;
    s1 = s1 | 560;
    a0 = a0 | s1;
    local_5a0 = a0;
    a0 = local_5a4;
    s1 = 2147745792;
    s1 = s1 | 564;
    s1 = a0 | s1;
    local_5a4 = s1;
    s1 = local_4d4;
    a0 = local_4c0;
    a1 = local_4c4;
    *(uint32_t *)((char *)v0 + 0) = s1;
    s1 = local_434;
    *(uint32_t *)((char *)v0 + 4) = a0;
    *(uint32_t *)((char *)v0 + 8) = s1;
    *(uint32_t *)((char *)v0 + 12) = a1;
    s1 = local_4d8;

    /* fragment 443: StackAccess */
    a1 = local_4c8;
    *(uint32_t *)((char *)v0 + 16) = s1;
    *(uint32_t *)((char *)v0 + 20) = a1;
    a1 = local_4ac;
    s1 = local_4d0;
    *(uint32_t *)((char *)v0 + 24) = a1;
    a1 = local_4cc;
    *(uint32_t *)((char *)v0 + 28) = a1;
    *(uint32_t *)((char *)v0 + 32) = s0;
    a1 = local_4e4;
    *(uint32_t *)((char *)v0 + 36) = s1;
    s1 = local_4f0;
    *(uint32_t *)((char *)v0 + 40) = t9;
    *(uint32_t *)((char *)v0 + 44) = s7;
    *(uint32_t *)((char *)v0 + 48) = t8;
    *(uint32_t *)((char *)v0 + 52) = a1;
    *(uint32_t *)((char *)v0 + 56) = t7;
    a1 = local_4f8;
    *(uint32_t *)((char *)v0 + 60) = s1;
    s1 = local_4fc;
    *(uint32_t *)((char *)v0 + 64) = t6;
    *(uint32_t *)((char *)v0 + 68) = a1;
    *(uint32_t *)((char *)v0 + 72) = t5;
    a1 = local_500;
    *(uint32_t *)((char *)v0 + 76) = s1;
    s1 = local_504;
    *(uint32_t *)((char *)v0 + 80) = t4;
    *(uint32_t *)((char *)v0 + 84) = a1;
    *(uint32_t *)((char *)v0 + 88) = t3;
    *(uint32_t *)((char *)v0 + 92) = s1;

    /* fragment 444: MemoryAccess */
    *(uint32_t *)((char *)v0 + 96) = t2;
    a1 = local_50c;
    s1 = local_510;
    a0 = local_4b0;
    *(uint32_t *)((char *)v0 + 100) = a1;
    *(uint32_t *)((char *)v0 + 104) = t1;
    a1 = local_514;
    *(uint32_t *)((char *)v0 + 108) = s1;
    s1 = local_518;
    *(uint32_t *)((char *)v0 + 112) = t0;
    s7 = local_438;
    *(uint32_t *)((char *)v0 + 116) = a1;
    *(uint32_t *)((char *)v0 + 120) = a3;
    a1 = local_51c;
    *(uint32_t *)((char *)v0 + 124) = s1;
    s1 = local_520;
    *(uint32_t *)((char *)v0 + 128) = a2;
    *(uint32_t *)((char *)v0 + 132) = a1;
    *(uint32_t *)((char *)v0 + 136) = a0;
    a1 = local_524;
    *(uint32_t *)((char *)v0 + 140) = s1;
    *(uint32_t *)((char *)v0 + 144) = s7;
    s7 = local_43c;
    *(uint32_t *)((char *)v0 + 148) = a1;
    s1 = local_528;
    *(uint32_t *)((char *)v0 + 152) = s7;
    s7 = local_444;
    *(uint32_t *)((char *)v0 + 156) = s1;
    a1 = local_52c;
    *(uint32_t *)((char *)v0 + 160) = s7;

    /* fragment 445: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 446: MemoryAccess */
    *(uint32_t *)((char *)v0 + 164) = a1;
    *(uint32_t *)((char *)v0 + 168) = s7;
    s1 = local_530;
    s7 = local_44c;
    a1 = local_534;
    *(uint32_t *)((char *)v0 + 172) = s1;
    *(uint32_t *)((char *)v0 + 176) = s7;
    s7 = local_450;
    *(uint32_t *)((char *)v0 + 180) = a1;
    s1 = local_538;
    *(uint32_t *)((char *)v0 + 184) = s7;
    s7 = local_454;
    *(uint32_t *)((char *)v0 + 188) = s1;
    a1 = local_53c;
    *(uint32_t *)((char *)v0 + 192) = s7;
    s7 = local_458;
    *(uint32_t *)((char *)v0 + 196) = a1;
    s1 = local_540;
    *(uint32_t *)((char *)v0 + 200) = s7;
    s7 = local_45c;
    *(uint32_t *)((char *)v0 + 204) = s1;
    a1 = local_544;
    *(uint32_t *)((char *)v0 + 208) = s7;
    s7 = local_460;
    *(uint32_t *)((char *)v0 + 212) = a1;
    s1 = local_548;
    *(uint32_t *)((char *)v0 + 216) = s7;
    s7 = local_464;
    *(uint32_t *)((char *)v0 + 220) = s1;
    a1 = local_54c;

    /* fragment 447: MemoryAccess */
    *(uint32_t *)((char *)v0 + 224) = s7;
    s7 = local_468;
    *(uint32_t *)((char *)v0 + 228) = a1;
    *(uint32_t *)((char *)v0 + 232) = s7;
    s1 = local_550;
    s7 = local_46c;
    a1 = local_554;
    *(uint32_t *)((char *)v0 + 236) = s1;
    *(uint32_t *)((char *)v0 + 240) = s7;
    s7 = local_470;
    *(uint32_t *)((char *)v0 + 244) = a1;
    s1 = local_558;
    *(uint32_t *)((char *)v0 + 248) = s7;
    s7 = local_474;
    *(uint32_t *)((char *)v0 + 252) = s1;
    a1 = local_55c;
    *(uint32_t *)((char *)v0 + 256) = s7;
    s7 = local_478;
    *(uint32_t *)((char *)v0 + 260) = a1;
    a1 = local_560;
    *(uint32_t *)((char *)v0 + 264) = s7;
    s7 = local_47c;
    *(uint32_t *)((char *)v0 + 268) = a1;
    a1 = local_564;
    *(uint32_t *)((char *)v0 + 272) = s7;
    s7 = local_480;
    *(uint32_t *)((char *)v0 + 276) = a1;
    a1 = local_568;
    *(uint32_t *)((char *)v0 + 280) = s7;
    s7 = local_484;

    /* fragment 448: MemoryAccess */
    *(uint32_t *)((char *)v0 + 284) = a1;
    a1 = local_56c;
    *(uint32_t *)((char *)v0 + 288) = s7;
    s7 = local_488;
    *(uint32_t *)((char *)v0 + 292) = a1;
    *(uint32_t *)((char *)v0 + 296) = s7;
    a1 = local_570;
    s7 = local_48c;
    a0 = local_4b4;
    *(uint32_t *)((char *)v0 + 300) = a1;
    a1 = local_574;
    *(uint32_t *)((char *)v0 + 304) = s7;
    s7 = local_490;
    *(uint32_t *)((char *)v0 + 308) = a1;
    *(uint32_t *)((char *)v0 + 312) = a0;
    a0 = local_578;
    a1 = 6;
    *(uint32_t *)((char *)v0 + 316) = a0;
    *(uint32_t *)((char *)v0 + 320) = s7;
    a0 = local_57c;
    s7 = local_494;
    *(uint32_t *)((char *)v0 + 324) = a0;
    *(uint32_t *)((char *)v0 + 328) = s7;
    a0 = local_580;
    s7 = local_498;
    *(uint32_t *)((char *)v0 + 332) = a0;
    *(uint32_t *)((char *)v0 + 336) = s7;
    a0 = local_584;
    s7 = local_49c;
    *(uint32_t *)((char *)v0 + 340) = a0;

    /* fragment 449: MemoryAccess */
    *(uint32_t *)((char *)v0 + 344) = s7;
    a0 = local_588;
    s7 = local_4a0;
    *(uint32_t *)((char *)v0 + 348) = a0;
    *(uint32_t *)((char *)v0 + 352) = s7;
    a0 = local_59c;
    s7 = local_4a4;
    *(uint32_t *)((char *)v0 + 356) = a0;
    *(uint32_t *)((char *)v0 + 360) = s7;
    a0 = local_5a0;
    s7 = local_4a8;
    *(uint32_t *)((char *)v0 + 364) = a0;
    a0 = local_5a4;
    *(uint32_t *)((char *)v0 + 368) = s7;
    *(uint32_t *)((char *)v0 + 372) = a0;
    a0 = *(uint8_t *)((char *)s8 + 3516);

    /* fragment 450: Branch */
    a2 = local_668;
    if (a0 == a1) { goto H265E_T32V_SliceInit0xd744; }

    /* fragment 451: Arithmetic */
    v0 = v0 + 376;

H265E_T32V_SliceInit0x7030:
    /* fragment 452: Arithmetic */
    v1 = 7;

    /* fragment 453: Branch */
    int _bc_a0_453 = a0 == v1;
    v1 = local_680;
    if (_bc_a0_453) { goto H265E_T32V_SliceInit0xd6f8; }

    /* fragment 454: StackAccess */
    t7 = local_58c;

H265E_T32V_SliceInit0x7040:
    /* fragment 455: StackAccess */
    t8 = local_598;
    t9 = local_590;
    s0 = local_594;
    t2 = t7 & 255;
    t1 = t8 & 255;
    t0 = t9 & 255;
    a0 = s0 >> 24;
    v1 = t7 >> 24;
    a3 = t8 >> 24;
    a2 = t9 >> 24;
    a1 = s0 & 255;
    v1 = t2 + v1;
    a3 = t1 + a3;
    a2 = t0 + a2;
    a1 = a1 + a0;
    a2 = a2 + 66;
    a1 = a1 + 70;
    v1 = v1 + 94;
    a3 = a3 + 86;
    v1 = v1 + t2;
    a3 = a3 + t1;
    t5 = a1 + a0;
    t0 = a2 + t0;

    /* fragment 456: Arithmetic */
    t6 = (s0 >> 16) & 0xff;
    a2 = v1 + t2;
    a1 = a3 + t3;
    t0 = t0 + t4;
    v1 = t5 + t6;
    a3 = 2147745792;
    a0 = t0 & 1023;
    a2 = a2 & 1023;
    a1 = a1 & 1023;
    v1 = v1 & 1023;
    a2 = a2 << 20;
    t3 = a3 + 604;
    a1 = a1 << 20;
    t2 = a3 + 596;
    a0 = a0 << 20;
    t1 = a3 + 576;
    v1 = v1 << 20;
    t0 = a3 + 580;
    a0 = a0 | t1;
    v1 = v1 | t0;
    a2 = a2 | t3;
    a1 = a1 | t2;

    /* fragment 457: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = t7;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = t8;
    *(uint32_t *)((char *)v0 + 12) = a1;
    *(uint32_t *)((char *)v0 + 16) = t9;
    *(uint32_t *)((char *)v0 + 20) = a0;
    *(uint32_t *)((char *)v0 + 24) = s0;
    *(uint32_t *)((char *)v0 + 28) = v1;
    v1 = 1;
    *(uint32_t *)((char *)v0 + 32) = v1;
    v1 = 2148794368;
    *(uint32_t *)((char *)v0 + 36) = v1;
    v1 = *(uint8_t *)((char *)s8 + 3516);
    a0 = 6;

    /* fragment 458: Branch */
    int _bc_v1_458 = v1 == a0;
    a0 = local_670;
    if (_bc_v1_458) { goto H265E_T32V_SliceInit0xd6b0; }

    /* fragment 459: Arithmetic */
    v0 = v0 + 40;

H265E_T32V_SliceInit0x7154:
    /* fragment 460: Arithmetic */
    a0 = 7;

    /* fragment 461: Branch */
    int _bc_v1_461 = v1 == a0;
    v1 = local_684;
    if (_bc_v1_461) { goto H265E_T32V_SliceInit0xd61c; }

    /* fragment 462: Arithmetic */
    t2 = s2 & 255;

H265E_T32V_SliceInit0x7164:
    /* fragment 463: Arithmetic */
    t1 = s3 & 255;
    a1 = s4 >> 24;
    v1 = s5 >> 24;
    a0 = s2 >> 24;
    t0 = s3 >> 24;
    a3 = s4 & 255;
    a2 = s5 & 255;
    a0 = t2 + a0;
    t0 = t1 + t0;
    a3 = a3 + a1;
    a2 = a2 + v1;
    a0 = a0 + 130;
    v1 = s6 >> 16;
    t3 = (s3 >> 8) & 0xff;
    t2 = (s4 >> 8) & 0xff;
    t1 = (s5 >> 8) & 0xff;
    a1 = (s2 >> 8) & 0xff;
    t4 = s6 & 255;
    t0 = t0 + 138;
    a3 = a3 + 142;
    a2 = a2 + 146;
    a2 = a2 + t1;
    a1 = a0 + a1;
    t4 = t4 + v1;
    a0 = (s2 >> 16) & 0xff;
    t0 = t0 + t3;
    a3 = a3 + t2;
    t5 = (s3 >> 16) & 0xff;
    t6 = (s4 >> 16) & 0xff;
    v1 = (s5 >> 16) & 0xff;

    /* fragment 464: Arithmetic */
    a1 = a1 + a0;
    a3 = a3 + t6;
    v1 = a2 + v1;
    t4 = t4 + 134;
    t7 = (s6 >> 8) & 0xff;
    t0 = t0 + t5;
    a2 = 2147745792;
    a1 = a1 & 1023;
    t4 = t4 + t7;
    t0 = t0 & 1023;
    a0 = a3 & 1023;
    v1 = v1 & 1023;
    t1 = a1 << 20;
    t2 = a2 + 640;
    a3 = t4 << 20;
    t3 = a2 + 644;
    a1 = t0 << 20;
    t4 = a2 + 652;
    t0 = a2 + 648;
    a0 = a0 << 20;
    v1 = v1 << 20;
    a2 = a2 + 656;
    a0 = a0 | t4;
    v1 = v1 | a2;
    t1 = t1 | t2;
    a3 = a3 | t3;
    a1 = a1 | t0;

    /* fragment 465: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = s2;
    *(uint32_t *)((char *)v0 + 4) = t1;
    *(uint32_t *)((char *)v0 + 8) = s6;
    *(uint32_t *)((char *)v0 + 12) = a3;
    *(uint32_t *)((char *)v0 + 16) = s3;
    *(uint32_t *)((char *)v0 + 20) = a1;
    *(uint32_t *)((char *)v0 + 24) = s4;
    *(uint32_t *)((char *)v0 + 28) = a0;
    *(uint32_t *)((char *)v0 + 32) = s5;
    *(uint32_t *)((char *)v0 + 36) = v1;
    v1 = *(uint8_t *)((char *)s8 + 3516);
    a0 = 6;

    /* fragment 466: Branch */
    int _bc_v1_466 = v1 == a0;
    a0 = 7;
    if (_bc_v1_466) { goto H265E_T32V_SliceInit0xd59c; }

    /* fragment 467: Branch */
    t2 = t2 + 32132;
    if (v1 == a0) { goto H265E_T32V_SliceInit0xf8f0; }

    /* fragment 468: Arithmetic */
    v1 = v0 + 40;
    v0 = 1;

H265E_T32V_SliceInit0x7290:
    /* fragment 469: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = 2283012096;
    v0 = v0 | 32768;
    *(uint32_t *)((char *)v1 + 4) = v0;
    a0 = *(uint8_t *)((char *)s8 + 11);
    a2 = *(uint8_t *)((char *)s8 + 2300);
    v0 = *(uint8_t *)((char *)s8 + 2301);
    a0 = a0 & 15;
    a1 = *(uint8_t *)((char *)s8 + 2302);
    a2 = a2 << 16;
    a0 = a0 << 24;
    a0 = a0 + a2;
    v0 = v0 << 8;
    v0 = a0 + v0;
    v0 = v0 + a1;
    a1 = v0 >> 24;
    a0 = v0 & 255;
    a0 = a0 + a1;
    a0 = a0 + 4;
    a0 = a0 + a1;
    t0 = local_4dc;
    a1 = local_4e0;
    a2 = 2147811328;
    a1 = a1 + t0;
    a1 = a1 << 20;
    a0 = a0 + a3;
    a1 = a1 | a2;
    a3 = a2 + 4;

    /* fragment 470: StackAccess */
    a2 = local_4b8;
    a0 = a0 << 20;
    a0 = a0 | a3;
    *(uint32_t *)((char *)v1 + 8) = a2;
    *(uint32_t *)((char *)v1 + 12) = a1;
    *(uint32_t *)((char *)v1 + 16) = v0;
    *(uint32_t *)((char *)v1 + 20) = a0;
    v0 = local_440;
    a0 = *(uint8_t *)((char *)s8 + 2980);

    /* fragment 471: Branch */
    s6 = v0 + 15;
    if (a0 == 0) { goto H265E_T32V_SliceInit0xd060; }

    /* fragment 472: MemoryAccess */
    t2 = *(uint32_t *)((char *)s8 + 3000);
    t1 = *(uint32_t *)((char *)s8 + 2992);
    a2 = *(uint8_t *)((char *)s8 + 3516);
    v0 = 6;
    t6 = *(uint32_t *)((char *)s8 + 2916);
    t7 = *(uint32_t *)((char *)s8 + 2920);
    t4 = *(uint32_t *)((char *)s8 + 2984);

    /* fragment 473: Branch */
    s3 = t1 - t2;
    if (a2 == v0) { goto H265E_T32V_SliceInit0x10350; }

H265E_T32V_SliceInit0x7358:
    /* fragment 474: Arithmetic */
    v0 = 7;

    /* fragment 475: Branch */
    if (a2 == v0) { goto H265E_T32V_SliceInit0x102f4; }

    /* fragment 476: MemoryAccess */
    a1 = *(uint32_t *)((char *)s8 + 3020);
    v0 = 1;

    /* fragment 477: Branch */
    s7 = t1;
    if (a1 == v0) { goto H265E_T32V_SliceInit0xd0b0; }

H265E_T32V_SliceInit0x7374:
    /* fragment 478: Branch */
    if (a0 == 0) { goto H265E_T32V_SliceInit0xd058; }

    /* fragment 479: MemoryAccess */
    t5 = *(uint32_t *)((char *)s8 + 3008);

H265E_T32V_SliceInit0x7380:
    /* fragment 480: StackAccess */
    a3 = local_508;
    v0 = -64;
    a3 = a3 & v0;
    v0 = -16;
    v0 = s6 & v0;
    v0 = a3 * v0;
    a3 = *(uint8_t *)((char *)s8 + 2957);
    local_448 = a3;
    a3 = *(uint8_t *)((char *)s8 + 2958);
    local_44c = a3;
    a3 = *(uint8_t *)((char *)s8 + 2960);
    local_450 = a3;
    a3 = *(uint8_t *)((char *)s8 + 2959);
    local_454 = a3;
    a3 = *(uint32_t *)((char *)s8 + 2932);
    local_438 = a3;
    a3 = *(uint8_t *)((char *)s8 + 2961);
    local_458 = a3;
    a3 = v0 << 1;
    v0 = a3 + v0;
    s4 = (int32_t)v0 >> 1;

    /* fragment 481: Branch */
    if (a1 == 0) { goto H265E_T32V_SliceInit0x73f8; }

    /* fragment 482: Arithmetic */
    v0 = 1;

    /* fragment 483: Branch */
    int _bc_a1_483 = a1 == v0;
    v0 = t2 < t4;
    if (_bc_a1_483) { goto H265E_T32V_SliceInit0x1035c; }

    /* fragment 484: Branch */
    int _bc_v0_484 = v0 == 0;
    v0 = t4 < t2;
    if (_bc_v0_484) { goto H265E_T32V_SliceInit0xf4d0; }

    /* fragment 485: Arithmetic */
    v0 = t4 - t2;

    /* fragment 486: StackAccess */
    local_434 = v0;

H265E_T32V_SliceInit0x73f8:
    /* fragment 487: MemoryAccess */
    a1 = *(uint8_t *)((char *)s8 + 2913);
    v0 = local_440;
    a0 = a0 << 31;
    a1 = a1 << 30;
    v0 = v0 << 14;
    a0 = a1 + a0;
    a1 = a0 + v0;
    a0 = local_430;
    v0 = 6;

    /* fragment 488: Branch */
    a1 = a1 + a0;
    if (a2 == v0) { goto H265E_T32V_SliceInit0xefd8; }

    /* fragment 489: Arithmetic */
    v0 = 7;

    /* fragment 490: Branch */
    int _bc_a2_490 = a2 == v0;
    v0 = 2147549184;
    if (_bc_a2_490) { goto H265E_T32V_SliceInit0xf934; }

    /* fragment 491: StackAccess */
    local_444 = v0;
    local_43c = 0;

H265E_T32V_SliceInit0x7438:
    /* fragment 492: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 493: Arithmetic */
    s0 = t2 & 255;
    t9 = t6 & 255;
    a0 = s5 >> 24;
    v0 = s5 & 255;
    a2 = t7 >> 24;
    t3 = t2 >> 24;
    t0 = t6 >> 24;
    a3 = t7 & 255;
    s1 = a1 & 255;
    t8 = a1 >> 24;
    t3 = s0 + t3;
    v0 = v0 + a0;
    t0 = t9 + t0;
    a3 = a3 + a2;
    t8 = s1 + t8;
    a2 = (s5 >> 8) & 0xff;
    t9 = (t2 >> 8) & 0xff;
    t0 = t0 + 32;
    a0 = (t7 >> 8) & 0xff;
    t3 = t3 + 8;
    v0 = v0 + 12;
    s1 = (t6 >> 8) & 0xff;
    a3 = a3 + 36;
    s0 = (a1 >> 8) & 0xff;
    t3 = t3 + t9;
    v0 = v0 + a2;
    s1 = t0 + s1;
    a2 = (s5 >> 16) & 0xff;
    a3 = a3 + a0;
    t0 = (t6 >> 16) & 0xff;

    /* fragment 494: Arithmetic */
    t8 = t8 + 4;
    t9 = (t2 >> 16) & 0xff;
    s5 = (t7 >> 16) & 0xff;
    s2 = (a1 >> 16) & 0xff;
    a0 = v0 + a2;
    t8 = t8 + s0;
    a2 = s1 + t0;
    t9 = t3 + t9;
    v0 = a3 + s5;
    t3 = 2147549184;
    t8 = t8 + s2;
    t9 = t9 & 1023;
    a2 = a2 & 1023;
    v0 = v0 & 1023;
    t0 = t8 & 1023;
    a3 = t9 << 20;
    t8 = t3 + 36;
    t9 = t3 + 32;
    a2 = a2 << 20;
    v0 = v0 << 20;
    v0 = v0 | t8;
    a2 = a2 | t9;

    /* fragment 495: MemoryAccess */
    t8 = *(uint32_t *)((char *)s8 + 3528);
    t9 = *(uint32_t *)((char *)s8 + 3532);
    a0 = a0 & 1023;
    *(uint32_t *)((char *)v1 + 24) = a1;
    a1 = local_4bc;
    t0 = t0 << 20;
    s2 = t3 + 4;
    s1 = t3 + 8;
    a0 = a0 << 20;
    s0 = t3 + 12;
    a0 = a0 | s0;
    t0 = t0 | s2;
    a3 = a3 | s1;
    *(uint32_t *)((char *)v1 + 28) = t0;
    *(uint32_t *)((char *)v1 + 32) = t2;
    *(uint32_t *)((char *)v1 + 36) = a3;
    *(uint32_t *)((char *)v1 + 40) = a1;
    *(uint32_t *)((char *)v1 + 44) = a0;
    *(uint32_t *)((char *)v1 + 48) = t6;
    *(uint32_t *)((char *)v1 + 52) = a2;
    *(uint32_t *)((char *)v1 + 56) = t7;
    *(uint32_t *)((char *)v1 + 60) = v0;
    v0 = *(uint8_t *)((char *)s8 + 3516);
    a0 = 7;

    /* fragment 496: Branch */
    int _bc_v0_496 = v0 == a0;
    a0 = local_4bc;
    if (_bc_v0_496) { goto H265E_T32V_SliceInit0xd9f8; }

    /* fragment 497: Arithmetic */
    v1 = v1 + 64;

H265E_T32V_SliceInit0x7578:
    /* fragment 498: Arithmetic */
    a0 = 6;

    /* fragment 499: Branch */
    a2 = t8 & 255;
    if (v0 == a0) { goto H265E_T32V_SliceInit0xd980; }

H265E_T32V_SliceInit0x7584:
    /* fragment 500: StackAccess */
    t8 = local_92c;
    t9 = local_8f8;
    t6 = t4 & 255;
    t3 = t8 & 255;
    t2 = t1 & 255;
    t0 = t9 & 255;
    v0 = t4 >> 24;
    a1 = t8 >> 24;
    a2 = t1 >> 24;
    a3 = t9 >> 24;
    v0 = t6 + v0;
    a2 = t2 + a2;
    a1 = t3 + a1;
    a3 = t0 + a3;
    a0 = v0 + a0;
    v0 = a2 + 56;
    a1 = a1 + 52;
    a3 = a3 + 60;
    t7 = a0 + t2;
    v0 = v0 + t0;
    a3 = a3 + a2;
    a1 = a1 + t3;

    /* fragment 501: Arithmetic */
    a1 = a1 + a0;
    a2 = t7 + 48;
    a0 = v0 + t0;
    v0 = a3 + t2;
    a2 = a2 & 1023;
    a3 = 2147549184;
    a1 = a1 & 1023;
    a0 = a0 & 1023;
    v0 = v0 & 1023;
    a2 = a2 << 20;
    t6 = a3 + 48;
    a1 = a1 << 20;
    t3 = a3 + 52;
    a0 = a0 << 20;
    t2 = a3 + 56;
    v0 = v0 << 20;
    t0 = a3 + 60;
    a0 = a0 | t2;
    v0 = v0 | t0;
    a2 = a2 | t6;
    a1 = a1 | t3;

    /* fragment 502: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = t4;
    *(uint32_t *)((char *)v1 + 4) = a2;
    *(uint32_t *)((char *)v1 + 8) = t8;
    *(uint32_t *)((char *)v1 + 12) = a1;
    *(uint32_t *)((char *)v1 + 16) = t1;
    *(uint32_t *)((char *)v1 + 20) = a0;
    *(uint32_t *)((char *)v1 + 24) = t9;
    *(uint32_t *)((char *)v1 + 28) = v0;
    a0 = *(uint8_t *)((char *)s8 + 3516);
    v0 = 7;

    /* fragment 503: Branch */
    a1 = v1 + 32;
    if (a0 == v0) { goto H265E_T32V_SliceInit0xd77c; }

    /* fragment 504: StackAccess */
    v1 = local_43c;
    v0 = t5 >> 24;
    *(uint32_t *)((char *)a1 + 0) = v1;
    v1 = local_444;
    a0 = t5 & 255;
    *(uint32_t *)((char *)a1 + 4) = v1;
    v1 = *(uint8_t *)((char *)s8 + 3516);
    a3 = 6;
    a0 = a0 + v0;
    a2 = *(uint32_t *)((char *)s8 + 64);

    /* fragment 505: Branch */
    v0 = t2 + t1;
    if (v1 == a3) { goto H265E_T32V_SliceInit0xd960; }

H265E_T32V_SliceInit0x76b8:
    /* fragment 506: Arithmetic */
    a3 = 7;

    /* fragment 507: Branch */
    if (v1 == a3) { goto H265E_T32V_SliceInit0xcfe8; }

    /* fragment 508: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 2980);

H265E_T32V_SliceInit0x76c8:
    /* fragment 509: MemoryAccess */
    t0 = *(uint8_t *)((char *)s8 + 2956);

    /* fragment 510: Branch */
    t1 = *(uint32_t *)((char *)(s8) + 2984);
    if (t0 == 0) { goto H265E_T32V_SliceInit0xd014; }

    /* fragment 511: StackAccess */
    t2 = local_4f4;
    t3 = *(uint32_t *)((char *)s8 + 3020);
    a3 = t2 >> 24;
    s0 = t2 & 255;
    t2 = 1;
    s0 = s0 + a3;

    /* fragment 512: Branch */
    a3 = t1;
    if (t3 != t2) { goto H265E_T32V_SliceInit0xd044; }

H265E_T32V_SliceInit0x76fc:
    /* fragment 513: MemoryAccess */
    t2 = *(uint8_t *)((char *)s8 + 3025);

    /* fragment 514: Branch */
    if (t2 == 0) { goto H265E_T32V_SliceInit0xd044; }

    /* fragment 515: MemoryAccess */
    t6 = *(uint32_t *)((char *)s8 + 3028);

    /* fragment 516: Branch */
    t7 = t6;
    if (t0 != 0) { goto H265E_T32V_SliceInit0x7718; }

    /* fragment 517: MemoryAccess */
    t6 = *(uint32_t *)((char *)s8 + 3032);

H265E_T32V_SliceInit0x7718:
    /* fragment 518: MemoryAccess */
    t0 = *(uint8_t *)((char *)s8 + 2913);
    v1 = v1 << 31;
    s6 = s6 & 8176;
    t0 = t0 << 27;
    v1 = t0 + v1;
    t0 = local_430;
    s6 = s6 << 14;
    v1 = v1 + s6;
    t0 = t0 & 8191;
    v1 = v1 + t0;
    t2 = v1 >> 24;
    local_470 = t0;
    t0 = v1 & 255;
    t0 = t0 + t2;
    t2 = t0 + 132;
    t0 = t2 + t0;
    t0 = t0 + t2;
    t0 = t0 & 1023;
    t2 = 2147614720;
    t2 = t2 | 32772;
    t0 = t0 << 20;
    t0 = t0 | t2;
    s4 = *(uint32_t *)((char *)s8 + 2968);
    s3 = *(uint32_t *)((char *)s8 + 2972);
    *(uint32_t *)((char *)a1 + 8) = v1;
    *(uint32_t *)((char *)a1 + 12) = t0;
    v1 = *(uint32_t *)((char *)s8 + 2932);
    t4 = t2 + 4;

    /* fragment 519: Arithmetic */
    t8 = t2 + 8;

    /* fragment 520: MemoryAccess */
    *(uint32_t *)((char *)a1 + 16) = v1;
    t0 = *(uint32_t *)((char *)s8 + 2932);
    t9 = 6;
    v1 = t0 & 255;
    t3 = t0 >> 24;
    t3 = v1 + t3;
    t3 = t3 + 136;
    v1 = t3 + v1;
    v1 = v1 + t0;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | t4;
    *(uint32_t *)((char *)a1 + 20) = v1;
    v1 = *(uint32_t *)((char *)s8 + 2936);
    *(uint32_t *)((char *)a1 + 24) = v1;
    t0 = *(uint32_t *)((char *)s8 + 2936);
    v1 = t0 & 255;
    t3 = t0 >> 24;
    t3 = v1 + t3;
    t3 = t3 + 140;
    v1 = t3 + v1;
    v1 = v1 + t0;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | t8;
    *(uint32_t *)((char *)a1 + 28) = v1;

    /* fragment 521: MemoryAccess */
    t0 = *(uint8_t *)((char *)s8 + 3516);

    /* fragment 522: Branch */
    if (t0 == t9) { goto H265E_T32V_SliceInit0xef74; }

    /* fragment 523: Arithmetic */
    v1 = a1 + 32;

H265E_T32V_SliceInit0x781c:
    /* fragment 524: Arithmetic */
    a1 = 7;

    /* fragment 525: Branch */
    int _bc_t0_525 = t0 == a1;
    a1 = 524288;
    if (_bc_t0_525) { goto H265E_T32V_SliceInit0xef58; }

H265E_T32V_SliceInit0x7828:
    /* fragment 526: Arithmetic */
    v0 = v0 + 148;
    a1 = v0 + a0;
    t2 = s2 + s1;
    v0 = 2147614720;
    a1 = a1 & 1023;
    v0 = v0 | 32788;
    t2 = t2 + 152;
    a1 = a1 << 20;
    a1 = a1 | v0;
    t2 = t2 + s0;

    /* fragment 527: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = t5;
    a0 = t2 & 1023;
    *(uint32_t *)((char *)v1 + 4) = a1;
    a1 = local_4f4;
    a0 = a0 << 20;
    t0 = v0 + 4;
    a0 = a0 | t0;
    *(uint32_t *)((char *)v1 + 8) = a1;
    *(uint32_t *)((char *)v1 + 12) = a0;
    a0 = *(uint8_t *)((char *)s8 + 3516);
    a1 = 7;

    /* fragment 528: Branch */
    if (a0 == a1) { goto H265E_T32V_SliceInit0xee6c; }

    /* fragment 529: Arithmetic */
    v1 = v1 + 16;

H265E_T32V_SliceInit0x7888:
    /* fragment 530: Arithmetic */
    v0 = 6;

    /* fragment 531: Branch */
    int _bc_a0_531 = a0 == v0;
    v0 = 1;
    if (_bc_a0_531) { goto H265E_T32V_SliceInit0xece4; }

H265E_T32V_SliceInit0x7894:
    /* fragment 532: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 2940);
    a1 = 2147614720;
    a1 = a1 | 32816;
    *(uint32_t *)((char *)v1 + 0) = v0;
    a0 = *(uint32_t *)((char *)s8 + 2940);
    t5 = local_930;
    t1 = a2 & 255;
    t0 = a0 >> 24;
    v0 = a0 & 255;
    v0 = v0 + t0;
    v0 = v0 + 176;
    v0 = v0 + t0;
    v0 = v0 + a0;
    v0 = v0 & 1023;
    v0 = v0 << 20;
    v0 = v0 | a1;
    *(uint32_t *)((char *)v1 + 4) = v0;
    a0 = *(uint32_t *)((char *)s8 + 2944);
    t0 = t5 & 255;
    a3 = a2 >> 24;
    *(uint32_t *)((char *)v1 + 8) = a0;
    a0 = *(uint32_t *)((char *)s8 + 2944);
    v0 = t5 >> 24;
    a3 = t1 + a3;
    v0 = t0 + v0;
    t1 = a0 >> 24;
    t0 = a0 & 255;
    t0 = t0 + t1;

    /* fragment 533: Arithmetic */
    t2 = (a0 >> 8) & 0xff;
    t1 = (a2 >> 8) & 0xff;
    t3 = (t5 >> 8) & 0xff;
    t0 = t0 + 180;
    a3 = a3 + 184;
    v0 = v0 + 188;
    a3 = a3 + t1;
    t0 = t0 + t2;
    a0 = (a0 >> 16) & 0xff;
    v0 = v0 + t3;
    t4 = (a2 >> 16) & 0xff;
    t3 = (t5 >> 16) & 0xff;
    t0 = t0 + a0;
    v0 = v0 + t3;
    a0 = a3 + t4;
    t0 = t0 & 1023;
    a0 = a0 & 1023;
    v0 = v0 & 1023;
    a3 = t0 << 20;
    a0 = a0 << 20;
    t0 = a1 + 4;
    t2 = a1 + 8;
    v0 = v0 << 20;
    t1 = a1 + 12;
    a0 = a0 | t2;
    v0 = v0 | t1;
    a3 = a3 | t0;

    /* fragment 534: MemoryAccess */
    *(uint32_t *)((char *)v1 + 12) = a3;
    *(uint32_t *)((char *)v1 + 16) = a2;
    *(uint32_t *)((char *)v1 + 20) = a0;
    *(uint32_t *)((char *)v1 + 24) = t5;
    *(uint32_t *)((char *)v1 + 28) = v0;
    a0 = *(uint8_t *)((char *)s8 + 3516);
    v0 = 7;

    /* fragment 535: Branch */
    int _bc_a0_535 = a0 == v0;
    v0 = v1 + 32;
    if (_bc_a0_535) { goto H265E_T32V_SliceInit0xe940; }

    /* fragment 536: Arithmetic */
    v1 = 32;

    /* fragment 537: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = v1;
    v1 = 2315386880;
    v1 = v1 | 32768;
    *(uint32_t *)((char *)v0 + 4) = v1;
    a0 = *(uint8_t *)((char *)s8 + 2);
    v1 = 2;

    /* fragment 538: Branch */
    if (a0 == v1) { goto H265E_T32V_SliceInit0xea2c; }

H265E_T32V_SliceInit0x79c0:
    /* fragment 539: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 974);
    a0 = *(uint8_t *)((char *)s8 + 977);
    a3 = *(uint8_t *)((char *)s8 + 970);
    v1 = v1 & 3;
    a2 = *(uint8_t *)((char *)s8 + 969);
    a1 = 67108864;
    v1 = v1 << 24;
    v1 = v1 + a1;
    a0 = a0 << 16;
    a3 = a3 << 14;
    a1 = *(uint8_t *)((char *)s8 + 971);
    v1 = v1 + a0;
    a3 = a3 & 65535;
    a2 = a2 & 3;
    v1 = v1 + a3;
    a2 = a2 << 12;
    v1 = v1 + a2;
    a2 = 536870912;
    a0 = *(uint8_t *)((char *)s8 + 972);
    a1 = a2;
    a3 = *(uint8_t *)((char *)s8 + 973);
    v1 = a1 + v1;
    a1 = 1073741824;
    a2 = *(uint8_t *)((char *)s8 + 965);
    v1 = a1 + v1;
    a1 = 2147483648;
    a0 = 0 < a2;

    /* fragment 540: Arithmetic */
    v1 = a1 + v1;

    /* fragment 541: MemoryAccess */
    a1 = *(uint8_t *)((char *)s8 + 962);
    v1 = v1 + a0;
    a0 = v1 + 4;
    a2 = *(uint8_t *)((char *)s8 + 963);
    a1 = v1 + 2;
    a3 = *(uint8_t *)((char *)s8 + 961);
    a0 = *(uint8_t *)((char *)s8 + 968);
    a1 = v1 + 8;
    t1 = *(uint8_t *)((char *)s8 + 958);
    a2 = *(uint8_t *)((char *)s8 + 964);
    a0 = 0 < a0;
    t0 = v1 + 32;
    t2 = *(uint8_t *)((char *)s8 + 959);
    a1 = a0 + 8;
    a3 = *(uint8_t *)((char *)s8 + 960);
    t1 = v1 + 16;
    t4 = *(uint8_t *)((char *)s8 + 957);
    t0 = *(uint8_t *)((char *)s8 + 956);
    a2 = a0 + 64;
    a1 = *(uint16_t *)((char *)s8 + 982);
    t2 = v1 + 64;
    s0 = *(uint16_t *)((char *)s8 + 28);
    a3 = *(uint16_t *)((char *)s8 + 984);

    /* fragment 542: MemoryAccess */
    a2 = *(uint8_t *)((char *)s8 + 1057);
    t1 = a0 + 512;
    t2 = local_4ec;
    t3 = *(uint16_t *)((char *)s8 + 26);
    t8 = *(uint8_t *)((char *)s8 + 1056);
    t5 = local_4e8;
    a1 = a1 << 2;
    s0 = s0 << 16;
    a3 = a3 << 18;
    a1 = a1 & 65535;
    t9 = v1 + 512;
    t4 = a0 + 2048;
    t1 = a2 & 1;
    t5 = t5 + t2;
    t3 = s0 + t3;
    t2 = a3 + a1;

    /* fragment 543: Branch */
    if (t1 == 0) { goto H265E_T32V_SliceInit0x7b10; }

    /* fragment 544: Arithmetic */
    a1 = 16777216;
    a0 = a0 + a1;

H265E_T32V_SliceInit0x7b10:
    /* fragment 545: Arithmetic */
    a2 = a2 & 2;

    /* fragment 546: Branch */
    t9 = t5 & 255;
    if (a2 == 0) { goto H265E_T32V_SliceInit0x7b24; }

    /* fragment 547: Arithmetic */
    a1 = 33554432;
    a0 = a0 + a1;

H265E_T32V_SliceInit0x7b24:
    /* fragment 548: Arithmetic */
    t8 = t3 & 255;
    a2 = t5 >> 24;
    a1 = t3 >> 24;
    t1 = t2 & 255;
    a2 = t9 + a2;
    a1 = t8 + a1;
    a3 = t2 >> 24;
    a3 = t1 + a3;
    s0 = (t5 >> 8) & 0xff;
    t9 = (t3 >> 8) & 0xff;
    a2 = a2 + 96;
    a1 = a1 + 100;
    t1 = (t2 >> 8) & 0xff;
    a2 = a2 + s0;
    a1 = a1 + t9;
    s0 = (t5 >> 16) & 0xff;
    t9 = (t3 >> 16) & 0xff;
    a3 = a3 + 72;
    t4 = v1 & 255;
    t0 = v1 >> 24;
    a3 = a3 + t1;
    a2 = a2 + s0;
    t1 = (t2 >> 16) & 0xff;
    a1 = a1 + t9;
    t0 = t4 + t0;
    s1 = a0 & 255;
    a3 = a3 + t1;
    t4 = a0 >> 24;
    t1 = 2147680256;
    a2 = a2 & 1023;

    /* fragment 549: Arithmetic */
    a1 = a1 & 1023;
    t8 = (v1 >> 8) & 0xff;
    t4 = s1 + t4;
    t0 = t0 + 64;
    a2 = a2 << 20;
    s2 = t1 + 96;
    a1 = a1 << 20;
    s1 = t1 + 100;
    t0 = t0 + t8;
    a1 = a1 | s1;
    t8 = (v1 >> 16) & 0xff;
    a2 = a2 | s2;

    /* fragment 550: MemoryAccess */
    *(uint32_t *)((char *)v0 + 8) = t5;
    t0 = t0 + t8;
    *(uint32_t *)((char *)v0 + 12) = a2;
    *(uint32_t *)((char *)v0 + 16) = t3;
    t4 = t4 + 68;
    *(uint32_t *)((char *)v0 + 20) = a1;
    a1 = 2149449728;
    t4 = t4 + t8;
    a1 = a1 | 32817;
    t0 = t0 & 1023;
    a3 = a3 & 1023;
    *(uint32_t *)((char *)v0 + 24) = a1;
    t0 = t0 << 20;
    s0 = t1 + 64;
    t4 = t4 << 20;
    t9 = t1 + 68;
    a3 = a3 << 20;
    t8 = t1 + 72;
    a1 = 2515730432;
    t0 = t0 | s0;
    t4 = t4 | t9;
    a3 = a3 | t8;
    a1 = a1 + 16;
    *(uint32_t *)((char *)v0 + 28) = a1;
    *(uint32_t *)((char *)v0 + 32) = v1;
    *(uint32_t *)((char *)v0 + 36) = t0;
    *(uint32_t *)((char *)v0 + 40) = a0;
    *(uint32_t *)((char *)v0 + 44) = t4;
    *(uint32_t *)((char *)v0 + 48) = t2;

    /* fragment 551: MemoryAccess */
    *(uint32_t *)((char *)v0 + 52) = a3;
    v1 = *(uint8_t *)((char *)s8 + 2980);

    /* fragment 552: Branch */
    t2 = t1 + 2048;
    if (v1 != 0) { goto H265E_T32V_SliceInit0xd144; }

    /* fragment 553: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 48);
    t0 = t1 + 2052;
    *(uint32_t *)((char *)v0 + 56) = v1;
    a3 = *(uint32_t *)((char *)s8 + 48);
    a0 = t1 + 112;
    a2 = t1 + 116;
    v1 = a3 >> 24;
    a1 = a3 & 255;
    a1 = a1 + v1;
    a1 = a1 + 8;
    a1 = a1 + v1;
    v1 = a1 + v1;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | t2;
    *(uint32_t *)((char *)v0 + 60) = v1;
    v1 = *(uint32_t *)((char *)s8 + 52);
    a1 = t1 + 440;
    t1 = t1 + 444;
    *(uint32_t *)((char *)v0 + 64) = v1;
    t2 = *(uint32_t *)((char *)s8 + 52);
    v1 = v0 + 104;
    local_46c = v1;
    a3 = t2 >> 24;
    v1 = t2 & 255;
    a3 = v1 + a3;
    a3 = a3 + 12;

    /* fragment 554: Arithmetic */
    a3 = a3 + v1;
    v1 = (t2 >> 16) & 0xff;
    v1 = a3 + v1;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | t0;

    /* fragment 555: MemoryAccess */
    *(uint32_t *)((char *)v0 + 68) = v1;
    v1 = *(uint32_t *)((char *)s8 + 56);
    *(uint32_t *)((char *)v0 + 72) = v1;
    a3 = *(uint32_t *)((char *)s8 + 56);
    t0 = a3 >> 24;
    v1 = a3 & 255;
    v1 = v1 + t0;
    v1 = v1 + 112;
    v1 = v1 + t0;
    v1 = v1 + a3;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    a0 = v1 | a0;
    *(uint32_t *)((char *)v0 + 76) = a0;
    v1 = *(uint32_t *)((char *)s8 + 60);
    *(uint32_t *)((char *)v0 + 80) = v1;
    a3 = *(uint32_t *)((char *)s8 + 60);

H265E_T32V_SliceInit0x7d30:
    /* fragment 556: Arithmetic */
    v1 = a3 >> 24;
    a0 = a3 & 255;
    a0 = a0 + v1;
    a0 = a0 + 116;
    v1 = (a3 >> 8) & 0xff;
    a0 = a0 + v1;
    v1 = (a3 >> 16) & 0xff;
    v1 = a0 + v1;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | a2;

    /* fragment 557: MemoryAccess */
    *(uint32_t *)((char *)v0 + 84) = v1;
    v1 = *(uint32_t *)((char *)s8 + 64);
    *(uint32_t *)((char *)v0 + 88) = v1;
    a2 = *(uint32_t *)((char *)s8 + 64);
    a0 = a2 >> 24;
    v1 = a2 & 255;
    v1 = v1 + a0;
    v1 = v1 + 185;
    v1 = v1 + a0;
    a0 = v1 + a0;
    a0 = a0 & 1023;
    a0 = a0 << 20;
    a0 = a0 | a1;
    *(uint32_t *)((char *)v0 + 92) = a0;
    v1 = *(uint32_t *)((char *)s8 + 68);
    *(uint32_t *)((char *)v0 + 96) = v1;
    a1 = *(uint32_t *)((char *)s8 + 68);
    v1 = a1 >> 24;
    a0 = a1 & 255;
    a0 = a0 + v1;
    a0 = a0 + 189;
    a0 = a0 + v1;
    v1 = a0 + v1;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | t1;

    /* fragment 558: MemoryAccess */
    *(uint32_t *)((char *)v0 + 100) = v1;
    v1 = *(uint16_t *)((char *)s8 + 980);
    v0 = *(uint16_t *)((char *)s8 + 978);
    a1 = local_46c;
    v1 = v1 & 1023;
    a0 = v0 & 1023;
    v1 = v1 << 16;
    v1 = a0 + v1;
    a0 = v1 >> 24;
    v0 = v0 & 255;
    v0 = v0 + a0;
    v0 = v0 + 108;
    v0 = v0 + a0;
    v0 = v0 + a0;
    a0 = 2147680256;
    a0 = a0 + 108;
    v0 = v0 << 20;
    v0 = v0 | a0;
    a0 = 2256732160;
    a0 = a0 + 104;
    *(uint32_t *)((char *)a1 + 0) = 0;
    *(uint32_t *)((char *)a1 + 4) = a0;
    *(uint32_t *)((char *)a1 + 8) = v1;
    *(uint32_t *)((char *)a1 + 12) = v0;
    a0 = *(uint8_t *)((char *)s8 + 3516);
    v0 = 6;

    /* fragment 559: Branch */
    int _bc_a0_559 = a0 == v0;
    v0 = 7;
    if (_bc_a0_559) { goto H265E_T32V_SliceInit0xf968; }

    /* fragment 560: Branch */
    int _bc_a0_560 = a0 == v0;
    v0 = local_46c;
    if (_bc_a0_560) { goto H265E_T32V_SliceInit0x103cc; }

    /* fragment 561: Arithmetic */
    v0 = v0 + 16;

H265E_T32V_SliceInit0x7e58:
    /* fragment 562: MemoryAccess */
    a2 = *(uint8_t *)((char *)s8 + 2306);
    a1 = local_3c8;
    v1 = *(uint8_t *)((char *)s8 + 2313);
    t4 = *(uint8_t *)((char *)s8 + 2312);
    t3 = *(uint8_t *)((char *)s8 + 2311);
    t2 = *(uint8_t *)((char *)s8 + 2310);
    t0 = *(uint8_t *)((char *)s8 + 2309);
    a3 = *(uint8_t *)((char *)s8 + 2308);

    /* fragment 563: Branch */
    t1 = *(uint8_t *)((char *)(s8) + 2307);
    if (a2 != 0) { goto H265E_T32V_SliceInit0xd224; }

    /* fragment 564: Arithmetic */
    v1 = 2147483648;
    a1 = a1 + v1;

    /* fragment 565: StackAccess */
    v1 = local_440;
    a3 = local_470;
    a2 = a2 << 30;
    v1 = v1 & 8191;
    v1 = v1 << 13;
    a2 = v1 + a2;
    v1 = 6;

    /* fragment 566: Branch */
    a2 = a2 + a3;
    if (a0 == v1) { goto H265E_T32V_SliceInit0xd29c; }

H265E_T32V_SliceInit0x7eac:
    /* fragment 567: Arithmetic */
    v1 = 7;

    /* fragment 568: Branch */
    int _bc_a0_568 = a0 == v1;
    v1 = local_93c;
    if (_bc_a0_568) { goto H265E_T32V_SliceInit0xf500; }

    /* fragment 569: ConstantLoad */
    a3 = 0x88478004;

H265E_T32V_SliceInit0x7ec4:
    /* fragment 570: Arithmetic */
    t2 = a2 >> 24;
    t1 = a1 >> 24;
    a0 = a2 & 255;
    v1 = a1 & 255;
    a0 = a0 + t2;
    v1 = v1 + t1;

    /* fragment 571: StackAccess */
    t2 = local_3c7;
    a0 = a0 + 128;
    v1 = v1 + 148;
    a0 = a0 + t3;
    v1 = v1 + t1;
    a0 = a0 + t3;
    v1 = v1 + t1;
    t3 = 2147942400;
    t3 = t3 | 32768;
    t1 = t2 + 144;
    a0 = a0 & 1023;
    v1 = v1 & 1023;
    t5 = t3 + 4096;
    t4 = t3 + 4100;
    a0 = a0 << 20;
    t1 = t1 << 20;
    v1 = v1 << 20;
    a0 = a0 | t3;
    t1 = t1 | t5;
    v1 = v1 | t4;
    *(uint32_t *)((char *)v0 + 0) = a2;
    *(uint32_t *)((char *)v0 + 4) = a0;
    *(uint32_t *)((char *)v0 + 8) = t0;
    *(uint32_t *)((char *)v0 + 12) = a3;
    *(uint32_t *)((char *)v0 + 16) = t2;
    *(uint32_t *)((char *)v0 + 20) = t1;

    /* fragment 572: MemoryAccess */
    *(uint32_t *)((char *)v0 + 24) = a1;
    *(uint32_t *)((char *)v0 + 28) = v1;
    a0 = *(uint8_t *)((char *)s8 + 2303);
    v1 = local_4e0;
    a2 = local_4dc;
    a0 = a0 & 1;
    a0 = a0 << 1;
    a0 = a0 + 1812;
    v1 = v1 + 168;
    a1 = a0 & 255;
    v1 = v1 + a2;
    a2 = 2147811328;
    *(uint32_t *)((char *)v0 + 32) = a0;
    a2 = a2 | 32800;
    a0 = local_4b8;
    a1 = a1 + 167;
    v1 = v1 & 1023;
    a3 = a2 + 8;
    a1 = a1 << 20;
    v1 = v1 << 20;
    a1 = a1 | a2;
    v1 = v1 | a3;
    *(uint32_t *)((char *)v0 + 36) = a1;
    *(uint32_t *)((char *)v0 + 40) = a0;
    *(uint32_t *)((char *)v0 + 44) = v1;
    v1 = 2328166400;
    v1 = v1 | 32812;
    *(uint32_t *)((char *)v0 + 48) = 0;
    *(uint32_t *)((char *)v0 + 52) = v1;
    v1 = 1;

    /* fragment 573: MemoryAccess */
    *(uint32_t *)((char *)v0 + 56) = v1;
    v1 = 2337603584;
    v1 = v1 | 32820;
    *(uint32_t *)((char *)v0 + 60) = v1;
    v1 = 2281766912;
    v1 = v1 | 32768;
    *(uint32_t *)((char *)v0 + 64) = 0;
    *(uint32_t *)((char *)v0 + 68) = v1;
    v1 = *(uint8_t *)((char *)s8 + 723);
    a2 = *(uint8_t *)((char *)s8 + 720);
    t5 = *(uint8_t *)((char *)s8 + 721);
    local_438 = v1;
    v1 = *(uint8_t *)((char *)s8 + 726);
    t5 = t5 << 2;
    local_43c = v1;
    v1 = *(uint8_t *)((char *)s8 + 82);
    local_440 = v1;
    v1 = *(uint8_t *)((char *)s8 + 686);
    local_444 = v1;
    v1 = *(uint8_t *)((char *)s8 + 81);
    a0 = *(uint8_t *)((char *)s8 + 724);
    t1 = *(uint32_t *)((char *)s8 + 728);
    local_448 = v1;
    v1 = *(uint8_t *)((char *)s8 + 83);
    local_464 = a0;
    a0 = *(uint8_t *)((char *)s8 + 725);
    local_44c = v1;
    v1 = *(uint8_t *)((char *)s8 + 684);
    local_468 = a0;
    t0 = *(uint32_t *)((char *)s8 + 732);

    /* fragment 574: StackAccess */
    local_450 = v1;
    v1 = *(uint8_t *)((char *)s8 + 216);
    a3 = *(uint32_t *)((char *)s8 + 736);
    t8 = t1 & 255;
    local_454 = v1;
    v1 = *(uint8_t *)((char *)s8 + 217);
    t7 = t0 & 255;
    t6 = a3 & 255;
    local_458 = v1;
    v1 = *(uint8_t *)((char *)s8 + 685);
    t3 = t1 >> 24;
    t2 = t0 >> 24;
    local_45c = v1;
    v1 = *(uint8_t *)((char *)s8 + 722);
    t3 = t8 + t3;
    t2 = t7 + t2;
    local_460 = v1;
    v1 = *(uint8_t *)((char *)s8 + 712);
    t3 = t3 + 8;
    *(uint32_t *)((char *)v0 + 72) = v1;
    a0 = *(uint8_t *)((char *)s8 + 712);
    v1 = 2148073472;
    a1 = v1 + 92;
    a0 = a0 + 92;
    a0 = a0 << 20;
    a0 = a0 | a1;
    *(uint32_t *)((char *)v0 + 76) = a0;
    a0 = *(uint32_t *)((char *)s8 + 716);
    t2 = t2 + 28;

    /* fragment 575: Arithmetic */
    t3 = t3 + t7;

    /* fragment 576: MemoryAccess */
    *(uint32_t *)((char *)v0 + 80) = a0;
    a1 = *(uint32_t *)((char *)s8 + 716);
    a0 = a3 >> 24;
    a0 = t6 + a0;
    t9 = a1 & 255;
    t4 = a1 >> 24;
    t4 = t9 + t4;
    t4 = t4 + 100;
    a0 = a0 + 12;
    t2 = t2 + t6;
    t4 = t4 + t8;
    a0 = a0 + t9;
    t4 = t4 + a1;
    t3 = t3 + s0;
    a1 = t2 + s1;
    a0 = a0 + t9;
    t7 = t3 & 1023;
    t4 = t4 & 1023;
    a1 = a1 & 1023;
    a0 = a0 & 1023;
    t3 = t4 << 20;
    t2 = t7 << 20;
    t8 = v1 + 100;

    /* fragment 577: Arithmetic */
    t7 = v1 + 8;
    a1 = a1 << 20;
    t6 = v1 + 28;
    a0 = a0 << 20;
    t4 = v1 + 12;
    a1 = a1 | t6;
    a0 = a0 | t4;
    t3 = t3 | t8;
    t2 = t2 | t7;

    /* fragment 578: MemoryAccess */
    *(uint32_t *)((char *)v0 + 84) = t3;
    *(uint32_t *)((char *)v0 + 88) = t1;
    *(uint32_t *)((char *)v0 + 92) = t2;
    *(uint32_t *)((char *)v0 + 96) = t0;
    *(uint32_t *)((char *)v0 + 100) = a1;
    *(uint32_t *)((char *)v0 + 104) = a3;
    *(uint32_t *)((char *)v0 + 108) = a0;
    a1 = *(uint8_t *)((char *)s8 + 3516);
    a0 = a2 << 1;
    a0 = a0 + 1;
    a0 = a0 + t5;
    a2 = 6;

    /* fragment 579: Branch */
    local_434 = a0;
    if (a1 == a2) { goto H265E_T32V_SliceInit0xddd4; }

    /* fragment 580: Arithmetic */
    v0 = v0 + 112;

H265E_T32V_SliceInit0x8198:
    /* fragment 581: Arithmetic */
    v1 = 7;

    /* fragment 582: Branch */
    a2 = 2148073472;
    if (a1 == v1) { goto H265E_T32V_SliceInit0xdd54; }

H265E_T32V_SliceInit0x81a4:
    /* fragment 583: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 692);
    s6 = *(uint8_t *)((char *)s8 + 704);
    t9 = *(uint32_t *)((char *)s8 + 708);
    s7 = v1;
    v1 = *(uint32_t *)((char *)s8 + 704);
    a0 = s7 >> 24;
    a1 = s7 & 255;
    a1 = a1 + a0;
    a0 = *(uint32_t *)((char *)s8 + 704);
    v1 = v1 >> 24;
    t4 = *(uint32_t *)((char *)s8 + 212);
    v1 = s6 + v1;
    t8 = *(uint32_t *)((char *)s8 + 700);
    t7 = *(uint32_t *)((char *)s8 + 696);
    t6 = *(uint32_t *)((char *)s8 + 688);
    t5 = *(uint32_t *)((char *)s8 + 208);
    local_430 = s7;
    a1 = a1 + 80;
    v1 = v1 + 36;
    v1 = v1 + s6;
    a0 = a1 + a0;
    s6 = *(uint32_t *)((char *)s8 + 704);
    a1 = local_430;
    s5 = t9 & 255;
    s0 = t4 & 255;
    t3 = t9 >> 24;
    a2 = t4 >> 24;
    s4 = t8 & 255;

    /* fragment 584: Arithmetic */
    s3 = t7 & 255;
    s2 = t6 & 255;
    s1 = t5 & 255;
    t3 = s5 + t3;
    a2 = s0 + a2;
    t2 = t8 >> 24;
    t1 = t7 >> 24;
    t0 = t6 >> 24;
    a3 = t5 >> 24;
    t2 = s4 + t2;
    t1 = s3 + t1;
    t0 = s2 + t0;
    a3 = s1 + a3;
    s5 = (t9 >> 8) & 0xff;
    a2 = a2 + 60;
    a1 = (a1 >> 16) & 0xff;
    t3 = t3 + 40;
    s0 = (t4 >> 8) & 0xff;
    s6 = (s6 >> 16) & 0xff;
    t3 = t3 + s5;
    s0 = a2 + s0;
    s6 = v1 + s6;
    t2 = t2 + 44;
    v1 = a0 + a1;
    t1 = t1 + 48;
    t0 = t0 + 52;
    s1 = (t5 >> 8) & 0xff;
    s4 = (t8 >> 8) & 0xff;
    s3 = (t7 >> 8) & 0xff;
    s2 = (t6 >> 8) & 0xff;

    /* fragment 585: Arithmetic */
    a3 = a3 + 56;
    s7 = (t9 >> 16) & 0xff;
    s5 = (t4 >> 16) & 0xff;
    s2 = t0 + s2;
    a3 = a3 + s1;
    s7 = t3 + s7;
    s5 = s0 + s5;
    t3 = 2148073472;
    s0 = s6 & 1023;
    s4 = t2 + s4;
    s3 = t1 + s3;
    t2 = (t8 >> 16) & 0xff;
    t1 = (t7 >> 16) & 0xff;
    t0 = (t6 >> 16) & 0xff;
    s1 = (t5 >> 16) & 0xff;
    v1 = v1 & 1023;
    s3 = s3 + t1;
    t0 = s2 + t0;
    s1 = a3 + s1;
    s4 = s4 + t2;
    v1 = v1 << 20;
    t2 = s0 << 20;
    s0 = t3 + 80;
    v1 = v1 | s0;
    t1 = s7 & 1023;

    /* fragment 586: MemoryAccess */
    s0 = *(uint32_t *)((char *)s8 + 704);
    s4 = s4 & 1023;
    a3 = s3 & 1023;
    a2 = t0 & 1023;
    a1 = s1 & 1023;
    a0 = s5 & 1023;
    t0 = s4 << 20;
    s7 = t3 + 36;
    t1 = t1 << 20;
    s6 = t3 + 40;
    s5 = t3 + 44;
    a3 = a3 << 20;
    s4 = t3 + 48;
    a2 = a2 << 20;
    s3 = t3 + 52;
    a1 = a1 << 20;
    s2 = t3 + 56;
    a1 = a1 | s2;
    t2 = t2 | s7;
    t1 = t1 | s6;
    t0 = t0 | s5;
    a3 = a3 | s4;
    a2 = a2 | s3;
    *(uint32_t *)((char *)v0 + 0) = s0;
    *(uint32_t *)((char *)v0 + 4) = t2;
    *(uint32_t *)((char *)v0 + 8) = t9;
    *(uint32_t *)((char *)v0 + 12) = t1;
    *(uint32_t *)((char *)v0 + 16) = t8;
    *(uint32_t *)((char *)v0 + 20) = t0;
    *(uint32_t *)((char *)v0 + 24) = t7;

    /* fragment 587: MemoryAccess */
    *(uint32_t *)((char *)v0 + 28) = a3;
    *(uint32_t *)((char *)v0 + 32) = t6;
    *(uint32_t *)((char *)v0 + 36) = a2;
    *(uint32_t *)((char *)v0 + 40) = t5;
    *(uint32_t *)((char *)v0 + 44) = a1;
    a1 = local_430;
    a0 = a0 << 20;
    s1 = t3 + 60;
    a0 = a0 | s1;
    *(uint32_t *)((char *)v0 + 48) = t4;
    *(uint32_t *)((char *)v0 + 52) = a0;
    *(uint32_t *)((char *)v0 + 56) = a1;
    *(uint32_t *)((char *)v0 + 60) = v1;
    v1 = *(uint8_t *)((char *)s8 + 3516);
    a0 = 6;

    /* fragment 588: Branch */
    int _bc_v1_588 = v1 == a0;
    a0 = local_434;
    if (_bc_v1_588) { goto H265E_T32V_SliceInit0xdc88; }

    /* fragment 589: Arithmetic */
    v0 = v0 + 64;

H265E_T32V_SliceInit0x83b8:
    /* fragment 590: Arithmetic */
    a0 = 7;

    /* fragment 591: Branch */
    int _bc_v1_591 = v1 == a0;
    v1 = 65536;
    if (_bc_v1_591) { goto H265E_T32V_SliceInit0xda7c; }

    /* fragment 592: Arithmetic */
    v1 = v1 + 197;

    /* fragment 593: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = v1;
    v1 = 2422800384;
    v1 = v1 + 64;
    *(uint32_t *)((char *)v0 + 4) = v1;
    a0 = *(uint8_t *)((char *)s8 + 2);
    v1 = 2;

    /* fragment 594: Branch */
    int _bc_a0_594 = a0 == v1;
    local_434 = a0;
    if (_bc_a0_594) { goto H265E_T32V_SliceInit0xdb4c; }

H265E_T32V_SliceInit0x83e8:
    /* fragment 595: MemoryAccess */
    a3 = *(uint8_t *)((char *)s8 + 761);
    v1 = *(uint8_t *)((char *)s8 + 760);

    /* fragment 596: Branch */
    a3 = 0 < a3;
    if (v1 == 0) { goto H265E_T32V_SliceInit0xf4a8; }

    /* fragment 597: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 260);
    a0 = 16777216;
    t2 = a3 << 1;
    v1 = v1 & 1;
    v1 = v1 << 26;
    v1 = v1 + a0;

H265E_T32V_SliceInit0x8410:
    /* fragment 598: ConstantLoad */
    a0 = 0x21030;

    /* fragment 599: StackAccess */
    local_904 = v1;
    v1 = a0 + 4096;
    a3 = a3 << 2;
    t4 = 1;
    local_900 = v1;

H265E_T32V_SliceInit0x8430:
    /* fragment 600: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 374);
    a0 = *(uint8_t *)((char *)s8 + 684);
    t0 = *(uint8_t *)((char *)s8 + 80);
    t6 = *(uint8_t *)((char *)s8 + 83);
    t7 = *(uint8_t *)((char *)s8 + 82);
    t8 = *(uint8_t *)((char *)s8 + 81);
    t9 = *(uint16_t *)((char *)s8 + 224);
    s0 = *(uint8_t *)((char *)s8 + 228);
    s1 = *(uint8_t *)((char *)s8 + 220);
    s2 = *(uint8_t *)((char *)s8 + 222);
    s3 = *(uint8_t *)((char *)s8 + 3046);
    s4 = *(uint8_t *)((char *)s8 + 3045);
    s5 = *(uint8_t *)((char *)s8 + 216);
    local_430 = v1;
    s6 = *(uint8_t *)((char *)s8 + 380);
    v1 = *(uint8_t *)((char *)s8 + 84);
    t1 = *(uint8_t *)((char *)s8 + 3);
    t3 = *(uint8_t *)((char *)s8 + 2303);
    local_508 = v1;
    t5 = *(uint8_t *)((char *)s8 + 3067);
    local_448 = a0;
    local_44c = t0;
    local_450 = t6;
    local_454 = t7;
    local_458 = t8;
    local_45c = t9;
    local_460 = s0;
    local_464 = s1;
    local_468 = s2;
    local_46c = s3;

    /* fragment 601: StackAccess */
    local_470 = s4;
    local_474 = s5;
    local_480 = s6;
    s6 = *(uint8_t *)((char *)s8 + 3512);
    s7 = *(uint8_t *)((char *)s8 + 384);
    t0 = *(uint8_t *)((char *)s8 + 383);
    local_908 = s6;
    s6 = *(uint8_t *)((char *)s8 + 454);
    t6 = *(uint8_t *)((char *)s8 + 382);
    t7 = *(uint8_t *)((char *)s8 + 381);
    local_8f4 = s6;
    s6 = *(uint8_t *)((char *)s8 + 453);
    t8 = *(uint8_t *)((char *)s8 + 375);
    t9 = *(uint8_t *)((char *)s8 + 373);
    local_90c = s6;
    s6 = *(uint8_t *)((char *)s8 + 452);
    s0 = *(uint8_t *)((char *)s8 + 372);
    s5 = *(uint8_t *)((char *)s8 + 480);
    local_910 = s6;
    s6 = *(uint32_t *)((char *)s8 + 484);
    local_484 = s7;
    s7 = *(uint8_t *)((char *)s8 + 2893);
    local_914 = s6;
    s6 = *(uint8_t *)((char *)s8 + 463);
    t1 = t1 & 1;
    t1 = t1 + t2;
    local_488 = t0;
    local_48c = t6;
    local_490 = t7;
    local_494 = t8;

    /* fragment 602: StackAccess */
    local_498 = t9;
    local_49c = s0;
    local_4a0 = s5;
    local_4a4 = s6;
    t0 = *(uint8_t *)((char *)s8 + 2314);
    v1 = *(uint8_t *)((char *)s8 + 2895);
    a0 = *(uint8_t *)((char *)s8 + 2894);
    local_4b8 = s7;
    t2 = *(uint8_t *)((char *)s8 + 462);
    t6 = *(uint8_t *)((char *)s8 + 456);
    t8 = *(uint8_t *)((char *)s8 + 371);
    local_4a8 = t2;
    t2 = *(uint8_t *)((char *)s8 + 458);
    t9 = *(uint8_t *)((char *)s8 + 457);
    s0 = *(uint8_t *)((char *)s8 + 455);
    s1 = *(uint8_t *)((char *)s8 + 387);
    s2 = *(uint8_t *)((char *)s8 + 512);
    s3 = *(uint8_t *)((char *)s8 + 506);
    s4 = *(uint8_t *)((char *)s8 + 507);
    s5 = *(uint8_t *)((char *)s8 + 505);
    s6 = *(uint8_t *)((char *)s8 + 504);
    s7 = *(uint8_t *)((char *)s8 + 510);
    local_4ac = t2;
    local_4b0 = t6;
    t2 = *(uint8_t *)((char *)s8 + 511);
    t6 = *(uint8_t *)((char *)s8 + 509);
    t7 = *(uint8_t *)((char *)s8 + 370);
    local_4c0 = t8;
    local_4c4 = t9;
    local_4c8 = s0;

    /* fragment 603: StackAccess */
    local_4cc = s1;
    local_4d0 = s2;
    local_4d4 = s3;
    local_4d8 = s4;
    local_4dc = s5;
    local_4e4 = s6;
    local_4e0 = s7;
    local_4e8 = t2;
    local_4ec = t6;
    local_4bc = t7;
    t7 = *(uint8_t *)((char *)s8 + 508);
    s3 = *(uint8_t *)((char *)s8 + 448);
    t8 = *(uint8_t *)((char *)s8 + 513);
    t9 = *(uint8_t *)((char *)s8 + 514);
    local_8f8 = s3;
    s3 = *(uint8_t *)((char *)s8 + 461);
    s0 = *(uint8_t *)((char *)s8 + 515);
    s1 = *(uint8_t *)((char *)s8 + 516);
    local_918 = s3;
    s3 = *(uint8_t *)((char *)s8 + 460);
    s2 = *(uint8_t *)((char *)s8 + 517);
    s5 = *(uint8_t *)((char *)s8 + 519);
    local_91c = s3;
    s3 = *(uint8_t *)((char *)s8 + 459);
    s6 = *(uint8_t *)((char *)s8 + 520);
    s7 = *(uint8_t *)((char *)s8 + 521);
    local_920 = s3;
    s3 = *(uint32_t *)((char *)s8 + 256);
    a3 = t1 + a3;
    t1 = t4 << 3;

    /* fragment 604: StackAccess */
    local_924 = s3;
    s3 = *(uint8_t *)((char *)s8 + 518);
    local_4f0 = t7;
    local_4f4 = t8;
    local_4f8 = t9;
    local_4fc = s0;
    local_500 = s1;
    local_504 = s2;
    local_43c = t1;
    local_50c = s3;
    local_510 = s5;
    local_51c = s6;
    local_514 = s7;
    local_438 = a3;
    a3 = *(uint8_t *)((char *)s8 + 522);
    t2 = *(uint8_t *)((char *)s8 + 523);
    t6 = *(uint8_t *)((char *)s8 + 524);
    t7 = *(uint8_t *)((char *)s8 + 525);
    t8 = *(uint8_t *)((char *)s8 + 526);
    t9 = *(uint8_t *)((char *)s8 + 527);
    s0 = *(uint8_t *)((char *)s8 + 528);
    s1 = *(uint8_t *)((char *)s8 + 529);
    s2 = *(uint8_t *)((char *)s8 + 530);
    s3 = *(uint8_t *)((char *)s8 + 531);
    s4 = *(uint8_t *)((char *)s8 + 532);
    s7 = *(uint8_t *)((char *)s8 + 533);
    t4 = *(uint8_t *)((char *)s8 + 536);
    local_518 = a3;
    local_520 = t2;
    a3 = *(uint8_t *)((char *)s8 + 534);

    /* fragment 605: StackAccess */
    local_524 = t6;
    t2 = *(uint8_t *)((char *)s8 + 535);
    t6 = *(uint8_t *)((char *)s8 + 537);
    local_528 = t7;
    local_52c = t8;
    local_530 = t9;
    local_534 = s0;
    local_538 = s1;
    local_53c = s2;
    local_540 = s3;
    local_544 = s4;
    local_548 = s7;
    local_54c = a3;
    local_554 = t4;
    local_478 = t6;
    local_550 = t2;
    t2 = *(uint8_t *)((char *)s8 + 538);
    t7 = *(uint8_t *)((char *)s8 + 539);
    t8 = *(uint8_t *)((char *)s8 + 540);
    s0 = *(uint8_t *)((char *)s8 + 543);
    s2 = *(uint8_t *)((char *)s8 + 544);
    s3 = *(uint8_t *)((char *)s8 + 547);
    s7 = *(uint8_t *)((char *)s8 + 548);
    a3 = *(uint8_t *)((char *)s8 + 549);
    t4 = *(uint8_t *)((char *)s8 + 550);
    local_558 = t7;
    local_55c = t8;
    t7 = *(uint8_t *)((char *)s8 + 551);
    t8 = *(uint8_t *)((char *)s8 + 552);
    local_564 = s0;

    /* fragment 606: StackAccess */
    local_568 = s2;
    s0 = *(uint8_t *)((char *)s8 + 553);
    s2 = *(uint8_t *)((char *)s8 + 554);
    local_56c = s3;
    s4 = *(uint8_t *)((char *)s8 + 556);
    s3 = *(uint8_t *)((char *)s8 + 555);
    t9 = *(uint8_t *)((char *)s8 + 541);
    s1 = *(uint8_t *)((char *)s8 + 542);
    s6 = *(uint8_t *)((char *)s8 + 545);
    s5 = *(uint8_t *)((char *)s8 + 546);
    local_570 = s7;
    local_574 = a3;
    local_578 = t4;
    local_57c = t7;
    local_580 = t8;
    local_584 = s0;
    local_588 = s2;
    local_58c = s3;
    local_590 = s4;
    a3 = *(uint8_t *)((char *)s8 + 557);
    t4 = *(uint8_t *)((char *)s8 + 558);
    t6 = *(uint8_t *)((char *)s8 + 559);
    t7 = *(uint8_t *)((char *)s8 + 560);
    t8 = *(uint8_t *)((char *)s8 + 561);
    s0 = *(uint8_t *)((char *)s8 + 562);
    s3 = *(uint8_t *)((char *)s8 + 564);
    s4 = *(uint8_t *)((char *)s8 + 565);
    s7 = *(uint8_t *)((char *)s8 + 566);
    local_594 = a3;
    local_598 = t4;

    /* fragment 607: MemoryAccess */
    a3 = *(uint8_t *)((char *)s8 + 567);
    t4 = *(uint8_t *)((char *)s8 + 568);
    local_59c = t6;
    local_5a0 = t7;
    t6 = *(uint8_t *)((char *)s8 + 569);
    t7 = *(uint8_t *)((char *)s8 + 570);
    local_5a4 = t8;
    local_5a8 = s0;
    t8 = *(uint8_t *)((char *)s8 + 571);
    s0 = *(uint8_t *)((char *)s8 + 572);
    s2 = *(uint8_t *)((char *)s8 + 563);
    local_5b0 = s3;
    local_5b4 = s4;
    local_5b8 = s7;
    local_5c0 = a3;
    local_5c8 = t4;
    local_5d0 = t6;
    local_5c4 = t7;
    local_5d8 = t8;
    local_5e0 = s0;
    local_5ac = s2;
    s2 = *(uint8_t *)((char *)s8 + 573);
    s3 = *(uint8_t *)((char *)s8 + 574);
    s4 = *(uint8_t *)((char *)s8 + 575);
    s7 = *(uint8_t *)((char *)s8 + 576);
    a3 = *(uint8_t *)((char *)s8 + 577);
    t4 = *(uint8_t *)((char *)s8 + 579);
    t6 = *(uint8_t *)((char *)s8 + 580);
    t7 = *(uint8_t *)((char *)s8 + 581);
    t8 = *(uint8_t *)((char *)s8 + 582);

    /* fragment 608: MemoryAccess */
    s0 = *(uint8_t *)((char *)s8 + 584);
    local_5e8 = s2;
    local_5f0 = s3;
    s2 = *(uint8_t *)((char *)s8 + 585);
    s3 = *(uint8_t *)((char *)s8 + 591);
    local_5e4 = s4;
    local_5f8 = s7;
    s4 = *(uint8_t *)((char *)s8 + 592);
    s7 = *(uint8_t *)((char *)s8 + 598);
    local_600 = a3;
    t1 = *(uint8_t *)((char *)s8 + 578);
    a3 = *(uint8_t *)((char *)s8 + 599);
    local_610 = t4;
    local_60c = t6;
    local_618 = t7;
    local_620 = t8;
    local_628 = s0;
    local_62c = s2;
    local_650 = s3;
    local_658 = s4;
    local_670 = s7;
    local_674 = a3;
    local_560 = t1;
    t1 = *(uint8_t *)((char *)s8 + 605);
    t4 = *(uint8_t *)((char *)s8 + 606);
    t6 = *(uint8_t *)((char *)s8 + 612);
    t7 = *(uint8_t *)((char *)s8 + 613);
    t8 = *(uint8_t *)((char *)s8 + 583);
    s2 = *(uint8_t *)((char *)s8 + 587);
    s3 = *(uint8_t *)((char *)s8 + 588);

    /* fragment 609: MemoryAccess */
    s4 = *(uint8_t *)((char *)s8 + 589);
    s7 = *(uint8_t *)((char *)s8 + 590);
    a3 = *(uint8_t *)((char *)s8 + 593);
    local_68c = t1;
    local_690 = t4;
    t1 = *(uint8_t *)((char *)s8 + 594);
    t4 = *(uint8_t *)((char *)s8 + 595);
    local_6a8 = t6;
    local_6ac = t7;
    t6 = *(uint8_t *)((char *)s8 + 596);
    t7 = *(uint8_t *)((char *)s8 + 597);
    local_624 = t8;
    s0 = *(uint8_t *)((char *)s8 + 586);
    t8 = *(uint8_t *)((char *)s8 + 600);
    local_638 = s2;
    local_634 = s3;
    local_640 = s4;
    local_648 = s7;
    local_654 = a3;
    local_660 = t1;
    local_664 = t4;
    local_668 = t6;
    local_66c = t7;
    local_678 = t8;
    local_630 = s0;
    s0 = *(uint8_t *)((char *)s8 + 601);
    s2 = *(uint8_t *)((char *)s8 + 602);
    s3 = *(uint8_t *)((char *)s8 + 603);
    s4 = *(uint8_t *)((char *)s8 + 604);
    s7 = *(uint8_t *)((char *)s8 + 607);

    /* fragment 610: MemoryAccess */
    t1 = *(uint8_t *)((char *)s8 + 609);
    t4 = *(uint8_t *)((char *)s8 + 610);
    t6 = *(uint8_t *)((char *)s8 + 611);
    t7 = *(uint8_t *)((char *)s8 + 614);
    t8 = *(uint8_t *)((char *)s8 + 615);
    local_67c = s0;
    local_680 = s2;
    s0 = *(uint8_t *)((char *)s8 + 616);
    s2 = *(uint8_t *)((char *)s8 + 617);
    local_684 = s3;
    local_688 = s4;
    s3 = *(uint8_t *)((char *)s8 + 618);
    s4 = *(uint8_t *)((char *)s8 + 622);
    local_694 = s7;
    a3 = *(uint8_t *)((char *)s8 + 608);
    s7 = *(uint8_t *)((char *)s8 + 621);
    local_69c = t1;
    local_6a0 = t4;
    local_6a4 = t6;
    local_6b0 = t7;
    local_6b4 = t8;
    local_6b8 = s0;
    local_6bc = s2;
    local_6c0 = s3;
    local_6c4 = s4;
    local_6c8 = s7;
    local_698 = a3;
    a3 = *(uint8_t *)((char *)s8 + 620);
    t1 = *(uint8_t *)((char *)s8 + 619);
    t4 = *(uint16_t *)((char *)s8 + 388);

    /* fragment 611: MemoryAccess */
    t6 = *(uint16_t *)((char *)s8 + 390);
    t7 = *(uint16_t *)((char *)s8 + 392);
    s0 = *(uint8_t *)((char *)s8 + 396);
    s2 = *(uint8_t *)((char *)s8 + 404);
    s3 = *(uint16_t *)((char *)s8 + 402);
    s4 = *(uint16_t *)((char *)s8 + 406);
    s7 = *(uint8_t *)((char *)s8 + 408);
    local_6cc = a3;
    local_6d0 = t1;
    a3 = *(uint8_t *)((char *)s8 + 412);
    t1 = *(uint16_t *)((char *)s8 + 410);
    local_6d4 = t4;
    local_6d8 = t6;
    t4 = *(uint16_t *)((char *)s8 + 414);
    t6 = *(uint8_t *)((char *)s8 + 416);
    local_6dc = t7;
    t8 = *(uint16_t *)((char *)s8 + 394);
    t7 = *(uint16_t *)((char *)s8 + 418);
    local_6e4 = s0;
    local_6e8 = s2;
    local_6f0 = s3;
    local_6f4 = s4;
    local_6f8 = s7;
    local_6fc = a3;
    local_700 = t1;
    local_704 = t4;
    local_708 = t6;
    local_70c = t7;
    local_6e0 = t8;
    t8 = *(uint16_t *)((char *)s8 + 420);

    /* fragment 612: MemoryAccess */
    s2 = *(uint16_t *)((char *)s8 + 422);
    s3 = *(uint16_t *)((char *)s8 + 424);
    a3 = *(uint8_t *)((char *)s8 + 434);
    t1 = *(uint16_t *)((char *)s8 + 432);
    t4 = *(uint16_t *)((char *)s8 + 436);
    s4 = *(uint8_t *)((char *)s8 + 426);
    t7 = *(uint8_t *)((char *)s8 + 438);
    s0 = *(uint16_t *)((char *)s8 + 440);
    s7 = *(uint8_t *)((char *)s8 + 623);
    local_710 = t8;
    local_714 = s2;
    t8 = *(uint8_t *)((char *)s8 + 442);
    s2 = *(uint16_t *)((char *)s8 + 444);
    local_718 = s3;
    local_720 = a3;
    s3 = *(uint8_t *)((char *)s8 + 446);
    a3 = *(uint8_t *)((char *)s8 + 624);
    local_724 = t1;
    local_728 = t4;
    t1 = *(uint8_t *)((char *)s8 + 625);
    t4 = *(uint8_t *)((char *)s8 + 626);
    local_71c = s4;
    local_72c = t7;
    local_730 = t8;
    local_608 = s0;
    local_734 = s2;
    local_738 = s3;
    local_47c = s7;
    local_73c = a3;
    local_740 = t1;

    /* fragment 613: StackAccess */
    local_744 = t4;
    t6 = *(uint8_t *)((char *)s8 + 632);
    t7 = *(uint8_t *)((char *)s8 + 633);
    t8 = *(uint8_t *)((char *)s8 + 634);
    s0 = *(uint8_t *)((char *)s8 + 635);
    s2 = *(uint8_t *)((char *)s8 + 636);
    s7 = *(uint8_t *)((char *)s8 + 638);
    a3 = *(uint8_t *)((char *)s8 + 639);
    t1 = *(uint8_t *)((char *)s8 + 640);
    t4 = *(uint8_t *)((char *)s8 + 641);
    s3 = *(uint8_t *)((char *)s8 + 647);
    local_748 = t6;
    local_74c = t7;
    t6 = *(uint8_t *)((char *)s8 + 642);
    t7 = *(uint8_t *)((char *)s8 + 643);
    local_750 = t8;
    local_754 = s0;
    t8 = *(uint8_t *)((char *)s8 + 644);
    s0 = *(uint8_t *)((char *)s8 + 645);
    local_758 = s2;
    s4 = *(uint8_t *)((char *)s8 + 637);
    s2 = *(uint8_t *)((char *)s8 + 646);
    local_760 = s7;
    local_764 = a3;
    local_768 = t1;
    local_76c = t4;
    local_770 = t6;
    local_774 = t7;
    local_778 = t8;
    local_77c = s0;

    /* fragment 614: StackAccess */
    local_780 = s2;
    local_784 = s3;
    local_75c = s4;
    s4 = *(uint8_t *)((char *)s8 + 648);
    s7 = *(uint8_t *)((char *)s8 + 649);
    a3 = *(uint8_t *)((char *)s8 + 650);
    t1 = *(uint8_t *)((char *)s8 + 651);
    t4 = *(uint8_t *)((char *)s8 + 652);
    t7 = *(uint8_t *)((char *)s8 + 654);
    t8 = *(uint8_t *)((char *)s8 + 655);
    s0 = *(uint8_t *)((char *)s8 + 656);
    s2 = *(uint8_t *)((char *)s8 + 657);
    s3 = *(uint8_t *)((char *)s8 + 658);
    local_788 = s4;
    local_78c = s7;
    s4 = *(uint8_t *)((char *)s8 + 662);
    s7 = *(uint8_t *)((char *)s8 + 663);
    local_790 = a3;
    local_794 = t1;
    a3 = *(uint8_t *)((char *)s8 + 667);
    t1 = *(uint8_t *)((char *)s8 + 668);
    local_798 = t4;
    t6 = *(uint8_t *)((char *)s8 + 653);
    t4 = *(uint8_t *)((char *)s8 + 672);
    local_7a0 = t7;
    local_7a4 = t8;
    local_7a8 = s0;
    local_7ac = s2;
    local_7b0 = s3;
    local_7c0 = s4;

    /* fragment 615: StackAccess */
    local_7c4 = s7;
    local_7d4 = a3;
    local_7d8 = t1;
    local_7e8 = t4;
    local_79c = t6;
    t6 = *(uint8_t *)((char *)s8 + 673);
    t7 = *(uint8_t *)((char *)s8 + 659);
    t8 = *(uint8_t *)((char *)s8 + 660);
    s0 = *(uint8_t *)((char *)s8 + 661);
    s2 = *(uint8_t *)((char *)s8 + 664);
    s3 = *(uint8_t *)((char *)s8 + 666);
    s4 = *(uint8_t *)((char *)s8 + 669);
    s7 = *(uint8_t *)((char *)s8 + 671);
    t4 = *(uint8_t *)((char *)s8 + 674);
    local_7ec = t6;
    local_7b4 = t7;
    t6 = *(uint8_t *)((char *)s8 + 676);
    t7 = *(uint8_t *)((char *)s8 + 679);
    local_7b8 = t8;
    local_7bc = s0;
    t8 = *(uint16_t *)((char *)s8 + 490);
    s0 = *(uint16_t *)((char *)s8 + 488);
    local_7c8 = s2;
    s2 = *(uint16_t *)((char *)s8 + 494);
    t0 = t0 & 1;
    v1 = v1 & 63;
    t0 = t0 << 22;
    v1 = v1 << 16;
    v1 = t0 + v1;
    a3 = *(uint8_t *)((char *)s8 + 665);

    /* fragment 616: StackAccess */
    local_7d0 = s3;
    local_7dc = s4;
    t1 = *(uint8_t *)((char *)s8 + 670);
    local_7e4 = s7;
    local_7f0 = t4;
    local_7f8 = t6;
    t4 = *(uint8_t *)((char *)s8 + 675);
    t6 = *(uint8_t *)((char *)s8 + 677);
    s3 = *(uint8_t *)((char *)s8 + 678);
    local_804 = t7;
    local_808 = t8;
    local_80c = s0;
    local_810 = s2;
    t0 = *(uint16_t *)((char *)s8 + 466);
    a0 = a0 << 10;
    a0 = a0 & 65535;
    local_828 = t0;
    t0 = v1 + a0;
    local_4b4 = t0;
    t0 = *(uint16_t *)((char *)s8 + 464);
    t5 = t5 & 1;
    a0 = *(uint16_t *)((char *)s8 + 468);
    local_82c = t0;
    t0 = *(uint16_t *)((char *)s8 + 474);
    local_444 = t5;
    t5 = *(uint16_t *)((char *)s8 + 470);
    local_838 = t0;
    t0 = *(uint16_t *)((char *)s8 + 478);
    t3 = t3 & 1;
    t3 = t3 << 5;

    /* fragment 617: MemoryAccess */
    s7 = *(uint16_t *)((char *)s8 + 498);
    t7 = *(uint16_t *)((char *)s8 + 496);
    t8 = *(uint16_t *)((char *)s8 + 502);
    s4 = *(uint16_t *)((char *)s8 + 492);
    local_440 = t3;
    local_830 = t5;
    t3 = *(uint16_t *)((char *)s8 + 500);
    t5 = *(uint16_t *)((char *)s8 + 472);
    local_834 = a0;
    local_840 = t0;
    a0 = *(uint16_t *)((char *)s8 + 476);
    t0 = *(uint8_t *)((char *)s8 + 251);
    local_818 = s7;
    local_81c = t7;
    local_820 = t8;
    local_824 = t3;
    local_83c = t5;
    local_844 = a0;
    t7 = *(uint8_t *)((char *)s8 + 1221);
    local_848 = t0;
    local_814 = s4;
    s4 = *(uint8_t *)((char *)s8 + 293);
    a0 = *(uint8_t *)((char *)s8 + 201);
    t5 = *(uint8_t *)((char *)s8 + 298);
    t0 = *(uint8_t *)((char *)s8 + 385);
    local_85c = a0;
    a0 = *(uint8_t *)((char *)s8 + 261);
    local_850 = t5;
    t5 = *(uint8_t *)((char *)s8 + 202);
    local_868 = a0;

    /* fragment 618: MemoryAccess */
    a0 = *(uint16_t *)((char *)s8 + 244);
    local_854 = t0;
    local_858 = t5;
    local_928 = a0;
    a0 = *(uint8_t *)((char *)s8 + 200);
    t0 = *(uint8_t *)((char *)s8 + 249);
    t5 = *(uint8_t *)((char *)s8 + 253);
    local_8fc = a0;
    a0 = *(uint8_t *)((char *)s8 + 265);
    v1 = *(uint8_t *)((char *)s8 + 1203);
    local_860 = t0;
    local_92c = a0;
    a0 = *(uint8_t *)((char *)s8 + 264);
    t0 = *(uint8_t *)((char *)s8 + 203);
    local_864 = t5;
    local_930 = a0;
    a0 = *(uint8_t *)((char *)s8 + 263);
    t5 = *(uint8_t *)((char *)s8 + 1200);
    local_86c = t0;
    local_934 = a0;
    a0 = *(uint8_t *)((char *)s8 + 250);
    local_870 = t5;
    local_874 = v1;
    local_938 = a0;
    a0 = *(uint8_t *)((char *)s8 + 266);
    a1 = *(uint8_t *)((char *)s8 + 291);
    s2 = *(uint8_t *)((char *)s8 + 218);
    local_93c = a0;
    a0 = *(uint8_t *)((char *)s8 + 3064);
    local_8e4 = a1;

    /* fragment 619: MemoryAccess */
    a1 = *(uint8_t *)((char *)s8 + 223);
    local_940 = a0;
    a0 = *(uint8_t *)((char *)s8 + 3044);
    local_890 = a1;
    a1 = *(uint16_t *)((char *)s8 + 226);
    local_944 = a0;
    a0 = *(uint8_t *)((char *)s8 + 248);
    local_898 = a1;
    a1 = *(uint8_t *)((char *)s8 + 229);
    local_948 = a0;
    a0 = *(uint8_t *)((char *)s8 + 247);
    s0 = *(uint8_t *)((char *)s8 + 269);
    t8 = *(uint8_t *)((char *)s8 + 270);
    local_94c = a0;
    a0 = *(uint8_t *)((char *)s8 + 246);
    t3 = *(uint8_t *)((char *)s8 + 274);
    s7 = *(uint8_t *)((char *)s8 + 278);
    local_950 = a0;
    a0 = *(uint8_t *)((char *)s8 + 252);
    v1 = *(uint8_t *)((char *)s8 + 204);
    t5 = *(uint8_t *)((char *)s8 + 273);
    local_878 = a0;
    t0 = *(uint8_t *)((char *)s8 + 277);
    a0 = *(uint8_t *)((char *)s8 + 219);
    a2 = *(uint8_t *)((char *)s8 + 290);
    local_89c = a1;
    a1 = *(uint8_t *)((char *)s8 + 267);
    a0 = a0 << 6;
    v1 = v1 << 5;
    local_8ac = a1;

    /* fragment 620: MemoryAccess */
    a1 = *(uint8_t *)((char *)s8 + 271);
    v1 = a0 + v1;
    a0 = s2 << 4;
    local_8bc = a1;
    a1 = *(uint8_t *)((char *)s8 + 275);
    s2 = *(uint8_t *)((char *)s8 + 221);
    local_88c = a0;
    local_8cc = a1;
    a1 = *(uint8_t *)((char *)s8 + 289);
    a0 = t8 << 16;
    t8 = *(uint8_t *)((char *)s8 + 268);
    local_8ec = a1;
    a1 = *(uint8_t *)((char *)s8 + 217);
    s3 = s3 & 63;
    local_800 = s3;
    local_87c = a1;
    a1 = *(uint8_t *)((char *)s8 + 386);
    s3 = s0 << 24;
    t6 = t6 & 63;
    local_880 = a1;
    a1 = *(uint8_t *)((char *)s8 + 254);
    t5 = t5 << 24;
    t4 = t4 & 63;
    local_894 = a1;
    a1 = *(uint16_t *)((char *)s8 + 282);
    a3 = a3 & 63;
    local_888 = v1;
    local_8d4 = a1;
    a1 = *(uint16_t *)((char *)s8 + 286);
    local_8a0 = s2;

    /* fragment 621: StackAccess */
    local_8a4 = s3;
    local_8dc = a1;
    a1 = s4 << 29;
    local_84c = a1;
    a1 = *(uint8_t *)((char *)s8 + 292);
    local_8a8 = a0;
    local_8b0 = t8;
    local_884 = a1;
    local_7fc = t6;
    local_8b4 = t5;
    t1 = t1 & 63;
    local_7f4 = t4;
    local_7cc = a3;
    a3 = s7 << 16;
    s7 = local_78c;
    local_7e0 = t1;
    t1 = local_778;
    local_8c8 = a3;
    a3 = local_764;
    v1 = s7 & 63;
    s7 = v1 << 12;
    v1 = t1 & 63;
    t1 = v1 << 12;
    local_78c = s7;
    v1 = a3 & 63;
    s7 = local_750;
    a3 = v1 << 12;
    t0 = t0 << 24;
    local_764 = a3;
    a3 = local_73c;

    /* fragment 622: StackAccess */
    t6 = local_478;
    v1 = s7 & 63;
    local_8c4 = t0;
    s7 = local_47c;
    t0 = *(uint8_t *)((char *)s8 + 276);
    a2 = a2 << 16;
    s3 = v1 << 12;
    a1 = local_8e4;
    v1 = a3 & 1;
    local_8e8 = a2;
    a3 = local_7b8;
    a2 = *(uint8_t *)((char *)s8 + 288);
    t4 = *(uint8_t *)((char *)s8 + 272);
    local_8d0 = t0;
    t8 = v1 << 2;
    t0 = t6 << 24;
    v1 = s7 & 1;
    t6 = *(uint16_t *)((char *)s8 + 280);
    s7 = *(uint16_t *)((char *)s8 + 284);
    t5 = t3 << 16;
    a3 = a3 & 63;
    a1 = a1 << 24;
    local_8f0 = a2;
    a2 = local_798;
    local_8b8 = t5;
    local_8c0 = t4;
    local_8d8 = t6;
    local_778 = t1;
    local_8e0 = s7;
    local_7b8 = a3;

    /* fragment 623: StackAccess */
    local_8e4 = a1;
    s7 = local_7a4;
    s4 = local_788;
    t6 = v1 << 3;
    v1 = a2 & 63;
    a2 = v1 << 24;
    v1 = s4 & 63;
    s4 = local_784;
    v1 = v1 << 18;
    s7 = s7 & 63;
    a0 = s4 & 63;
    a0 = a0 << 24;
    s4 = a0 + v1;
    local_784 = s4;
    s4 = local_470;
    a1 = s7;
    s7 = *(uint32_t *)((char *)s8 + 376);
    s4 = s4 << 1;
    local_470 = s4;
    s4 = local_774;
    t4 = local_498;
    s7 = s7 << 16;
    v1 = s4 & 63;
    s4 = local_770;
    v1 = v1 << 18;
    t1 = t4 << 1;
    a0 = s4 & 63;
    a0 = a0 << 24;
    s4 = a0 + v1;
    local_770 = s4;

    /* fragment 624: StackAccess */
    local_478 = s7;
    s4 = local_75c;
    s7 = local_760;
    t5 = local_4dc;
    local_498 = t1;
    t4 = local_790;
    t1 = local_768;
    v1 = s7 & 63;
    a0 = s4 & 63;
    v1 = v1 << 18;
    a0 = a0 << 24;
    t4 = t4 & 63;
    t5 = t5 << 8;
    s0 = local_77c;
    t1 = t1 & 63;
    s7 = a0 + v1;
    local_760 = t4;
    v1 = local_430;
    t4 = local_4ec;
    local_4dc = t5;
    local_750 = t1;
    t5 = local_510;
    t1 = local_4fc;
    s0 = s0 & 63;
    s4 = v1 << 8;
    local_75c = s0;
    t4 = t4 << 8;
    s0 = t1 << 8;
    t5 = t5 << 8;
    t1 = local_740;

    /* fragment 625: StackAccess */
    local_47c = s4;
    local_4ec = t4;
    local_4fc = s0;
    local_510 = t5;
    s0 = local_754;
    a0 = local_520;
    t3 = local_530;
    s4 = s0 & 63;
    s0 = t1 & 1;
    t1 = a0 << 8;
    a0 = local_608;
    s2 = t3 << 8;
    t3 = local_540;
    t4 = a0 << 24;
    a0 = local_74c;
    local_520 = t1;
    t1 = local_560;
    v1 = a0 & 63;
    a0 = local_748;
    v1 = v1 << 18;
    local_530 = s2;
    a0 = a0 & 63;
    a0 = a0 << 24;
    s2 = a0 + v1;
    a0 = t3 << 8;
    t3 = local_7a0;
    v1 = t1 & 15;
    t1 = v1 << 20;
    v1 = t3 & 63;
    t3 = v1 << 12;

    /* fragment 626: StackAccess */
    local_608 = t1;
    local_768 = t3;
    t1 = local_548;
    t3 = local_54c;
    t2 = t2 << 16;
    a3 = t1 << 24;
    v1 = t3 << 16;
    t1 = a3 + v1;
    local_548 = t1;
    t1 = t0 + t2;
    local_540 = a0;
    a0 = local_550;
    local_550 = t1;
    t1 = local_558;
    t0 = local_720;
    s1 = s1 << 16;
    t9 = t9 << 24;
    t9 = t9 + s1;
    t1 = t1 << 8;
    v1 = t0 << 16;
    local_558 = t1;
    t0 = local_53c;
    t1 = local_564;
    local_560 = t9;
    t9 = local_710;
    a3 = t0 << 16;
    s5 = s5 << 16;
    t0 = t9 & 511;
    t9 = t1 << 8;
    local_53c = t9;

    /* fragment 627: StackAccess */
    t9 = local_538;
    s6 = s6 << 24;
    s6 = s6 + s5;
    t1 = t9 << 24;
    a0 = a0 << 8;
    local_564 = s6;
    s6 = t1 + a3;
    t5 = local_734;
    t3 = local_730;
    local_54c = a0;
    a0 = local_724;
    local_538 = s6;
    t9 = local_56c;
    t2 = local_6e0;
    a0 = a0 << 24;
    s6 = t9 << 8;
    local_56c = s6;
    s6 = t0 << 9;
    s5 = v1 + a0;
    t9 = t2 << 8;
    a0 = local_684;
    local_710 = s6;
    s6 = local_718;
    local_6e0 = t9;
    local_720 = s5;
    t9 = local_70c;
    s5 = local_668;
    s1 = local_640;
    v1 = a0 << 4;
    s6 = s6 << 8;

    /* fragment 628: Arithmetic */
    a3 = t9 & 511;

    /* fragment 629: StackAccess */
    local_718 = s6;
    s6 = v1 & 255;
    v1 = s5 << 4;
    t9 = a3 << 18;
    s5 = v1 & 255;
    v1 = s1 << 4;
    local_70c = t9;
    t9 = v1 & 255;
    local_640 = t9;
    t9 = local_620;
    t2 = local_5e4;
    a0 = local_5c8;
    v1 = t9 << 4;
    t9 = v1 & 255;
    v1 = t2 << 4;
    s1 = v1 & 255;
    v1 = a0 << 4;
    local_668 = s5;
    s5 = v1 & 255;
    local_5c8 = s5;
    s5 = local_5a4;
    local_620 = t9;
    t9 = local_588;
    v1 = s5 << 4;
    s5 = v1 & 255;
    v1 = t9 << 4;
    t9 = v1 & 255;
    local_588 = t9;
    t9 = local_848;
    t0 = local_528;

    /* fragment 630: StackAccess */
    a0 = local_52c;
    v1 = t7 << 30;
    a3 = t9 << 31;
    t9 = a3 + v1;
    t5 = t5 << 8;
    v1 = t0 << 24;
    t3 = t3 << 16;
    a0 = a0 << 16;
    t8 = t6 + t8;
    local_684 = s6;
    local_5e4 = s1;
    s6 = t3 + t4;
    s1 = v1 + a0;
    local_5a4 = s5;
    s5 = t5 & 65535;
    local_724 = s6;
    local_528 = s1;
    local_730 = s5;
    local_734 = t8;
    s5 = local_518;
    t5 = local_514;
    s1 = local_700;
    v1 = s5 << 16;
    s5 = local_704;
    a3 = t5 << 24;
    t5 = local_6fc;
    a0 = s5 << 8;
    t8 = a0 & 65535;
    s5 = a3 + v1;
    a0 = s1 << 24;

    /* fragment 631: Arithmetic */
    a3 = t5 << 16;

    /* fragment 632: StackAccess */
    t2 = local_6f4;
    local_514 = s5;
    s5 = a3 + a0;
    s6 = s4 << 6;
    local_6fc = s5;
    s5 = local_6f0;
    local_740 = s6;
    s6 = local_764;
    s1 = s2 + s3;
    a0 = t2 << 8;
    local_704 = t8;
    t8 = s0 << 1;
    local_700 = t8;
    local_73c = s1;
    t8 = a0 & 65535;
    s1 = local_778;
    a0 = s5 << 24;
    s5 = local_770;
    s6 = s7 + s6;
    local_748 = s6;
    s6 = local_750;
    t3 = local_50c;
    t0 = local_504;
    s5 = s5 + s1;
    local_74c = s5;
    s5 = local_6e8;
    s3 = s6 << 6;
    s1 = local_784;
    s6 = local_78c;
    v1 = t3 << 16;

    /* fragment 633: Arithmetic */
    a3 = t0 << 24;
    s7 = a3 + v1;
    v1 = s5 << 16;
    s5 = v1 + a0;
    s1 = s1 + s6;

    /* fragment 634: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 635: StackAccess */
    local_6e8 = s5;
    s5 = local_75c;
    v1 = s6 & 511;
    t5 = local_4f8;
    s6 = v1 << 9;
    s5 = s5 << 6;
    local_6f4 = t8;
    local_6f0 = s3;
    local_750 = s5;
    local_754 = s1;
    local_6d8 = s6;
    s1 = local_6d4;
    s6 = local_6cc;
    a3 = t5 << 16;
    t5 = local_6bc;
    v1 = s1 & 511;
    s1 = v1 << 18;
    v1 = s6 & 63;
    s6 = v1 << 6;
    v1 = t5 << 4;
    t5 = v1 & 255;
    local_6bc = t5;
    t5 = local_6a0;
    t6 = local_7f0;
    s2 = local_7c8;
    v1 = t5 << 4;
    t5 = v1 & 255;
    v1 = t6 & 63;
    t6 = local_7ec;
    t0 = s2 & 63;

    /* fragment 636: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 637: Arithmetic */
    t2 = t6 & 63;

    /* fragment 638: StackAccess */
    t6 = local_7e8;
    t1 = s2 & 63;
    s2 = local_7d8;
    t3 = t6 & 63;
    s4 = local_7dc;
    t3 = t3 << 24;
    t2 = t2 << 18;
    t2 = t3 + t2;
    t3 = s2 & 63;
    s2 = local_7d4;
    a0 = s4 & 63;
    s4 = local_7c4;
    t4 = s2 & 63;
    t4 = t4 << 24;
    t3 = t3 << 18;
    t3 = t4 + t3;
    t4 = s4 & 63;
    s4 = local_7c0;
    local_6d4 = s1;
    s1 = local_760;
    local_6a0 = t5;
    t5 = s4 & 63;
    t5 = t5 << 24;
    t4 = t4 << 18;
    s5 = a1 << 6;
    t4 = t5 + t4;
    s1 = s1 << 6;
    t0 = t0 << 12;
    s4 = t4 + t0;
    local_75c = s1;

    /* fragment 639: StackAccess */
    t4 = local_4f4;
    s1 = local_7e0;
    local_764 = s5;
    local_6cc = s6;
    s5 = local_7cc;
    s6 = local_7b8;
    v1 = v1 << 12;
    a0 = a0 << 12;
    t6 = s6 << 6;
    s2 = s5 << 6;
    local_778 = s4;
    s5 = t2 + v1;
    s4 = t3 + a0;
    a0 = t4 << 24;
    t4 = s1 << 6;
    t5 = local_4e8;
    local_774 = t6;
    local_77c = s2;
    local_784 = s4;
    local_788 = t4;
    local_78c = s5;
    s3 = local_7b0;
    s5 = local_7f4;
    s1 = local_7fc;
    s2 = local_7ac;
    t4 = s5 << 6;
    s5 = local_800;
    v1 = s3 & 63;
    t6 = s1 << 12;
    s3 = s5 << 6;

    /* fragment 640: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 641: Arithmetic */
    s6 = a0 + a3;

    /* fragment 642: StackAccess */
    local_798 = t6;
    t9 = t9 + s5;
    t6 = local_79c;
    a3 = s2 & 63;
    a3 = a3 << 24;
    local_79c = t9;
    v1 = v1 << 18;
    t9 = local_850;
    v1 = a3 + v1;
    t1 = t1 << 12;
    t1 = v1 + t1;
    v1 = t6 & 63;
    t9 = t9 << 28;
    v1 = v1 << 18;
    v1 = a2 + v1;
    local_7a0 = t9;
    a2 = local_888;
    t9 = local_88c;
    a1 = local_890;
    s1 = local_768;
    t3 = local_4e0;
    t9 = a2 + t9;
    s4 = local_4d8;
    local_7a4 = t9;
    t9 = a1 << 3;
    a1 = local_898;
    a0 = t5 << 24;
    s1 = v1 + s1;
    t6 = local_4b8;
    v1 = t3 << 16;

    /* fragment 643: Arithmetic */
    s5 = v1 + a0;
    v1 = s4 << 24;
    s4 = a1 << 12;

    /* fragment 644: StackAccess */
    a1 = local_89c;
    t2 = local_4b4;
    local_790 = t4;
    a0 = t6 & 1;
    t4 = local_4d4;
    local_768 = s3;
    a0 = a0 << 9;
    s3 = a1 << 4;
    t0 = t2 + a0;
    a2 = local_8a4;
    local_770 = t1;
    local_760 = s1;
    t5 = local_444;
    local_7ac = t9;
    local_7b0 = s4;
    local_7b4 = s3;
    t2 = local_8a8;
    s1 = local_4cc;
    a0 = t4 << 16;
    t4 = local_610;
    t1 = local_494;
    s4 = a0 + v1;
    v1 = s1 & 1;
    s1 = v1 << 1;
    v1 = t4 & 15;
    t4 = v1 << 16;
    a0 = t1 << 8;
    local_50c = t4;
    t1 = local_43c;
    t4 = local_438;

    /* fragment 645: Arithmetic */
    s3 = a2 + t2;

    /* fragment 646: StackAccess */
    t2 = local_440;
    v1 = t4 + t1;
    v1 = v1 + 16;
    t5 = t5 << 8;
    v1 = v1 + t2;
    v1 = v1 + t5;
    t5 = local_448;
    t1 = local_458;
    t4 = local_6c8;
    local_494 = a0;
    a0 = t5 & 1;
    a0 = a0 << 10;
    t5 = v1 + a0;
    a0 = t1 & 1;
    a3 = local_480;
    t1 = a0 << 14;
    a0 = t4 & 63;
    t4 = local_6c4;
    v1 = a3 << 28;
    a1 = local_8ac;
    a3 = t4 & 63;
    a0 = a0 << 12;
    a3 = a3 << 18;
    t4 = a3 + a0;
    a2 = local_8b4;
    a3 = local_484;
    t2 = local_8b8;
    t8 = local_4bc;
    local_7b8 = s3;
    s3 = local_46c;

    /* fragment 647: StackAccess */
    local_438 = t5;
    t5 = a1 << 8;
    a0 = a3 << 25;
    local_6c4 = t5;
    t5 = a2 + t2;
    s3 = s3 << 2;
    local_6c8 = t5;
    t5 = v1 + a0;
    v1 = t8 & 1;
    local_46c = s3;
    v1 = v1 << 8;
    s3 = local_6b8;
    t8 = t0 + v1;
    s2 = local_680;
    local_4b8 = s1;
    local_440 = t1;
    local_458 = t5;
    local_484 = t8;
    local_610 = t4;
    t4 = local_664;
    v1 = s3 & 15;
    t1 = v1 << 8;
    s3 = local_634;
    v1 = s2 & 15;
    t5 = v1 << 8;
    v1 = t4 & 15;
    t4 = local_618;
    a0 = local_6b4;
    s0 = v1 << 8;
    v1 = s3 & 15;

    /* fragment 648: Arithmetic */
    s3 = v1 << 8;
    v1 = t4 & 15;
    t4 = v1 << 8;
    v1 = a0 << 12;

    /* fragment 649: StackAccess */
    a0 = local_698;
    a3 = v1 & 65535;
    t9 = local_728;
    v1 = a0 << 12;
    a0 = local_6b0;
    t2 = v1 & 65535;
    a2 = local_8c4;
    v1 = a0 & 15;
    a0 = v1 << 16;
    v1 = t9 << 8;
    t9 = local_8c8;
    s2 = local_5c0;
    t0 = local_5a0;
    t9 = a2 + t9;
    local_664 = t9;
    t9 = local_5f0;
    local_52c = t4;
    t4 = v1 & 65535;
    local_618 = t4;
    v1 = t9 & 15;
    t4 = local_584;
    t9 = v1 << 8;
    v1 = s2 & 15;
    s2 = v1 << 8;
    v1 = t0 & 15;
    t0 = v1 << 8;
    v1 = t4 & 15;
    t4 = v1 << 8;
    t6 = local_4c8;
    local_4f4 = s2;

    /* fragment 650: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 651: StackAccess */
    local_504 = t9;
    local_4d4 = t4;
    t9 = local_574;
    t4 = local_578;
    a1 = local_8bc;
    t3 = local_490;
    v1 = t6 & 1;
    s2 = s2 << 3;
    t6 = v1 << 2;
    local_4e8 = t0;
    v1 = t9 & 15;
    t0 = t4 & 15;
    local_448 = s2;
    s2 = local_590;
    t8 = a1 << 8;
    v1 = v1 << 24;
    t0 = t0 << 20;
    t4 = v1 + t0;
    local_634 = t8;
    t8 = t3 << 16;
    local_4b4 = t6;
    local_480 = t8;
    local_4cc = t4;
    v1 = s2 & 15;
    s2 = local_594;
    t9 = local_454;
    v1 = v1 << 24;
    t0 = s2 & 15;
    t0 = t0 << 20;
    s2 = v1 + t0;

    /* fragment 652: Arithmetic */
    v1 = t9 & 1;
    t9 = v1 << 13;

    /* fragment 653: StackAccess */
    t3 = local_67c;
    local_43c = t9;
    t9 = local_660;
    t0 = local_638;
    v1 = t3 << 12;
    t3 = local_60c;
    t4 = v1 & 65535;
    v1 = t9 << 12;
    t9 = v1 & 65535;
    v1 = t0 << 12;
    local_4e0 = s2;
    s2 = v1 & 65535;
    v1 = t3 << 12;
    t0 = v1 & 65535;
    local_518 = t0;
    t0 = local_5e8;
    t6 = local_694;
    a2 = local_8e4;
    v1 = t0 << 12;
    t0 = v1 & 65535;
    local_4f8 = t0;
    t0 = t6 & 15;
    t6 = local_678;
    t0 = t0 << 16;
    a1 = local_8cc;
    t3 = t6 & 15;
    t6 = local_654;
    t3 = t3 << 16;
    v1 = t6 & 15;
    t6 = local_630;

    /* fragment 654: Arithmetic */
    t8 = v1 << 16;
    v1 = t6 & 15;

    /* fragment 655: StackAccess */
    t6 = local_6ac;
    s1 = v1 << 16;
    v1 = t6 & 15;
    t6 = local_6a8;
    v1 = v1 << 20;
    t6 = t6 & 15;
    t6 = t6 << 24;
    v1 = t6 + v1;
    v1 = v1 + a0;
    v1 = v1 + a3;
    t6 = v1 + t1;
    a0 = local_690;
    t1 = local_68c;
    a3 = local_8e8;
    v1 = a0 & 15;
    a0 = t1 & 15;
    a0 = a0 << 24;
    t1 = local_5ac;
    v1 = v1 << 20;
    v1 = a0 + v1;
    v1 = v1 + t0;
    t0 = v1 + t2;
    v1 = t1 & 15;
    t1 = local_5b0;
    a3 = a2 + a3;
    v1 = v1 << 24;
    a0 = t1 & 15;
    t1 = local_674;
    a0 = a0 << 20;
    local_630 = a3;

    /* fragment 656: Arithmetic */
    a3 = v1 + a0;
    v1 = t1 & 15;

    /* fragment 657: StackAccess */
    t1 = local_670;
    v1 = v1 << 20;
    local_574 = t6;
    a0 = t1 & 15;
    a0 = a0 << 24;
    v1 = a0 + v1;
    v1 = v1 + t3;
    v1 = v1 + t4;
    t6 = a1 << 8;
    t5 = v1 + t5;
    a1 = local_8ec;
    v1 = local_508;
    local_60c = t6;
    t1 = a1 << 8;
    t4 = v1 << 30;
    local_638 = t1;
    local_444 = t4;
    a0 = local_658;
    t2 = local_478;
    a2 = local_47c;
    v1 = a0 & 15;
    a0 = local_650;
    v1 = v1 << 20;
    t4 = local_514;
    a0 = a0 & 15;
    a0 = a0 << 24;
    v1 = a0 + v1;
    v1 = v1 + t8;
    v1 = v1 + t9;
    t9 = v1 + s0;

    /* fragment 658: Arithmetic */
    s0 = t2 + a2;

    /* fragment 659: StackAccess */
    t2 = local_4dc;
    local_454 = s0;
    s0 = local_62c;
    s4 = s4 + t2;
    t2 = local_4ec;
    v1 = s0 & 15;
    s0 = local_628;
    s5 = s5 + t2;
    t2 = local_4fc;
    a0 = s0 & 15;
    a0 = a0 << 24;
    s6 = s6 + t2;
    t2 = local_510;
    v1 = v1 << 20;
    v1 = a0 + v1;
    s7 = s7 + t2;
    t2 = local_520;
    v1 = v1 + s1;
    v1 = v1 + s2;
    s2 = v1 + s3;
    s3 = t4 + t2;
    local_478 = s3;
    t2 = local_530;
    s3 = local_528;
    a2 = local_538;
    s1 = local_54c;
    s3 = s3 + t2;
    t2 = local_540;
    t8 = local_4d0;
    s0 = a2 + t2;

    /* fragment 660: StackAccess */
    t2 = local_548;
    t8 = t8 & 1;
    local_468 = t8;
    s1 = t2 + s1;
    local_490 = s1;
    t2 = local_558;
    s1 = local_550;
    local_47c = s0;
    s1 = s1 + t2;
    local_4bc = s1;
    t2 = local_53c;
    s1 = local_560;
    s1 = s1 + t2;
    local_4c8 = s1;
    t2 = local_56c;
    s1 = local_564;
    t2 = s1 + t2;
    local_4d0 = t2;
    a0 = local_69c;
    t3 = local_5b8;
    t2 = local_48c;
    v1 = a0 & 15;
    t1 = local_59c;
    v1 = v1 << 8;
    t8 = t0 + v1;
    v1 = t3 << 12;
    t3 = local_580;
    a0 = local_4c4;
    t0 = v1 & 65535;
    t6 = t2 << 19;

    /* fragment 661: Arithmetic */
    v1 = t1 << 12;

    /* fragment 662: StackAccess */
    t2 = local_5c4;
    t1 = v1 & 65535;
    v1 = t3 << 12;
    t3 = v1 & 65535;
    v1 = a0 & 1;
    t4 = v1 << 3;
    v1 = t2 & 15;
    t2 = local_5d8;
    v1 = v1 << 24;
    s0 = local_5a8;
    a0 = t2 & 15;
    t2 = local_600;
    a0 = a0 << 20;
    a0 = v1 + a0;
    v1 = t2 & 15;
    t2 = local_608;
    v1 = v1 << 24;
    s0 = s0 & 15;
    v1 = v1 + t2;
    t2 = local_50c;
    local_4dc = s0;
    s0 = local_5d0;
    v1 = v1 + t2;
    t2 = local_518;
    s0 = s0 & 15;
    local_4c4 = s0;
    v1 = v1 + t2;
    s0 = local_450;
    t2 = local_52c;
    a1 = local_5e4;

    /* fragment 663: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 664: Arithmetic */
    t2 = v1 + t2;
    v1 = s0 & 1;
    s0 = v1 << 12;

    /* fragment 665: StackAccess */
    v1 = local_5e0;
    s1 = s1 & 15;
    local_4d8 = s1;
    v1 = v1 & 15;
    v1 = v1 << 16;
    v1 = a0 + v1;
    a0 = local_4f8;
    s1 = local_464;
    v1 = v1 + a0;
    a0 = local_504;
    s1 = s1 << 4;
    v1 = v1 + a0;
    a0 = v1 + a1;
    local_4ec = a0;
    a0 = local_5b4;
    v1 = a0 & 15;
    v1 = v1 << 16;
    v1 = a3 + v1;
    a3 = local_4f4;
    v1 = v1 + t0;
    a0 = local_5f8;
    v1 = v1 + a3;
    a3 = local_5c8;
    a0 = a0 & 15;
    local_4f4 = a0;
    a3 = v1 + a3;
    local_48c = a3;
    a3 = local_620;
    a0 = local_460;
    t2 = t2 + a3;

    /* fragment 666: StackAccess */
    a3 = local_598;
    local_4f8 = t2;
    t2 = local_4e0;
    v1 = a3 & 15;
    v1 = v1 << 16;
    v1 = t2 + v1;
    t2 = local_4e8;
    v1 = v1 + t1;
    a3 = local_648;
    v1 = v1 + t2;
    t2 = local_5a4;
    t1 = local_4c0;
    a3 = a3 & 15;
    t2 = v1 + t2;
    local_464 = t2;
    t2 = local_624;
    t2 = t2 & 15;
    local_4e8 = t2;
    t2 = local_640;
    s2 = s2 + t2;
    t2 = local_57c;
    v1 = t2 & 15;
    t2 = local_4cc;
    v1 = v1 << 16;
    v1 = t2 + v1;
    t2 = local_4d4;
    v1 = v1 + t3;
    local_4d4 = a3;
    v1 = v1 + t2;
    t2 = local_588;

    /* fragment 667: StackAccess */
    a3 = local_668;
    t2 = v1 + t2;
    v1 = t1 << 4;
    t1 = local_484;
    v1 = v1 & 255;
    t9 = t9 + a3;
    v1 = t1 + v1;
    a3 = local_684;
    t1 = local_4b4;
    v1 = v1 + t4;
    t5 = t5 + a3;
    v1 = v1 + t1;
    a3 = local_488;
    t1 = local_4b8;
    t4 = local_66c;
    t1 = v1 + t1;
    v1 = a3 << 22;
    a3 = local_458;
    t4 = t4 & 15;
    v1 = a3 + v1;
    a3 = local_480;
    v1 = v1 + t6;
    v1 = v1 + a3;
    a3 = local_494;
    v1 = v1 + a3;
    a3 = local_498;
    t0 = v1 + a3;
    a3 = local_688;
    t6 = a3 & 15;
    a3 = local_6a0;

    /* fragment 668: Arithmetic */
    t8 = t8 + a3;
    a3 = a0 << 8;

    /* fragment 669: StackAccess */
    a0 = local_44c;
    v1 = a0 & 1;
    a0 = local_438;
    v1 = v1 << 11;
    t3 = local_6bc;
    v1 = a0 + v1;
    v1 = v1 + s0;
    s0 = local_43c;
    a1 = local_6d4;
    a2 = local_6fc;
    v1 = v1 + s0;
    s0 = local_440;
    a0 = v1 + s0;
    v1 = local_574;
    s0 = local_6a4;
    v1 = v1 + t3;
    local_480 = v1;
    v1 = local_45c;
    t3 = local_610;
    s0 = s0 & 15;
    v1 = v1 << 16;
    v1 = v1 + a3;
    v1 = v1 + s1;
    s1 = local_6cc;
    a3 = local_448;
    s1 = t3 + s1;
    t3 = local_6d0;
    v1 = v1 + a3;
    a3 = local_46c;
    t3 = t3 & 63;

    /* fragment 670: StackAccess */
    local_484 = t3;
    t3 = local_6d8;
    v1 = v1 + a3;
    a3 = local_470;
    a1 = a1 + t3;
    t3 = local_6dc;
    local_488 = a1;
    a1 = local_6e0;
    t3 = t3 & 511;
    local_494 = t3;
    local_498 = a1;
    t3 = local_6e8;
    a1 = local_6f4;
    v1 = v1 + a3;
    a3 = local_6c0;
    t3 = t3 + a1;
    a1 = local_704;
    local_4b4 = t3;
    a3 = a3 & 15;
    a1 = a2 + a1;
    local_4b8 = a1;
    a2 = local_710;
    a1 = local_70c;
    a1 = a1 + a2;
    local_4c0 = a1;
    a1 = local_714;
    t3 = local_718;
    a2 = local_720;
    a1 = a1 & 511;
    local_504 = t3;

    /* fragment 671: StackAccess */
    t3 = local_618;
    local_4fc = a1;
    a1 = local_730;
    t3 = a2 + t3;
    a2 = local_724;
    local_50c = t3;
    t3 = local_758;
    a1 = a2 + a1;
    local_520 = a1;
    a2 = local_734;
    a1 = local_700;
    t3 = t3 & 63;
    local_538 = t3;
    a1 = a2 + a1;
    local_528 = a1;
    a1 = local_744;
    a2 = local_73c;
    a1 = a1 & 1;
    local_52c = a1;
    a1 = local_740;
    a1 = a2 + a1;
    local_530 = a1;
    a2 = local_748;
    a1 = local_6f0;
    a1 = a2 + a1;
    a2 = local_76c;
    local_53c = a1;
    a1 = local_750;
    a2 = a2 & 63;
    local_540 = a2;

    /* fragment 672: StackAccess */
    a2 = local_74c;
    a1 = a2 + a1;
    a2 = local_780;
    local_548 = a1;
    a1 = local_75c;
    a2 = a2 & 63;
    local_54c = a2;
    a2 = local_754;
    a1 = a2 + a1;
    local_550 = a1;
    a2 = local_794;
    a1 = local_760;
    a2 = a2 & 63;
    local_558 = a2;
    a2 = local_764;
    a1 = a1 + a2;
    a2 = local_7a8;
    local_560 = a1;
    a1 = local_770;
    a2 = a2 & 63;
    local_564 = a2;
    a2 = local_774;
    a1 = a1 + a2;
    a2 = local_7bc;
    local_56c = a1;
    a1 = local_778;
    a2 = a2 & 63;
    local_574 = a2;
    a2 = local_77c;
    a1 = a1 + a2;

    /* fragment 673: StackAccess */
    a2 = local_7d0;
    local_578 = a1;
    a1 = local_788;
    a2 = a2 & 63;
    local_57c = a2;
    a2 = local_784;
    a1 = a2 + a1;
    a2 = local_7e4;
    local_580 = a1;
    a1 = local_790;
    a2 = a2 & 63;
    local_584 = a2;
    a2 = local_78c;
    a1 = a2 + a1;
    a2 = local_7f8;
    local_588 = a1;
    a1 = local_768;
    a2 = a2 & 63;
    local_58c = a2;
    a2 = local_798;
    a1 = a2 + a1;
    a2 = local_804;
    local_590 = a1;
    a2 = a2 & 63;
    local_594 = a2;
    t3 = local_808;
    a2 = local_7a0;
    a1 = local_434;
    t3 = t3 << 16;
    local_598 = t3;

    /* fragment 674: StackAccess */
    t3 = local_810;
    a1 = a1 ^ 2;
    t3 = t3 << 16;
    local_59c = t3;
    t3 = local_818;
    t3 = t3 << 16;
    local_5a0 = t3;
    t3 = local_820;
    t3 = t3 << 16;
    local_5a4 = t3;
    t3 = local_828;
    t3 = t3 << 16;
    local_5a8 = t3;
    t3 = local_830;
    t3 = t3 << 16;
    local_5ac = t3;
    t3 = local_838;
    t3 = t3 << 16;
    local_5b0 = t3;
    t3 = local_840;
    t3 = t3 << 16;
    local_5b4 = t3;
    t3 = local_79c;
    a2 = t3 + a2;
    t3 = local_854;
    local_5b8 = a2;
    a2 = local_878;
    t3 = t3 << 27;
    local_5c0 = t3;
    t3 = local_870;

    /* fragment 675: Arithmetic */
    a2 = a2 & 1;

    /* fragment 676: StackAccess */
    local_5c4 = a2;
    t3 = t3 << 7;
    local_5c8 = t3;
    t3 = local_874;
    a2 = local_880;
    t3 = t3 & 7;
    local_5d0 = t3;
    t3 = local_87c;
    a2 = a2 & 1;
    local_5e0 = a2;
    t3 = t3 & 1;
    local_5d8 = t3;
    t3 = local_7a4;
    a2 = local_7ac;
    t3 = t3 + a2;
    a2 = local_894;
    local_5e8 = t3;
    t3 = local_7b0;
    a2 = a2 << 2;
    local_5f0 = a2;
    a2 = local_7b4;
    a2 = t3 + a2;
    local_5e4 = a2;
    t3 = local_7b8;
    a2 = local_6c4;
    t3 = t3 + a2;
    local_5f8 = t3;
    a2 = local_634;
    t3 = local_6c8;
    a2 = t3 + a2;

    /* fragment 677: StackAccess */
    local_600 = a2;
    t3 = local_664;
    a2 = local_60c;
    t3 = t3 + a2;
    a2 = local_8d4;
    local_608 = t3;
    t3 = local_630;
    a2 = a2 << 16;
    local_610 = a2;
    a2 = local_8dc;
    a2 = a2 << 16;
    local_60c = a2;
    a2 = local_638;
    a2 = t3 + a2;
    local_618 = a2;
    a2 = local_444;
    t3 = (uintptr_t)&local_40c;
    a0 = a0 + a2;
    local_510 = a0;
    a0 = local_474;
    a2 = local_454;
    v1 = v1 + a0;
    local_514 = v1;
    v1 = local_430;
    v1 = a2 + v1;
    local_518 = v1;
    v1 = local_49c;
    t0 = t0 + v1;
    local_4e0 = t0;
    v1 = local_4a0;

    /* fragment 678: StackAccess */
    a2 = local_468;
    t0 = v1 << 5;
    v1 = local_4a4;
    local_620 = t0;
    t0 = v1 << 4;
    v1 = local_4a8;
    local_624 = t0;
    t0 = v1 << 3;
    v1 = local_4ac;
    local_628 = t0;
    t0 = v1 << 2;
    v1 = local_4b0;
    local_62c = t0;
    t0 = v1 << 1;
    v1 = local_4e4;
    local_630 = t0;
    t0 = t1 + a2;
    s4 = s4 + v1;
    v1 = local_4f0;
    t1 = local_478;
    local_430 = s4;
    s5 = s5 + v1;
    v1 = local_500;
    local_434 = s5;
    s4 = local_544;
    s5 = s6 + v1;
    s6 = local_51c;
    v1 = local_524;
    local_4cc = t0;
    s6 = s7 + s6;

    /* fragment 679: StackAccess */
    local_43c = s6;
    s6 = t1 + v1;
    v1 = local_534;
    t1 = local_47c;
    local_440 = s6;
    s6 = s3 + v1;
    local_444 = s6;
    v1 = local_554;
    s6 = t1 + s4;
    t1 = local_490;
    local_448 = s6;
    local_438 = s5;
    s6 = t1 + v1;
    local_44c = s6;
    t1 = local_4bc;
    v1 = local_55c;
    s7 = local_570;
    s5 = local_464;
    s6 = t1 + v1;
    t1 = local_4c8;
    v1 = local_568;
    local_450 = s6;
    s6 = t1 + v1;
    t1 = local_4d0;
    local_454 = s6;
    s6 = t1 + s7;
    t1 = local_4d8;
    local_458 = s6;
    s6 = t2 + t1;
    t1 = local_4dc;

    /* fragment 680: StackAccess */
    t2 = local_48c;
    local_45c = s6;
    s5 = s5 + t1;
    t1 = local_4c4;
    local_460 = s5;
    s5 = t2 + t1;
    t1 = local_4ec;
    t2 = local_4f4;
    local_464 = s5;
    s5 = t1 + t2;
    t1 = local_4e8;
    t2 = local_4f8;
    local_468 = s5;
    t2 = t2 + t1;
    t1 = local_4d4;
    local_46c = t2;
    t2 = s2 + t1;
    local_470 = t2;
    t1 = local_480;
    t2 = t9 + t4;
    local_474 = t2;
    t2 = t5 + t6;
    local_478 = t2;
    t2 = t8 + s0;
    local_47c = t2;
    t2 = t1 + a3;
    a3 = local_484;
    local_480 = t2;
    t2 = s1 + a3;
    local_4d0 = t2;

    /* fragment 681: StackAccess */
    a3 = local_488;
    t1 = local_494;
    s0 = local_6e4;
    s7 = local_6f8;
    t2 = a3 + t1;
    a3 = local_498;
    local_484 = t2;
    t6 = local_708;
    t2 = a3 + s0;
    a3 = local_4b4;
    local_4e4 = t2;
    t1 = local_4fc;
    t2 = a3 + s7;
    a3 = local_4b8;
    local_488 = t2;
    s4 = local_71c;
    t2 = a3 + t6;
    a3 = local_4c0;
    local_48c = t2;
    v1 = local_72c;
    t2 = a3 + t1;
    a3 = local_504;
    local_490 = t2;
    s3 = local_738;
    t2 = a3 + s4;
    a3 = local_50c;
    local_4e8 = t2;
    t1 = local_52c;
    t2 = a3 + v1;
    a3 = local_520;

    /* fragment 682: StackAccess */
    local_494 = t2;
    t2 = a3 + s3;
    a3 = local_528;
    local_498 = t2;
    t2 = a3 + t1;
    a3 = local_530;
    t1 = local_538;
    local_50c = t2;
    t2 = a3 + t1;
    t1 = local_540;
    a3 = local_53c;
    local_49c = t2;
    t2 = a3 + t1;
    local_4a0 = t2;
    a3 = local_548;
    t1 = local_54c;
    s0 = local_80c;
    s4 = local_814;
    t2 = a3 + t1;
    a3 = local_550;
    t1 = local_558;
    local_4a4 = t2;
    v1 = local_81c;
    t2 = a3 + t1;
    a3 = local_560;
    t1 = local_564;
    local_4a8 = t2;
    t2 = a3 + t1;
    a3 = local_56c;
    t1 = local_574;

    /* fragment 683: StackAccess */
    local_4ac = t2;
    t2 = a3 + t1;
    a3 = local_578;
    t1 = local_57c;
    local_4b0 = t2;
    t2 = a3 + t1;
    a3 = local_580;
    t1 = local_584;
    local_4b4 = t2;
    t2 = a3 + t1;
    a3 = local_588;
    t1 = local_58c;
    local_4b8 = t2;
    s7 = a3 + t1;
    a3 = local_590;
    t1 = local_594;
    t2 = a3 + t1;
    a3 = local_598;
    local_4d4 = t2;
    s6 = a3 + s0;
    a3 = local_59c;
    s5 = a3 + s4;
    a3 = local_5a0;
    s4 = a3 + v1;
    a3 = local_5a4;
    v1 = local_824;
    s3 = a3 + v1;
    a3 = local_5a8;
    t0 = local_82c;
    a0 = local_834;

    /* fragment 684: StackAccess */
    t5 = local_83c;
    s2 = a3 + t0;
    a3 = local_5ac;
    t1 = local_5c0;
    t0 = local_860;
    s1 = a3 + a0;
    a3 = local_5b0;
    a0 = local_844;
    v1 = 32768;
    t2 = a3 + t5;
    a3 = local_5b4;
    local_4d8 = t2;
    t5 = local_858;
    t2 = a3 + a0;
    a3 = local_5b8;
    a0 = local_85c;
    a3 = a3 + t1;
    local_684 = a3;
    a3 = t5 << 9;
    t5 = local_864;
    local_688 = a3;
    a3 = a0 << 8;
    a0 = local_868;
    local_68c = a3;
    a3 = t0 << 7;
    t0 = local_86c;
    local_690 = a3;
    a3 = t5 << 6;
    local_694 = a3;

    /* fragment 685: Arithmetic */
    a3 = a0 << 3;

    /* fragment 686: StackAccess */
    local_698 = a3;
    a3 = t0 << 1;
    a0 = local_5d0;
    local_69c = a3;
    a3 = local_5c8;
    local_4bc = t2;
    local_6b8 = v1;
    local_6a0 = a3;
    a3 = a0 << 4;
    a0 = local_5c4;
    local_6a4 = a3;
    t2 = s8 + 108;
    a3 = a0 << 3;
    a0 = local_5d8;
    local_6a8 = a3;
    t5 = s8 + 220;
    a3 = a0 << 2;
    local_6ac = a3;
    a0 = local_5e0;
    a1 = local_5f0;
    v1 = local_8a0;
    a3 = a0 << 1;
    a0 = local_5e8;
    t8 = local_8b0;
    t4 = local_8c0;
    a1 = a0 + a1;
    a0 = local_5e4;
    local_51c = a1;
    t0 = local_8d0;
    a1 = a0 + v1;

    /* fragment 687: StackAccess */
    a0 = local_5f8;
    local_520 = a1;
    t6 = local_8d8;
    a1 = a0 + t8;
    a0 = local_600;
    local_524 = a1;
    v1 = local_8e0;
    a1 = a0 + t4;
    a0 = local_608;
    local_528 = a1;
    local_6b0 = a3;
    a1 = a0 + t0;
    a0 = local_610;
    local_52c = a1;
    a3 = local_884;
    a1 = a0 + t6;
    a0 = local_60c;
    a2 = local_8f0;
    a3 = a3 & 1;
    a0 = a0 + v1;
    v1 = local_618;
    local_6b4 = a3;
    local_530 = a1;
    v1 = v1 + a2;
    local_534 = a0;
    local_538 = v1;
    t4 = t3;

H265E_T32V_SliceInit0xa3a8:
    /* fragment 688: MemoryAccess */
    v1 = *(uint8_t *)((char *)t2 + -1);
    a0 = *(uint8_t *)((char *)t2 + 0);
    a3 = *(uint8_t *)((char *)t2 + -7);
    a2 = *(uint8_t *)((char *)t2 + -8);
    t1 = *(uint8_t *)((char *)t2 + -14);
    v1 = v1 & 3;
    t6 = *(uint8_t *)((char *)t2 + -15);
    a1 = v1 << 24;
    a0 = a0 << 26;
    a3 = a3 & 63;
    v1 = a1 + a0;
    t0 = *(uint8_t *)((char *)t2 + -21);
    a3 = a3 << 18;
    a2 = a2 & 3;
    a0 = v1 + a3;
    a2 = a2 << 16;
    a1 = t1 << 10;
    a3 = a0 + a2;
    t1 = *(uint8_t *)((char *)t2 + -22);
    a1 = a1 & 65535;
    a0 = t6 & 3;
    a0 = a0 << 8;
    a2 = a3 + a1;
    v1 = t0 << 2;
    v1 = v1 & 255;
    a1 = a2 + a0;
    a0 = a1 + v1;
    v1 = t1 & 3;
    v1 = a0 + v1;
    t2 = t2 + 28;

    /* fragment 689: MemoryAccess */
    *(uint32_t *)((char *)t4 + 0) = v1;

    /* fragment 690: Branch */
    t4 = t4 + 4;
    if (t5 != t2) { goto H265E_T32V_SliceInit0xa3a8; }

    /* fragment 691: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 190);
    a1 = *(uint8_t *)((char *)s8 + 183);
    a0 = *(uint8_t *)((char *)s8 + 176);
    a2 = *(uint8_t *)((char *)s8 + 169);
    v1 = v1 << 15;
    a1 = a1 & 1;
    t0 = *(uint8_t *)((char *)s8 + 162);
    a1 = a1 << 14;
    v1 = v1 & 65535;
    a0 = a0 & 1;
    a3 = *(uint8_t *)((char *)s8 + 155);
    v1 = v1 + a1;
    a0 = a0 << 13;
    a1 = *(uint8_t *)((char *)s8 + 148);
    a2 = a2 & 1;
    v1 = v1 + a0;
    a2 = a2 << 12;
    a0 = *(uint8_t *)((char *)s8 + 141);
    t0 = t0 & 1;
    v1 = v1 + a2;
    t0 = t0 << 11;
    a3 = a3 & 1;
    a2 = *(uint8_t *)((char *)s8 + 134);
    v1 = v1 + t0;
    a3 = a3 << 10;
    t0 = a1 & 1;
    a1 = *(uint8_t *)((char *)s8 + 127);
    v1 = v1 + a3;
    t1 = a0 & 1;
    t0 = t0 << 9;

    /* fragment 692: MemoryAccess */
    a0 = *(uint8_t *)((char *)s8 + 120);
    t0 = v1 + t0;
    t1 = t1 << 8;
    v1 = *(uint8_t *)((char *)s8 + 113);
    a2 = a2 << 7;
    t0 = t0 + t1;
    a3 = a1 & 1;
    a2 = a2 & 255;
    a1 = *(uint8_t *)((char *)s8 + 106);
    a2 = t0 + a2;
    a3 = a3 << 6;
    t1 = a0 & 1;
    a0 = *(uint8_t *)((char *)s8 + 99);
    a2 = a2 + a3;
    t0 = v1 & 1;
    t1 = t1 << 5;
    v1 = *(uint8_t *)((char *)s8 + 92);
    t0 = t0 << 4;
    a2 = a2 + t1;
    a1 = a1 & 1;
    a2 = a2 + t0;
    a1 = a1 << 3;
    a0 = a0 & 1;
    a3 = *(uint8_t *)((char *)s8 + 85);
    a1 = a2 + a1;
    a0 = a0 << 2;
    v1 = v1 & 1;
    a0 = a1 + a0;
    v1 = v1 << 1;
    a3 = a3 & 1;

    /* fragment 693: Arithmetic */
    v1 = a0 + v1;
    v1 = v1 + a3;

    /* fragment 694: StackAccess */
    local_4ec = v1;
    a3 = s8 + 90;
    t0 = (uintptr_t)&local_3cc;

H265E_T32V_SliceInit0xa530:
    /* fragment 695: MemoryAccess */
    a0 = *(uint8_t *)((char *)a3 + 1);
    t1 = *(uint8_t *)((char *)a3 + 0);
    a2 = *(uint8_t *)((char *)a3 + -1);
    t2 = *(uint8_t *)((char *)a3 + -2);
    a1 = a0 << 24;
    a0 = t1 << 16;
    a0 = a1 + a0;
    v1 = a2 << 8;
    v1 = a0 + v1;
    v1 = v1 + t2;
    *(uint32_t *)((char *)t0 + 0) = v1;
    t0 = t0 + 4;

    /* fragment 696: Branch */
    a3 = a3 + 7;
    if (t3 != t0) { goto H265E_T32V_SliceInit0xa530; }

    /* fragment 697: MemoryAccess */
    v1 = *(uint16_t *)((char *)s8 + 240);
    t0 = *(uint16_t *)((char *)s8 + 238);
    a2 = *(uint16_t *)((char *)s8 + 682);
    v1 = v1 << 16;
    v1 = v1 + t0;
    local_4f8 = v1;
    v1 = *(uint16_t *)((char *)s8 + 242);
    a1 = *(uint16_t *)((char *)s8 + 232);
    a0 = *(uint16_t *)((char *)s8 + 236);
    t3 = *(uint16_t *)((char *)s8 + 680);
    t2 = *(uint16_t *)((char *)s8 + 230);
    t1 = *(uint16_t *)((char *)s8 + 234);
    a3 = *(uint8_t *)((char *)s8 + 295);
    local_4fc = v1;
    v1 = *(uint8_t *)((char *)s8 + 299);
    a2 = a2 << 16;
    a1 = a1 << 16;
    a0 = a0 << 16;
    a2 = a2 + t3;
    a1 = a1 + t2;
    a0 = a0 + t1;
    local_4c0 = v1;
    v1 = a3 << 9;
    local_4dc = a2;
    local_4f0 = a1;
    local_4f4 = a0;

    /* fragment 698: Branch */
    local_4c4 = v1;
    if (t7 == 0) { goto H265E_T32V_SliceInit0xd2d8; }

    /* fragment 699: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 296);
    v1 = v1 << 18;
    local_578 = v1;

H265E_T32V_SliceInit0xa5e4:
    /* fragment 700: MemoryAccess */
    a3 = *(uint8_t *)((char *)s8 + 891);
    a1 = *(uint8_t *)((char *)s8 + 799);
    a0 = *(uint8_t *)((char *)s8 + 798);
    v1 = *(uint8_t *)((char *)s8 + 797);
    a3 = a3 & 31;
    a1 = a1 & 1;
    a3 = a3 << 25;
    a1 = a1 << 24;
    a0 = a0 & 1;
    a1 = a3 + a1;
    a0 = a0 << 23;
    v1 = v1 & 1;
    a0 = a1 + a0;
    v1 = v1 << 22;
    a1 = *(uint8_t *)((char *)s8 + 629);
    v1 = a0 + v1;
    a0 = *(uint8_t *)((char *)s8 + 301);
    t4 = *(uint8_t *)((char *)s8 + 882);
    local_500 = a1;
    local_4c8 = a0;
    a1 = *(uint8_t *)((char *)s8 + 894);
    a0 = *(uint8_t *)((char *)s8 + 628);
    local_540 = t4;
    local_54c = a1;
    t4 = *(uint8_t *)((char *)s8 + 900);
    a1 = *(uint8_t *)((char *)s8 + 881);
    local_504 = a0;
    a0 = *(uint8_t *)((char *)s8 + 627);
    a2 = *(uint8_t *)((char *)s8 + 796);
    t2 = *(uint8_t *)((char *)s8 + 896);

    /* fragment 701: MemoryAccess */
    t3 = *(uint8_t *)((char *)s8 + 903);
    t5 = *(uint8_t *)((char *)s8 + 902);
    a3 = *(uint8_t *)((char *)s8 + 630);
    t6 = *(uint8_t *)((char *)s8 + 883);
    t8 = *(uint8_t *)((char *)s8 + 895);
    t9 = *(uint8_t *)((char *)s8 + 901);
    s0 = *(uint8_t *)((char *)s8 + 300);
    t0 = *(uint8_t *)((char *)s8 + 795);
    t7 = *(uint8_t *)((char *)s8 + 884);
    t1 = *(uint8_t *)((char *)s8 + 897);
    local_558 = t4;
    local_544 = a1;
    local_53c = a0;
    a0 = *(uint8_t *)((char *)s8 + 880);
    t4 = *(uint8_t *)((char *)s8 + 892);
    a2 = a2 & 1;
    a2 = a2 << 21;
    v1 = v1 + a2;
    local_554 = t4;
    a2 = *(uint8_t *)((char *)s8 + 451);
    t4 = *(uint8_t *)((char *)s8 + 905);
    a1 = *(uint8_t *)((char *)s8 + 893);
    t0 = t0 & 1;
    local_570 = a2;
    local_548 = a0;
    local_564 = t4;
    a0 = *(uint8_t *)((char *)s8 + 899);
    t4 = t0 << 20;
    a2 = t8 & 31;
    t0 = t2 & 31;

    /* fragment 702: StackAccess */
    t8 = local_500;
    t2 = *(uint8_t *)((char *)s8 + 449);
    local_550 = a1;
    a1 = *(uint8_t *)((char *)s8 + 898);
    local_55c = a0;
    local_574 = t2;
    a0 = *(uint8_t *)((char *)s8 + 904);
    t2 = t8 & 31;
    t8 = local_540;
    local_560 = a1;
    a1 = *(uint8_t *)((char *)s8 + 450);
    local_568 = a0;
    a0 = t5 & 31;
    t5 = a3 & 31;
    a3 = t9 & 31;
    t9 = t8 & 15;
    t8 = local_558;
    local_56c = a1;
    a1 = t3 & 31;
    a1 = a1 << 25;
    a0 = a0 << 20;
    t4 = v1 + t4;
    a0 = a1 + a0;
    v1 = t6 << 12;
    a1 = t8 & 31;
    t6 = t5 << 20;
    t8 = local_4c4;
    t5 = t5 << 15;
    t7 = t7 & 15;
    t7 = t7 << 16;

    /* fragment 703: Arithmetic */
    t3 = s0 << 27;
    s0 = t6 + t5;

    /* fragment 704: StackAccess */
    t5 = local_504;
    t4 = t4 + t7;
    a3 = a3 << 15;
    v1 = v1 & 65535;
    a0 = a0 + a3;
    t3 = t3 | t8;
    a3 = local_56c;
    t8 = local_550;
    v1 = t4 + v1;
    t7 = *(uint8_t *)((char *)s8 + 3065);
    t4 = local_544;
    t1 = t1 & 31;
    t0 = t0 << 20;
    t6 = t5 & 31;
    t1 = t1 << 25;
    t2 = t2 << 10;
    t1 = t1 + t0;
    t2 = s0 + t2;
    t6 = t6 << 5;
    a2 = a2 << 15;
    a1 = a1 << 10;
    t0 = local_54c;
    t5 = t4 << 4;
    a2 = t1 + a2;
    t4 = t8 & 31;
    t1 = a3 << 24;
    t8 = local_55c;
    a3 = local_570;
    a1 = a0 + a1;
    local_540 = t7;

    /* fragment 705: Arithmetic */
    a0 = t2 + t6;

    /* fragment 706: StackAccess */
    t2 = local_53c;
    t9 = t9 << 8;
    t7 = local_4c0;
    t6 = t2 & 31;
    t2 = local_548;
    t5 = t5 & 255;
    v1 = v1 + t9;
    v1 = v1 + t5;
    t0 = t0 & 31;
    t5 = t2 & 15;
    t2 = local_554;
    t0 = t0 << 10;
    t3 = t3 | t7;
    a2 = a2 + t0;
    t7 = local_4c8;
    t4 = t4 << 5;
    a2 = a2 + t4;
    t4 = t2 & 31;
    t2 = local_560;
    t7 = t7 << 29;
    t0 = local_564;
    t7 = t3 | t7;
    t8 = t8 & 31;
    t3 = t2 & 31;
    t2 = local_568;
    t8 = t8 << 5;
    v1 = v1 + t5;
    a1 = a1 + t8;
    t0 = t0 & 31;
    local_4c0 = v1;

    /* fragment 707: Arithmetic */
    v1 = a2 + t4;
    t0 = t0 << 5;
    t2 = t2 & 31;

    /* fragment 708: StackAccess */
    local_4c4 = v1;
    v1 = a1 + t3;
    local_4c8 = v1;
    v1 = t0 + t2;
    a3 = a3 << 16;
    t8 = local_578;
    local_504 = v1;
    v1 = *(uint32_t *)((char *)s8 + 3048);
    a3 = t1 + a3;
    t1 = local_574;
    t8 = t7 | t8;
    local_6c0 = v1;
    t7 = local_540;
    v1 = *(uint32_t *)((char *)s8 + 3052);
    a1 = local_508;
    t1 = t1 << 8;
    a3 = a3 + t1;
    t1 = 1;
    local_500 = t8;
    a0 = a0 + t6;
    a3 = a3 + t7;

    /* fragment 709: Branch */
    local_6bc = v1;
    if (a1 == t1) { goto H265E_T32V_SliceInit0xd2e8; }

    /* fragment 710: Arithmetic */
    v1 = 3;

    /* fragment 711: Branch */
    if (a1 == v1) { goto H265E_T32V_SliceInit0xd2e8; }

    /* fragment 712: MemoryAccess */
    v1 = *(uint16_t *)((char *)s8 + 78);
    a1 = *(uint16_t *)((char *)s8 + 76);
    v1 = v1 << 16;

H265E_T32V_SliceInit0xa8c8:
    /* fragment 713: Arithmetic */
    a2 = a1 + v1;

    /* fragment 714: StackAccess */
    t2 = local_510;
    a1 = a2 >> 24;
    v1 = a2 & 255;
    v1 = v1 + a1;
    v1 = v1 + 8;
    t0 = t2 & 255;
    a1 = t2 >> 24;
    t1 = v1 + t1;
    a1 = t0 + a1;
    t1 = t1 + v1;
    v1 = 2147614720;
    t0 = a1 + t0;
    a1 = t1 & 1023;
    t0 = t0 << 20;
    t1 = v1 + 8;
    a1 = a1 << 20;
    a1 = a1 | t1;
    t0 = t0 | v1;
    *(uint32_t *)((char *)v0 + 8) = t2;
    *(uint32_t *)((char *)v0 + 12) = t0;
    *(uint32_t *)((char *)v0 + 16) = a2;
    *(uint32_t *)((char *)v0 + 20) = a1;
    a1 = *(uint32_t *)((char *)s8 + 40);

    /* fragment 715: Unknown */
    /* unmatched fragment 715 (Unknown): no deterministic matcher for Unknown */
    /* asm: 50efc:	8bc80015 	lwl	t0,21(s8) */

    /* fragment 716: Arithmetic */
    t2 = v1 + 12;

    /* fragment 717: MemoryAccess */
    *(uint32_t *)((char *)v0 + 24) = a1;
    a2 = *(uint32_t *)((char *)s8 + 40);

    /* fragment 718: Unknown */
    /* unmatched fragment 718 (Unknown): no deterministic matcher for Unknown */
    /* asm: 50f0c:	9bc80012 	lwr	t0,18(s8) */

    /* fragment 719: Arithmetic */
    t4 = v1 + 16;
    a1 = a2 & 255;
    t1 = a2 >> 24;
    t1 = a1 + t1;
    t1 = t1 + 12;
    a1 = (a2 >> 8) & 0xff;
    a1 = t1 + a1;
    a2 = (a2 >> 16) & 0xff;
    a1 = a1 + a2;
    a1 = a1 & 1023;
    a1 = a1 << 20;
    a1 = a1 | t2;

    /* fragment 720: MemoryAccess */
    *(uint32_t *)((char *)v0 + 28) = a1;
    a2 = *(uint32_t *)((char *)s8 + 44);
    t1 = t0 >> 24;
    a1 = t0 & 255;
    *(uint32_t *)((char *)v0 + 32) = a2;
    a2 = *(uint32_t *)((char *)s8 + 44);
    a1 = a1 + t1;
    t2 = a2 >> 24;
    t1 = a2 & 255;
    t1 = t1 + t2;
    a1 = a1 + 20;
    t1 = t1 + 16;
    t1 = t1 + t2;
    a1 = a1 + t3;
    a2 = t1 + a2;
    a1 = a1 + t3;
    a2 = a2 & 1023;
    a1 = a1 & 1023;
    a2 = a2 << 20;
    a1 = a1 << 20;
    t1 = v1 + 20;
    a2 = a2 | t4;
    a1 = a1 | t1;
    *(uint32_t *)((char *)v0 + 36) = a2;
    *(uint32_t *)((char *)v0 + 40) = t0;
    *(uint32_t *)((char *)v0 + 44) = a1;

    /* fragment 721: MemoryAccess */
    a1 = *(uint8_t *)((char *)s8 + 3516);
    a2 = 6;

    /* fragment 722: Branch */
    if (a1 == a2) { goto H265E_T32V_SliceInit0xd2f8; }

    /* fragment 723: Arithmetic */
    v1 = 7;

    /* fragment 724: Branch */
    v0 = v0 + 48;
    if (a1 == v1) { goto H265E_T32V_SliceInit0xd3f8; }

H265E_T32V_SliceInit0xaa0c:
    /* fragment 725: StackAccess */
    t9 = local_514;
    s0 = local_518;
    t8 = local_4e0;
    t4 = a3 & 255;
    t3 = t9 & 255;
    t2 = s0 & 255;
    v1 = a3 >> 24;
    t1 = t9 >> 24;
    t0 = s0 >> 24;
    a1 = t8 >> 24;
    a2 = t8 & 255;
    v1 = t4 + v1;
    t1 = t3 + t1;
    t0 = t2 + t0;
    a2 = a2 + a1;
    t0 = t0 + 48;
    v1 = v1 + 28;
    t1 = t1 + 32;
    v1 = v1 + t4;
    t1 = t1 + t3;
    a2 = a2 + 52;
    t2 = t0 + t2;
    t7 = a2 + a1;

    /* fragment 726: Arithmetic */
    t0 = v1 + t4;
    a2 = t1 + t5;
    t2 = t2 + t6;
    t1 = 2147614720;
    a1 = t2 & 1023;
    t0 = t0 & 1023;
    a2 = a2 & 1023;
    t8 = (t8 >> 16) & 0xff;
    t0 = t0 << 20;
    t5 = t1 + 28;
    a2 = a2 << 20;
    t4 = t1 + 32;
    a1 = a1 << 20;
    t3 = t1 + 48;
    a1 = a1 | t3;
    v1 = t7 + t8;
    t0 = t0 | t5;
    a2 = a2 | t4;

    /* fragment 727: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    v1 = v1 & 1023;
    *(uint32_t *)((char *)v0 + 4) = t0;
    *(uint32_t *)((char *)v0 + 8) = t9;
    *(uint32_t *)((char *)v0 + 12) = a2;
    *(uint32_t *)((char *)v0 + 16) = s0;
    *(uint32_t *)((char *)v0 + 20) = a1;
    a1 = local_4e0;
    v1 = v1 << 20;
    t2 = t1 + 52;
    v1 = v1 | t2;
    *(uint32_t *)((char *)v0 + 24) = a1;
    *(uint32_t *)((char *)v0 + 28) = v1;
    v1 = *(uint8_t *)((char *)s8 + 3516);
    a1 = 6;

    /* fragment 728: Branch */
    int _bc_v1_728 = v1 == a1;
    a1 = 7;
    if (_bc_v1_728) { goto H265E_T32V_SliceInit0xd440; }

    /* fragment 729: Branch */
    v0 = v0 + 32;
    if (v1 == a1) { goto H265E_T32V_SliceInit0xd4ec; }

H265E_T32V_SliceInit0xab18:
    /* fragment 730: StackAccess */
    t3 = local_444;

H265E_T32V_SliceInit0xab1c:
    /* fragment 731: StackAccess */
    v1 = local_438;
    t0 = local_43c;
    a1 = t3 & 255;
    local_508 = a1;
    a1 = local_454;
    t2 = v1 & 255;
    local_4e0 = t2;
    s0 = a1 & 255;
    a1 = a1 >> 24;
    local_510 = a1;
    a1 = local_458;
    t1 = local_440;
    t5 = local_448;
    t2 = a1 & 255;
    local_514 = t2;
    t2 = a1 >> 24;
    a1 = local_47c;
    local_518 = t2;
    t7 = local_44c;
    t2 = a1 & 255;
    local_53c = t2;
    t2 = a1 >> 24;
    a1 = local_480;
    local_544 = t2;
    t9 = local_450;
    t2 = a1 & 255;
    local_548 = t2;
    t2 = a1 >> 24;
    a1 = local_488;
    local_54c = t2;

    /* fragment 732: Arithmetic */
    a3 = t0 >> 24;
    t2 = a1 & 255;

    /* fragment 733: StackAccess */
    local_550 = t2;
    t2 = a1 >> 24;
    a1 = local_48c;
    local_554 = t2;
    a2 = t0 & 255;
    t2 = a1 & 255;
    local_558 = t2;
    t2 = a1 >> 24;
    a1 = local_494;
    local_55c = t2;
    t0 = t1 & 255;
    t2 = a1 & 255;
    local_560 = t2;
    t2 = a1 >> 24;
    a1 = local_498;
    local_564 = t2;
    t1 = t1 >> 24;
    t2 = a1 & 255;
    local_568 = t2;
    t2 = a1 >> 24;
    local_5ac = t2;
    a1 = local_430;
    t0 = t0 + t1;
    t1 = local_510;
    t2 = a1 & 255;
    local_5b0 = t2;
    t2 = a1 >> 24;
    a1 = local_434;
    local_5b8 = t2;
    t3 = t3 >> 24;

    /* fragment 734: Arithmetic */
    t2 = a1 & 255;

    /* fragment 735: StackAccess */
    local_5c4 = t2;
    t2 = a1 >> 24;
    local_5e0 = t2;
    a1 = local_508;
    t2 = local_4e0;
    v1 = v1 >> 24;
    s0 = s0 + t1;
    v1 = t2 + v1;
    t1 = local_514;
    t2 = a1 + t3;
    t3 = local_518;
    a2 = a2 + a3;
    t4 = t5 & 255;
    a1 = t1 + t3;
    t1 = local_45c;
    t5 = t5 >> 24;
    t4 = t4 + t5;
    a3 = t1 & 255;
    local_56c = a3;
    a3 = local_468;
    local_540 = t4;
    t8 = t9 & 255;
    t4 = a3 & 255;
    local_570 = t4;
    t4 = a3 >> 24;
    a3 = local_46c;
    local_574 = t4;
    t9 = t9 >> 24;
    t4 = a3 & 255;
    local_578 = t4;

    /* fragment 736: Arithmetic */
    t4 = a3 >> 24;

    /* fragment 737: StackAccess */
    a3 = local_470;
    local_57c = t4;
    t5 = local_460;
    t4 = a3 & 255;
    local_580 = t4;
    t4 = a3 >> 24;
    a3 = local_474;
    local_584 = t4;
    t8 = t8 + t9;
    t4 = a3 & 255;
    local_588 = t4;
    t4 = a3 >> 24;
    a3 = local_478;
    local_58c = t4;
    t9 = local_464;
    t4 = a3 & 255;
    local_590 = t4;
    t4 = a3 >> 24;
    local_594 = t4;
    a3 = local_53c;
    t4 = local_544;
    a2 = a2 + 181;
    t1 = t1 >> 24;
    t4 = a3 + t4;
    local_598 = t4;
    a3 = local_54c;
    t4 = local_548;
    t3 = t5 & 255;
    t5 = t5 >> 24;
    t4 = t4 + a3;

    /* fragment 738: StackAccess */
    a3 = local_484;
    local_59c = t4;
    t3 = t3 + t5;
    t4 = a3 & 255;
    a3 = a3 >> 24;
    local_5a0 = t4;
    local_5a4 = a3;
    t4 = local_550;
    a3 = local_554;
    t6 = t7 & 255;
    t7 = t7 >> 24;
    a3 = t4 + a3;
    local_5a8 = a3;
    t4 = local_558;
    a3 = local_55c;
    t6 = t6 + t7;
    t7 = t9 & 255;
    a3 = t4 + a3;
    local_5b4 = a3;
    a3 = local_490;
    t9 = t9 >> 24;
    t7 = t7 + t9;
    t4 = a3 & 255;
    a3 = a3 >> 24;
    local_5c0 = t4;
    local_5c8 = a3;
    t4 = local_560;
    a3 = local_564;
    v1 = v1 + 177;
    t0 = t0 + 185;

    /* fragment 739: Arithmetic */
    t4 = t4 + a3;

    /* fragment 740: StackAccess */
    local_5d0 = t4;
    a3 = local_5ac;
    t4 = local_568;
    t2 = t2 + 189;
    t6 = t6 + 197;
    a3 = t4 + a3;
    local_5d8 = a3;
    a3 = local_49c;
    t8 = t8 + 201;
    s0 = s0 + 205;
    t4 = a3 & 255;
    a3 = a3 >> 24;
    local_5f0 = a3;
    a3 = local_4a0;
    local_5e8 = t4;
    a1 = a1 + 209;
    t4 = a3 & 255;
    local_5e4 = t4;
    t4 = a3 >> 24;
    a3 = local_4a4;
    local_5f8 = t4;
    t3 = t3 + 217;
    t4 = a3 & 255;
    a3 = a3 >> 24;
    local_600 = t4;
    local_608 = a3;
    a3 = local_4a8;
    t7 = t7 + 221;
    t4 = a3 & 255;
    local_610 = t4;

    /* fragment 741: Arithmetic */
    t4 = a3 >> 24;

    /* fragment 742: StackAccess */
    a3 = local_4ac;
    local_60c = t4;
    t4 = a3 & 255;
    a3 = a3 >> 24;
    local_620 = a3;
    a3 = local_4b0;
    local_618 = t4;
    t4 = a3 & 255;
    local_624 = t4;
    t4 = a3 >> 24;
    a3 = local_4b4;
    local_628 = t4;
    t4 = a3 & 255;
    a3 = a3 >> 24;
    local_630 = a3;
    a3 = local_4b8;
    local_62c = t4;
    t4 = a3 & 255;
    local_638 = t4;
    t4 = a3 >> 24;
    local_634 = t4;
    a3 = local_5b8;
    t4 = local_5b0;
    t4 = t4 + a3;
    local_640 = t4;
    a3 = local_5e0;
    t4 = local_5c4;
    a3 = t4 + a3;
    local_664 = a3;
    t4 = s6 & 255;

    /* fragment 743: Arithmetic */
    a3 = s6 >> 24;
    a3 = t4 + a3;

    /* fragment 744: StackAccess */
    local_66c = a3;
    t4 = s5 & 255;
    a3 = s5 >> 24;
    a3 = t4 + a3;
    local_670 = a3;
    t4 = s4 & 255;
    a3 = s4 >> 24;
    a3 = t4 + a3;
    local_674 = a3;
    t4 = s3 & 255;
    a3 = s3 >> 24;
    a3 = t4 + a3;
    local_678 = a3;
    t4 = s2 & 255;
    a3 = s2 >> 24;
    a3 = t4 + a3;
    local_67c = a3;
    t4 = s1 & 255;
    a3 = s1 >> 24;
    a3 = t4 + a3;
    local_680 = a3;
    a3 = local_4cc;
    t4 = a3 & 255;
    a3 = a3 >> 16;
    local_508 = a3;
    a3 = local_4d0;
    local_4e0 = t4;
    t4 = a3 & 255;
    a3 = a3 >> 16;
    local_510 = t4;

    /* fragment 745: StackAccess */
    local_514 = a3;
    t4 = a0 & 255;
    a3 = a0 >> 24;
    t4 = t4 + a3;
    a3 = local_438;
    local_544 = a2;
    t5 = local_574;
    local_53c = a3;
    a3 = local_43c;
    t9 = local_57c;
    local_518 = t4;
    a3 = local_440;
    local_548 = a2;
    t4 = local_540;
    a3 = local_444;
    local_54c = a2;
    t4 = t4 + 193;
    a3 = local_448;
    local_550 = a2;
    local_554 = t4;
    a3 = local_44c;
    local_558 = a2;
    t4 = local_58c;
    a3 = local_450;

    /* fragment 746: StackAccess */
    local_55c = a2;
    a3 = local_454;
    local_560 = a2;
    a3 = local_458;
    local_564 = a2;
    local_568 = a2;
    a2 = local_56c;
    a3 = a2 + t1;
    t1 = local_570;
    a2 = local_584;
    a3 = a3 + 213;
    t1 = t1 + t5;
    t5 = local_578;
    t1 = t1 + 225;
    t5 = t5 + t9;
    t9 = local_580;
    t5 = t5 + 229;
    t9 = t9 + a2;
    a2 = local_588;
    t9 = t9 + 233;
    a2 = a2 + t4;
    local_580 = a2;
    t4 = local_590;
    a2 = local_594;
    a2 = t4 + a2;
    t4 = local_598;
    local_588 = a2;

    /* fragment 747: Arithmetic */
    a2 = t4 + 245;

    /* fragment 748: StackAccess */
    local_590 = a2;
    a2 = local_47c;
    t4 = local_59c;
    local_594 = a2;
    a2 = t4 + 249;
    local_598 = a2;
    a2 = local_480;
    t4 = local_5a0;
    local_59c = a2;
    a2 = local_5a4;
    a2 = t4 + a2;
    t4 = local_5a8;
    local_5a0 = a2;
    a2 = t4 + 170;
    local_5ac = a2;
    a2 = local_488;
    t4 = local_5b4;
    local_5b0 = a2;
    a2 = t4 + 174;
    local_5b4 = a2;
    a2 = local_48c;
    t4 = local_5c0;
    local_5b8 = a2;
    a2 = local_5c8;
    a2 = t4 + a2;
    t4 = local_5d0;

    /* fragment 749: StackAccess */
    local_5c0 = a2;
    a2 = t4 + 246;
    local_5d0 = a2;
    a2 = local_494;
    t4 = local_5d8;
    local_5c4 = a2;
    a2 = t4 + 250;
    local_5d8 = a2;
    a2 = local_498;
    local_5e0 = a2;
    t4 = local_5e8;
    a2 = local_5f0;
    t4 = t4 + a2;
    local_5e8 = t4;
    a2 = local_5f8;
    t4 = local_5e4;
    t4 = t4 + a2;
    local_5e4 = t4;
    a2 = local_608;
    t4 = local_600;
    t4 = t4 + a2;
    local_600 = t4;
    a2 = local_60c;
    t4 = local_610;
    t4 = t4 + a2;
    local_60c = t4;
    a2 = local_620;
    t4 = local_618;

    /* fragment 750: Arithmetic */
    t4 = t4 + a2;

    /* fragment 751: StackAccess */
    local_620 = t4;
    a2 = local_628;
    t4 = local_624;
    t4 = t4 + a2;
    local_628 = t4;
    a2 = local_630;
    t4 = local_62c;
    t4 = t4 + a2;
    local_630 = t4;
    a2 = local_634;
    t4 = local_638;
    t4 = t4 + a2;
    local_634 = t4;
    a2 = s7 >> 24;
    t4 = s7 & 255;
    t4 = t4 + a2;
    a2 = local_4d4;
    local_648 = t4;
    t4 = a2 & 255;
    local_650 = t4;
    t4 = a2 >> 16;
    local_658 = t4;
    t4 = local_640;
    a2 = local_430;
    t4 = t4 + 60;
    local_654 = t4;
    local_660 = t4;
    t4 = local_664;
    a2 = local_434;

    /* fragment 752: Arithmetic */
    t4 = t4 + 64;

    /* fragment 753: StackAccess */
    local_664 = t4;
    local_668 = t4;
    t4 = local_66c;
    a2 = local_508;
    t4 = t4 + 68;
    local_66c = t4;
    t4 = local_670;
    t4 = t4 + 72;
    local_670 = t4;
    t4 = local_674;
    t4 = t4 + 76;
    local_674 = t4;
    t4 = local_678;
    t4 = t4 + 80;
    local_678 = t4;
    t4 = local_67c;
    t4 = t4 + 196;
    local_67c = t4;
    t4 = local_680;
    t4 = t4 + 200;
    local_680 = t4;
    t4 = local_4e0;
    t4 = t4 + a2;
    local_4e0 = t4;
    a2 = local_514;
    t4 = local_510;
    t4 = t4 + a2;
    local_510 = t4;
    t4 = local_518;

    /* fragment 754: StackAccess */
    a2 = local_544;
    t4 = t4 + 23;
    local_518 = t4;
    t4 = local_53c;
    v1 = v1 + t4;
    local_53c = v1;
    v1 = local_438;
    local_540 = t4;
    v1 = local_43c;
    t4 = local_548;
    a2 = a2 + t4;
    local_544 = t4;
    t4 = local_54c;
    v1 = local_440;
    t0 = t0 + t4;
    local_548 = t0;
    t4 = local_550;
    v1 = local_444;
    local_54c = t0;
    t2 = t2 + t4;
    t4 = local_558;
    v1 = local_554;
    local_550 = t0;
    t4 = v1 + t4;
    v1 = local_448;

    /* fragment 755: StackAccess */
    v1 = local_55c;
    local_554 = t0;
    t6 = t6 + v1;
    v1 = local_44c;
    v1 = local_560;
    local_558 = t0;
    t8 = t8 + v1;
    v1 = local_450;
    v1 = local_564;
    local_55c = t0;
    s0 = s0 + v1;
    v1 = local_454;
    v1 = local_568;
    local_560 = t0;
    a1 = a1 + v1;
    v1 = local_458;
    v1 = local_45c;
    local_564 = t0;
    v1 = local_460;
    local_568 = t0;
    v1 = local_464;
    local_56c = t0;
    v1 = local_468;

    /* fragment 756: StackAccess */
    local_570 = t0;
    v1 = local_46c;
    local_574 = t0;
    local_578 = t0;
    v1 = local_470;
    v1 = local_580;
    local_57c = t0;
    t0 = v1 + 237;
    v1 = local_474;
    local_580 = t0;
    v1 = local_588;
    local_584 = t0;
    t0 = v1 + 241;
    v1 = local_478;
    local_588 = t0;
    local_58c = t0;
    v1 = local_590;
    t0 = local_594;
    t0 = v1 + t0;
    v1 = local_47c;
    local_590 = t0;
    local_594 = t0;
    v1 = local_59c;
    t0 = local_598;

    /* fragment 757: Arithmetic */
    t0 = t0 + v1;

    /* fragment 758: StackAccess */
    v1 = local_480;
    local_598 = t0;
    local_59c = t0;
    t0 = local_5a0;
    v1 = local_484;
    t0 = t0 + 162;
    local_5a0 = t0;
    local_5a4 = t0;
    t0 = local_4e4;
    v1 = local_5b0;
    local_5a8 = t0;
    t0 = local_5ac;
    t0 = t0 + v1;
    v1 = local_488;
    local_5ac = t0;
    local_5b0 = t0;
    t0 = local_5b4;
    v1 = local_5b8;
    t0 = t0 + v1;
    v1 = local_48c;
    local_5b4 = t0;
    local_5b8 = t0;
    t0 = local_5c0;
    v1 = local_490;
    t0 = t0 + 238;
    local_5c0 = t0;

    /* fragment 759: Arithmetic */
    t0 = (v1 >> 8) & 0xff;

    /* fragment 760: StackAccess */
    local_5c8 = t0;
    v1 = local_5c4;
    t0 = local_5d0;
    t0 = t0 + v1;
    local_5c4 = t0;
    t0 = local_4e8;
    v1 = local_5e0;
    local_5d0 = t0;
    t0 = local_5d8;
    t0 = t0 + v1;
    v1 = local_494;
    local_5e0 = t0;
    local_5d8 = t0;
    t0 = local_5e8;
    v1 = local_498;
    t0 = t0 + 27;
    local_5f0 = t0;
    local_5e8 = t0;
    t0 = local_5e4;
    v1 = local_49c;
    t0 = t0 + 31;
    local_5f8 = t0;
    local_5e4 = t0;
    t0 = local_600;
    v1 = local_4a0;
    t0 = t0 + 35;
    local_608 = t0;

    /* fragment 761: Arithmetic */
    t0 = (v1 >> 8) & 0xff;

    /* fragment 762: StackAccess */
    v1 = local_4a4;
    local_600 = t0;
    local_610 = t0;
    t0 = local_60c;
    v1 = local_4a8;
    t0 = t0 + 39;
    local_60c = t0;
    local_618 = t0;
    t0 = local_620;
    v1 = local_4ac;
    t0 = t0 + 43;
    local_620 = t0;
    local_624 = t0;
    t0 = local_628;
    v1 = local_4b0;
    t0 = t0 + 47;
    local_628 = t0;
    local_62c = t0;
    t0 = local_630;
    v1 = local_4b4;
    t0 = t0 + 51;
    local_630 = t0;
    local_638 = t0;
    t0 = local_634;
    v1 = local_4b8;

    /* fragment 763: Arithmetic */
    t0 = t0 + 55;

    /* fragment 764: StackAccess */
    local_634 = t0;
    local_640 = t0;
    t0 = local_648;
    v1 = local_658;
    t0 = t0 + 59;
    local_648 = t0;
    t0 = local_650;
    t0 = t0 + v1;
    local_650 = t0;
    v1 = local_660;
    t0 = local_654;
    t0 = t0 + v1;
    v1 = local_430;
    local_658 = t0;
    local_654 = t0;
    v1 = local_668;
    t0 = local_664;
    t0 = t0 + v1;
    local_660 = t0;
    v1 = local_434;
    local_664 = t0;
    t0 = local_66c;
    t0 = t0 + v1;
    local_668 = t0;
    t0 = local_670;

    /* fragment 765: Arithmetic */
    t0 = t0 + v1;

    /* fragment 766: StackAccess */
    local_66c = t0;
    t0 = local_674;
    t0 = t0 + v1;
    local_670 = t0;
    t0 = local_678;
    t0 = t0 + v1;
    local_674 = t0;
    t0 = local_67c;
    t0 = t0 + v1;
    local_678 = t0;
    t0 = local_680;
    t0 = t0 + v1;
    local_67c = t0;
    t0 = local_4e0;
    v1 = local_4cc;
    t0 = t0 + 158;
    local_4e0 = t0;
    local_508 = t0;
    t0 = local_510;
    v1 = local_4d0;
    t0 = t0 + 3;
    local_510 = t0;
    local_514 = t0;
    t0 = local_518;

    /* fragment 767: Arithmetic */
    v1 = (a0 >> 8) & 0xff;
    t0 = t0 + v1;

    /* fragment 768: StackAccess */
    local_518 = t0;
    v1 = local_53c;
    t0 = local_540;
    t0 = v1 + t0;
    local_53c = t0;
    t0 = local_544;
    v1 = local_548;
    a2 = a2 + t0;
    t0 = local_54c;
    a2 = a2 & 1023;
    a2 = a2 << 20;
    t0 = v1 + t0;
    v1 = local_550;
    t0 = t0 & 1023;
    t0 = t0 << 20;
    t2 = t2 + v1;
    v1 = local_554;
    t2 = t2 & 1023;
    t2 = t2 << 20;
    t4 = t4 + v1;
    v1 = local_558;
    t4 = t4 & 1023;
    t4 = t4 << 20;
    t6 = t6 + v1;
    v1 = local_55c;
    t6 = t6 & 1023;
    t6 = t6 << 20;
    t8 = t8 + v1;
    v1 = local_560;
    t8 = t8 & 1023;

    /* fragment 769: Arithmetic */
    t8 = t8 << 20;
    s0 = s0 + v1;

    /* fragment 770: StackAccess */
    v1 = local_564;
    s0 = s0 & 1023;
    s0 = s0 << 20;
    v1 = a1 + v1;
    local_540 = v1;
    v1 = local_568;
    a3 = a3 + v1;
    v1 = local_45c;
    v1 = local_56c;
    local_544 = a1;
    t3 = t3 + v1;
    v1 = local_460;
    v1 = local_570;
    local_548 = a1;
    t7 = t7 + v1;
    v1 = local_464;
    v1 = local_574;
    local_54c = a1;
    a1 = t1 + v1;
    v1 = local_468;
    local_550 = a1;
    a1 = local_584;
    v1 = local_578;
    local_554 = t1;
    t5 = t5 + v1;
    v1 = local_46c;

    /* fragment 771: Arithmetic */
    t1 = (v1 >> 16) & 0xff;

    /* fragment 772: StackAccess */
    v1 = local_57c;
    local_558 = t1;
    t9 = t9 + v1;
    v1 = local_470;
    v1 = local_580;
    local_55c = t1;
    t1 = v1 + a1;
    v1 = local_474;
    a1 = local_588;
    local_560 = t1;
    v1 = local_58c;
    local_564 = t1;
    t1 = a1 + v1;
    local_568 = t1;
    v1 = local_478;
    a1 = local_590;
    v1 = local_594;
    local_56c = t1;
    t1 = a1 + v1;
    a1 = local_598;
    v1 = local_59c;
    local_570 = t1;
    t1 = a1 + v1;
    a1 = local_5a0;
    v1 = local_5a4;
    local_574 = t1;
    t1 = a1 + v1;

    /* fragment 773: StackAccess */
    v1 = local_484;
    local_578 = t1;
    a1 = local_5a8;
    v1 = local_4e4;
    local_57c = t1;
    local_580 = t1;
    v1 = local_5b0;
    t1 = a1 + 166;
    a1 = local_5ac;
    local_584 = t1;
    t1 = a1 + v1;
    a1 = local_5b4;
    v1 = local_5b8;
    local_588 = t1;
    t1 = a1 + v1;
    a1 = local_5c0;
    v1 = local_5c8;
    local_58c = t1;
    t1 = a1 + v1;
    v1 = local_490;
    local_590 = t1;
    a1 = local_5d0;
    v1 = local_4e8;
    local_594 = t1;
    local_598 = t1;
    t1 = a1 + 242;

    /* fragment 774: StackAccess */
    local_59c = t1;
    a1 = local_5c4;
    v1 = local_5d8;
    t1 = a1 + v1;
    a1 = local_5e0;
    v1 = local_5e8;
    local_5a0 = t1;
    t1 = a1 + v1;
    v1 = local_5e4;
    a1 = local_5f0;
    local_5a4 = t1;
    a1 = a1 + v1;
    v1 = local_49c;
    local_5a8 = a1;
    local_5ac = a1;
    v1 = local_600;
    a1 = local_5f8;
    a1 = a1 + v1;
    v1 = local_4a0;
    local_5b0 = a1;
    local_5b4 = a1;
    v1 = local_610;
    a1 = local_608;
    a1 = a1 + v1;
    v1 = local_4a4;
    local_5b8 = a1;
    local_5c0 = a1;

    /* fragment 775: StackAccess */
    v1 = local_618;
    a1 = local_60c;
    t1 = a1 + v1;
    v1 = local_4a8;
    local_5c8 = t1;
    local_5d0 = a1;
    v1 = local_624;
    a1 = local_620;
    a1 = a1 + v1;
    v1 = local_4ac;
    local_5c4 = a1;
    local_5d8 = a1;
    a1 = local_628;
    v1 = local_62c;
    t1 = a1 + v1;
    v1 = local_4b0;
    local_5e0 = t1;
    local_5e8 = a1;
    v1 = local_638;
    a1 = local_630;
    a1 = a1 + v1;
    v1 = local_4b4;
    local_5f0 = a1;
    local_5e4 = a1;
    v1 = local_640;
    a1 = local_634;

    /* fragment 776: Arithmetic */
    t1 = a1 + v1;

    /* fragment 777: StackAccess */
    v1 = local_4b8;
    local_5f8 = t1;
    local_600 = a1;
    a1 = local_648;
    a1 = a1 + v1;
    local_608 = a1;
    v1 = local_4d4;
    a1 = local_650;
    t1 = a1 + 63;
    local_60c = a1;
    v1 = local_654;
    a1 = local_658;
    local_610 = t1;
    a1 = a1 + v1;
    local_618 = a1;
    v1 = local_664;
    a1 = local_660;
    a1 = a1 + v1;
    local_620 = a1;
    a1 = local_668;
    a1 = a1 + v1;
    local_624 = a1;
    a1 = local_66c;
    a1 = a1 + v1;
    local_628 = a1;

    /* fragment 778: StackAccess */
    a1 = local_670;
    v1 = a1 + v1;
    local_62c = v1;
    a1 = local_674;
    t1 = local_508;
    a1 = a1 + v1;
    local_630 = a1;
    a1 = local_678;
    v1 = a1 + v1;
    a1 = local_67c;
    local_638 = v1;
    a1 = a1 + v1;
    local_634 = a1;
    a1 = local_4e0;
    v1 = 2147614720;
    a1 = a1 + t1;
    local_4e0 = a1;
    t1 = local_514;
    a1 = local_510;
    a1 = a1 + t1;
    local_508 = a1;
    a1 = local_518;
    a1 = a1 + t1;
    local_510 = a1;
    a1 = local_53c;

    /* fragment 779: StackAccess */
    t1 = local_540;
    a1 = a1 & 1023;
    local_514 = a1;
    a1 = local_544;
    t1 = t1 & 1023;
    local_518 = t1;
    a3 = a3 + a1;
    a1 = local_548;
    t1 = local_554;
    a3 = a3 << 20;
    t3 = t3 + a1;
    a1 = local_54c;
    t3 = t3 << 20;
    t7 = t7 + a1;
    a1 = local_550;
    t7 = t7 << 20;
    t1 = a1 + t1;
    a1 = local_558;
    local_540 = t1;
    t1 = local_564;
    t5 = t5 + a1;
    a1 = local_55c;
    t5 = t5 << 20;
    t9 = t9 + a1;
    a1 = local_560;
    t9 = t9 << 20;
    a1 = a1 + t1;
    local_544 = a1;
    t1 = local_568;
    a1 = local_56c;

    /* fragment 780: Arithmetic */
    a1 = t1 + a1;

    /* fragment 781: StackAccess */
    local_548 = a1;
    t1 = local_570;
    a1 = t1 & 1023;
    t1 = local_574;
    local_54c = a1;
    a1 = t1 & 1023;
    local_550 = a1;
    t1 = local_578;
    a1 = local_57c;
    a1 = t1 + a1;
    local_554 = a1;
    t1 = local_580;
    a1 = local_584;
    a1 = t1 + a1;
    t1 = local_588;
    local_558 = a1;
    a1 = t1 & 1023;
    t1 = local_58c;
    local_55c = a1;
    a1 = local_594;
    t1 = t1 & 1023;
    local_560 = t1;
    t1 = local_590;
    t1 = t1 + a1;
    local_564 = t1;
    a1 = local_59c;
    t1 = local_598;
    t1 = t1 + a1;
    local_568 = t1;
    t1 = local_5a0;

    /* fragment 782: StackAccess */
    a1 = local_50c;
    t1 = t1 & 1023;
    local_56c = t1;
    t1 = local_5a4;
    t1 = t1 & 1023;
    local_570 = t1;
    t1 = a1 + 254;
    local_574 = t1;
    a1 = local_5ac;
    t1 = local_5a8;
    a1 = t1 + a1;
    local_578 = a1;
    t1 = local_5b0;
    a1 = local_5b4;
    a1 = t1 + a1;
    local_57c = a1;
    t1 = local_5b8;
    a1 = local_5c0;
    a1 = t1 + a1;
    local_580 = a1;
    t1 = local_5c8;
    a1 = local_5d0;
    a1 = t1 + a1;
    local_584 = a1;
    t1 = local_5c4;
    a1 = local_5d8;
    a1 = t1 + a1;
    local_588 = a1;
    t1 = local_5e0;
    a1 = local_5e8;

    /* fragment 783: Arithmetic */
    a1 = t1 + a1;

    /* fragment 784: StackAccess */
    local_58c = a1;
    t1 = local_5f0;
    a1 = local_5e4;
    a1 = t1 + a1;
    local_590 = a1;
    t1 = local_5f8;
    a1 = local_600;
    a1 = t1 + a1;
    t1 = local_608;
    local_594 = a1;
    a1 = t1 + a1;
    local_598 = a1;
    t1 = local_610;
    a1 = local_60c;
    a1 = t1 + a1;
    t1 = local_618;
    local_59c = a1;
    a1 = t1 & 1023;
    t1 = local_620;
    local_5a0 = a1;
    a1 = t1 & 1023;
    t1 = local_624;
    local_5a4 = a1;
    a1 = t1 & 1023;
    t1 = local_628;
    local_5a8 = a1;
    a1 = t1 & 1023;
    t1 = local_62c;
    local_5ac = a1;

    /* fragment 785: Arithmetic */
    a1 = t1 & 1023;

    /* fragment 786: StackAccess */
    local_5b0 = a1;
    t1 = local_630;
    local_53c = t2;
    t2 = 2147614720;
    a1 = t1 & 1023;
    t1 = local_638;
    local_5b4 = a1;
    t2 = t2 | 668;
    a1 = t1 & 1023;
    t1 = local_634;
    local_5b8 = a1;
    a1 = t1 & 1023;
    t1 = local_4e0;
    local_5c0 = a1;
    a1 = t1 << 20;
    t1 = local_508;
    local_4e0 = a1;
    a1 = t1 << 20;
    t1 = local_510;
    local_508 = a1;
    a1 = t1 << 20;
    t1 = local_514;
    local_510 = a1;
    a1 = t1 << 20;
    t1 = local_540;
    local_514 = a1;
    a1 = local_518;
    t1 = t1 << 20;
    local_540 = t1;
    t1 = local_544;

    /* fragment 787: Arithmetic */
    a1 = a1 << 20;
    t1 = t1 << 20;

    /* fragment 788: StackAccess */
    local_544 = t1;
    t1 = local_548;
    t1 = t1 << 20;
    local_548 = t1;
    t1 = local_54c;
    t1 = t1 << 20;
    local_54c = t1;
    t1 = local_550;
    t1 = t1 << 20;
    local_550 = t1;
    t1 = local_554;
    t1 = t1 << 20;
    local_554 = t1;
    t1 = local_558;
    t1 = t1 << 20;
    local_558 = t1;
    t1 = local_55c;
    t1 = t1 << 20;
    local_55c = t1;
    t1 = local_560;
    t1 = t1 << 20;
    local_560 = t1;
    t1 = local_564;
    t1 = t1 << 20;
    local_564 = t1;
    t1 = local_568;
    t1 = t1 << 20;
    local_568 = t1;
    t1 = local_56c;
    t1 = t1 << 20;

    /* fragment 789: StackAccess */
    local_56c = t1;
    t1 = local_570;
    t1 = t1 << 20;
    local_570 = t1;
    t1 = local_574;
    t1 = t1 << 20;
    local_574 = t1;
    t1 = local_578;
    t1 = t1 << 20;
    local_578 = t1;
    t1 = local_57c;
    t1 = t1 << 20;
    local_57c = t1;
    t1 = local_580;
    t1 = t1 << 20;
    local_580 = t1;
    t1 = local_584;
    t1 = t1 << 20;
    local_584 = t1;
    t1 = local_588;
    t1 = t1 << 20;
    local_588 = t1;
    t1 = local_58c;
    t1 = t1 << 20;
    local_58c = t1;
    t1 = local_590;
    t1 = t1 << 20;
    local_590 = t1;
    t1 = local_594;
    t1 = t1 << 20;

    /* fragment 790: StackAccess */
    local_594 = t1;
    t1 = local_598;
    t1 = t1 << 20;
    local_598 = t1;
    t1 = local_59c;
    t1 = t1 << 20;
    local_59c = t1;
    t1 = local_5a0;
    t1 = t1 << 20;
    local_5a0 = t1;
    t1 = local_5a4;
    t1 = t1 << 20;
    local_5a4 = t1;
    t1 = local_5a8;
    t1 = t1 << 20;
    local_5a8 = t1;
    t1 = local_5ac;
    t1 = t1 << 20;
    local_5ac = t1;
    t1 = local_5b0;
    t1 = t1 << 20;
    local_5b0 = t1;
    t1 = local_5b4;
    t1 = t1 << 20;
    local_5b4 = t1;
    t1 = local_5b8;
    t1 = t1 << 20;
    local_5b8 = t1;
    t1 = local_5c0;
    t1 = t1 << 20;

    /* fragment 791: StackAccess */
    local_5c0 = t1;
    t1 = local_4e0;
    t1 = t1 | t2;
    local_4e0 = t1;
    t1 = local_508;
    t2 = 2147614720;
    t2 = t2 | 768;
    t2 = t1 | t2;
    t1 = local_510;
    local_508 = t2;
    t2 = 2147614720;
    t2 = t2 | 788;
    t2 = t1 | t2;
    t1 = local_514;
    local_510 = t2;
    t2 = 2147614720;
    t2 = t2 | 432;
    t2 = t1 | t2;
    local_514 = t2;
    t2 = 2147614720;
    t2 = t2 | 436;
    a2 = a2 | t2;
    t2 = 2147614720;
    t2 = t2 | 440;
    t0 = t0 | t2;
    local_518 = t0;
    t0 = local_53c;
    t2 = 2147614720;
    t2 = t2 | 444;
    t2 = t0 | t2;

    /* fragment 792: ConstantLoad */
    t0 = 0x800201c0;

    /* fragment 793: StackAccess */
    local_53c = t0;
    t0 = 2147614720;
    t0 = t0 | 468;
    a3 = a3 | t0;
    t0 = 2147614720;
    t0 = t0 | 472;
    t3 = t3 | t0;
    t0 = 2147614720;
    a1 = local_540;
    t0 = t0 | 476;
    t7 = t7 | t0;
    t0 = 2147614720;
    t0 = t0 | 480;
    t1 = a1 | t0;
    t0 = 2147614720;
    t0 = t0 | 484;
    t5 = t5 | t0;
    t0 = 2147614720;
    a1 = local_544;
    t0 = t0 | 488;
    t9 = t9 | t0;
    t0 = 2147614720;
    t0 = t0 | 492;
    t0 = a1 | t0;
    a1 = local_548;
    local_540 = t0;
    t0 = 2147614720;
    t0 = t0 | 496;
    t0 = a1 | t0;
    local_544 = t0;

    /* fragment 794: StackAccess */
    a1 = local_54c;
    t0 = 2147614720;
    t0 = t0 | 500;
    t0 = a1 | t0;
    a1 = local_550;
    local_548 = t0;
    t0 = 2147614720;
    t0 = t0 | 504;
    t0 = a1 | t0;
    a1 = local_554;
    local_54c = t0;
    t0 = 2147614720;
    t0 = t0 | 672;
    t0 = a1 | t0;
    a1 = local_558;
    local_550 = t0;
    t0 = 2147614720;
    t0 = t0 | 676;
    t0 = a1 | t0;
    a1 = local_55c;
    local_554 = t0;
    t0 = 2147614720;
    t0 = t0 | 680;
    t0 = a1 | t0;
    a1 = local_560;
    local_558 = t0;
    t0 = 2147614720;
    t0 = t0 | 684;
    t0 = a1 | t0;
    a1 = local_564;

    /* fragment 795: StackAccess */
    local_55c = t0;
    t0 = 2147614720;
    t0 = t0 | 748;
    t0 = a1 | t0;
    a1 = local_568;
    local_560 = t0;
    t0 = 2147614720;
    t0 = t0 | 752;
    t0 = a1 | t0;
    a1 = local_56c;
    local_564 = t0;
    t0 = 2147614720;
    t0 = t0 | 756;
    t0 = a1 | t0;
    a1 = local_570;
    local_568 = t0;
    t0 = 2147614720;
    t0 = t0 | 760;
    a1 = a1 | t0;
    local_56c = a1;
    a1 = local_574;
    t0 = 2147614720;
    t0 = t0 | 764;
    a1 = a1 | t0;
    local_570 = a1;
    a1 = local_578;
    t0 = 2147614720;
    t0 = t0 | 792;
    a1 = a1 | t0;
    local_574 = a1;

    /* fragment 796: StackAccess */
    a1 = local_57c;
    t0 = 2147614720;
    t0 = t0 | 796;
    a1 = a1 | t0;
    local_578 = a1;
    a1 = local_580;
    t0 = 2147614720;
    t0 = t0 | 800;
    a1 = a1 | t0;
    local_57c = a1;
    a1 = local_584;
    t0 = 2147614720;
    t0 = t0 | 804;
    a1 = a1 | t0;
    local_580 = a1;
    a1 = local_588;
    t0 = 2147614720;
    t0 = t0 | 808;
    a1 = a1 | t0;
    local_584 = a1;
    a1 = local_58c;
    t0 = 2147614720;
    t0 = t0 | 812;
    a1 = a1 | t0;
    local_588 = a1;
    a1 = local_590;
    t0 = 2147614720;
    t0 = t0 | 816;
    a1 = a1 | t0;
    local_58c = a1;

    /* fragment 797: StackAccess */
    a1 = local_594;
    t0 = 2147614720;
    t0 = t0 | 820;
    a1 = a1 | t0;
    local_590 = a1;
    a1 = local_598;
    t0 = 2147614720;
    t0 = t0 | 824;
    a1 = a1 | t0;
    local_594 = a1;
    a1 = local_59c;
    t0 = 2147614720;
    t0 = t0 | 828;
    a1 = a1 | t0;
    local_598 = a1;
    a1 = local_5a0;
    t0 = 2147614720;
    t0 = t0 | 60;
    a1 = a1 | t0;
    local_59c = a1;
    a1 = local_5a4;
    t0 = 2147614720;
    t0 = t0 | 64;
    a1 = a1 | t0;
    local_5a0 = a1;
    a1 = local_5a8;
    t0 = 2147614720;
    t0 = t0 | 68;
    a1 = a1 | t0;
    local_5a4 = a1;

    /* fragment 798: StackAccess */
    a1 = local_5ac;
    t0 = 2147614720;
    t0 = t0 | 72;
    a1 = a1 | t0;
    local_5a8 = a1;
    a1 = local_5b0;
    t0 = 2147614720;
    t0 = t0 | 76;
    a1 = a1 | t0;
    local_5ac = a1;
    a1 = local_5b4;
    t0 = 2147614720;
    t0 = t0 | 80;
    a1 = a1 | t0;
    local_5b0 = a1;
    a1 = local_5b8;
    t0 = 2147614720;
    t0 = t0 | 196;
    a1 = a1 | t0;
    local_5b4 = a1;
    a1 = local_5c0;
    t0 = 2147614720;
    t0 = t0 | 200;
    a1 = a1 | t0;
    t0 = local_4cc;
    *(uint32_t *)((char *)v0 + 0) = t0;
    t0 = local_4e0;
    *(uint32_t *)((char *)v0 + 4) = t0;
    t0 = local_4d0;
    *(uint32_t *)((char *)v0 + 8) = t0;

    /* fragment 799: StackAccess */
    t0 = local_508;
    *(uint32_t *)((char *)v0 + 12) = t0;
    *(uint32_t *)((char *)v0 + 16) = a0;
    t0 = local_510;
    a0 = local_438;
    *(uint32_t *)((char *)v0 + 20) = t0;
    *(uint32_t *)((char *)v0 + 24) = a0;
    t0 = local_514;
    a0 = local_43c;
    *(uint32_t *)((char *)v0 + 28) = t0;
    *(uint32_t *)((char *)v0 + 32) = a0;
    a0 = local_440;
    *(uint32_t *)((char *)v0 + 36) = a2;
    *(uint32_t *)((char *)v0 + 40) = a0;
    a0 = local_518;
    *(uint32_t *)((char *)v0 + 44) = a0;
    a0 = local_444;
    *(uint32_t *)((char *)v0 + 48) = a0;
    a0 = local_448;
    *(uint32_t *)((char *)v0 + 52) = t2;
    t2 = local_53c;
    *(uint32_t *)((char *)v0 + 56) = a0;
    a0 = local_44c;
    *(uint32_t *)((char *)v0 + 60) = t4;
    *(uint32_t *)((char *)v0 + 64) = a0;
    a0 = local_450;
    *(uint32_t *)((char *)v0 + 68) = t6;
    *(uint32_t *)((char *)v0 + 72) = a0;
    a0 = local_454;
    *(uint32_t *)((char *)v0 + 76) = t8;

    /* fragment 800: MemoryAccess */
    *(uint32_t *)((char *)v0 + 80) = a0;
    a0 = local_458;
    *(uint32_t *)((char *)v0 + 84) = s0;
    *(uint32_t *)((char *)v0 + 88) = a0;
    *(uint32_t *)((char *)v0 + 92) = t2;
    a2 = local_45c;
    a0 = local_47c;
    *(uint32_t *)((char *)v0 + 96) = a2;
    a2 = local_460;
    *(uint32_t *)((char *)v0 + 100) = a3;
    a3 = local_468;
    *(uint32_t *)((char *)v0 + 104) = a2;
    a2 = local_464;
    *(uint32_t *)((char *)v0 + 108) = t3;
    *(uint32_t *)((char *)v0 + 112) = a2;
    *(uint32_t *)((char *)v0 + 116) = t7;
    *(uint32_t *)((char *)v0 + 120) = a3;
    a3 = local_46c;
    *(uint32_t *)((char *)v0 + 124) = t1;
    t1 = local_540;
    *(uint32_t *)((char *)v0 + 128) = a3;
    a3 = local_470;
    *(uint32_t *)((char *)v0 + 132) = t5;
    *(uint32_t *)((char *)v0 + 136) = a3;
    a3 = local_474;
    *(uint32_t *)((char *)v0 + 140) = t9;
    *(uint32_t *)((char *)v0 + 144) = a3;
    *(uint32_t *)((char *)v0 + 148) = t1;
    a3 = local_478;
    t1 = local_544;

    /* fragment 801: MemoryAccess */
    *(uint32_t *)((char *)v0 + 152) = a3;
    *(uint32_t *)((char *)v0 + 156) = t1;
    *(uint32_t *)((char *)v0 + 160) = a0;
    t1 = local_548;
    a0 = local_480;
    *(uint32_t *)((char *)v0 + 164) = t1;
    *(uint32_t *)((char *)v0 + 168) = a0;
    t1 = local_54c;
    a3 = local_484;
    t0 = local_4e4;
    *(uint32_t *)((char *)v0 + 172) = t1;
    t1 = local_550;
    *(uint32_t *)((char *)v0 + 176) = a3;
    a0 = local_488;
    *(uint32_t *)((char *)v0 + 180) = t1;
    t1 = local_554;
    *(uint32_t *)((char *)v0 + 184) = t0;
    a3 = local_490;
    *(uint32_t *)((char *)v0 + 188) = t1;
    t1 = local_558;
    *(uint32_t *)((char *)v0 + 192) = a0;
    a0 = local_48c;
    *(uint32_t *)((char *)v0 + 196) = t1;
    t1 = local_55c;
    *(uint32_t *)((char *)v0 + 200) = a0;
    t0 = local_4e8;
    *(uint32_t *)((char *)v0 + 204) = t1;
    t1 = local_560;
    *(uint32_t *)((char *)v0 + 208) = a3;
    a0 = local_494;

    /* fragment 802: MemoryAccess */
    *(uint32_t *)((char *)v0 + 212) = t1;
    t1 = local_564;
    *(uint32_t *)((char *)v0 + 216) = t0;
    *(uint32_t *)((char *)v0 + 220) = t1;
    *(uint32_t *)((char *)v0 + 224) = a0;
    t1 = local_568;
    a0 = local_498;
    *(uint32_t *)((char *)v0 + 228) = t1;
    *(uint32_t *)((char *)v0 + 232) = a0;
    t1 = local_56c;
    t0 = local_50c;
    a3 = local_49c;
    *(uint32_t *)((char *)v0 + 236) = t1;
    *(uint32_t *)((char *)v0 + 240) = t0;
    t0 = local_570;
    *(uint32_t *)((char *)v0 + 244) = t0;
    *(uint32_t *)((char *)v0 + 248) = a3;
    t0 = local_574;
    a3 = local_4a0;
    *(uint32_t *)((char *)v0 + 252) = t0;
    *(uint32_t *)((char *)v0 + 256) = a3;
    t0 = local_578;
    a3 = local_4a4;
    *(uint32_t *)((char *)v0 + 260) = t0;
    *(uint32_t *)((char *)v0 + 264) = a3;
    t0 = local_57c;
    a3 = local_4a8;
    *(uint32_t *)((char *)v0 + 268) = t0;
    *(uint32_t *)((char *)v0 + 272) = a3;
    t0 = local_580;

    /* fragment 803: StackAccess */
    a3 = local_4ac;
    *(uint32_t *)((char *)v0 + 276) = t0;
    *(uint32_t *)((char *)v0 + 280) = a3;
    t0 = local_584;
    a3 = local_4b0;
    *(uint32_t *)((char *)v0 + 284) = t0;
    *(uint32_t *)((char *)v0 + 288) = a3;
    t0 = local_588;
    a3 = local_4b4;
    *(uint32_t *)((char *)v0 + 292) = t0;
    *(uint32_t *)((char *)v0 + 296) = a3;
    t0 = local_58c;
    a3 = local_4b8;
    a2 = local_4d4;
    *(uint32_t *)((char *)v0 + 300) = t0;
    *(uint32_t *)((char *)v0 + 304) = a3;
    a3 = local_590;
    a0 = local_430;
    *(uint32_t *)((char *)v0 + 308) = a3;
    a3 = local_594;
    *(uint32_t *)((char *)v0 + 312) = s7;
    *(uint32_t *)((char *)v0 + 316) = a3;
    *(uint32_t *)((char *)v0 + 320) = a2;
    a2 = local_598;
    *(uint32_t *)((char *)v0 + 324) = a2;
    *(uint32_t *)((char *)v0 + 328) = a0;
    a2 = local_59c;
    a0 = local_434;
    *(uint32_t *)((char *)v0 + 332) = a2;
    *(uint32_t *)((char *)v0 + 336) = a0;

    /* fragment 804: StackAccess */
    a0 = local_5a0;
    *(uint32_t *)((char *)v0 + 340) = a0;
    a0 = local_5a4;
    *(uint32_t *)((char *)v0 + 344) = s6;
    *(uint32_t *)((char *)v0 + 348) = a0;
    a0 = local_5a8;
    *(uint32_t *)((char *)v0 + 352) = s5;
    *(uint32_t *)((char *)v0 + 356) = a0;
    a0 = local_5ac;
    *(uint32_t *)((char *)v0 + 360) = s4;
    *(uint32_t *)((char *)v0 + 364) = a0;
    a0 = local_5b0;
    *(uint32_t *)((char *)v0 + 368) = s3;
    *(uint32_t *)((char *)v0 + 372) = a0;
    a0 = local_5b4;
    *(uint32_t *)((char *)v0 + 376) = s2;
    a2 = local_40c;
    *(uint32_t *)((char *)v0 + 380) = a0;
    t3 = local_3d0;
    *(uint32_t *)((char *)v0 + 384) = s1;
    *(uint32_t *)((char *)v0 + 388) = a1;
    a1 = local_4bc;
    s0 = local_3d0;
    a0 = local_4d8;
    s6 = a1 & 255;
    t4 = a1 >> 24;
    t2 = a2 >> 24;
    a1 = t3 >> 24;
    a2 = local_410;
    a1 = s0 + a1;

    /* fragment 805: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 806: Arithmetic */
    s7 = a0 & 255;
    t5 = a0 >> 24;
    t1 = a2 >> 24;

    /* fragment 807: StackAccess */
    a2 = local_414;
    t5 = s7 + t5;
    s0 = local_410;
    t0 = a2 >> 24;
    a2 = local_418;
    s5 = local_40c;
    t4 = s6 + t4;
    s0 = local_414;
    a3 = a2 >> 24;
    t6 = local_3dc;
    a2 = local_3cc;
    s4 = local_410;
    s1 = local_3cc;
    t3 = local_3d4;
    t8 = local_3dc;
    t2 = s5 + t2;
    s0 = local_418;
    t6 = t6 >> 24;
    a2 = a2 >> 24;
    s3 = local_414;
    s2 = local_418;
    t9 = local_3d4;
    t7 = local_3d8;
    *(uint32_t *)((char *)v0 + 392) = a0;
    t1 = s4 + t1;
    a0 = t3 >> 24;

    /* fragment 808: StackAccess */
    t3 = local_3d8;
    a2 = s1 + a2;
    t8 = t8 + t6;
    s1 = local_4bc;
    t6 = local_4d8;
    s0 = local_3cc;
    t0 = s3 + t0;
    t3 = t3 >> 24;
    s0 = local_3d0;
    a3 = s2 + a3;
    t3 = t7 + t3;
    t5 = t5 + 204;
    s0 = local_3d4;
    t7 = t5 + t7;
    t4 = t4 + 208;
    t5 = local_4d8;
    t6 = t4 + t6;
    s1 = local_4ec;
    a0 = t9 + a0;
    local_434 = t9;
    local_430 = s1;
    t5 = t7 + t5;
    s1 = local_434;

    /* fragment 809: StackAccess */
    t7 = local_4ec;
    t9 = local_3dc;
    a0 = a0 + 108;
    s0 = local_3d8;
    a0 = a0 + s1;
    t4 = t6 + t4;
    s1 = local_3d4;
    t7 = local_430;
    t8 = t8 + 116;
    a3 = a3 + 96;
    a2 = a2 + 100;
    a1 = a1 + 104;
    t9 = t8 + t9;
    a3 = a3 + s4;
    a2 = a2 + s3;
    s4 = local_418;
    s3 = local_3cc;
    a1 = a1 + s2;
    t8 = local_3dc;
    s2 = local_3d0;
    t7 = t7 + 192;
    t5 = t5 & 1023;
    t2 = t2 + 84;
    t3 = t3 + 112;
    a0 = a0 + s1;
    t2 = t2 + s7;

    /* fragment 810: Arithmetic */
    s1 = t6 + t7;

    /* fragment 811: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 812: Arithmetic */
    t7 = v1 + 204;
    t3 = t3 + s0;
    t6 = t5 << 20;

    /* fragment 813: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 814: Arithmetic */
    t6 = t6 | t7;
    s4 = (s4 >> 16) & 0xff;
    s3 = (s3 >> 16) & 0xff;
    s2 = (s2 >> 16) & 0xff;
    t8 = (t8 >> 16) & 0xff;

    /* fragment 815: MemoryAccess */
    *(uint32_t *)((char *)v0 + 396) = t6;
    a3 = a3 + s4;
    a2 = a2 + s3;
    a1 = a1 + s2;
    t8 = t9 + t8;
    t6 = local_4bc;
    t7 = local_4ec;
    t4 = t4 & 1023;
    t1 = t1 + 88;
    t9 = a3 & 1023;
    t1 = t1 + s6;
    s6 = local_410;
    a3 = a2 & 1023;
    t5 = t4 << 20;
    a2 = a1 & 1023;
    t4 = s1 << 20;
    a1 = a0 & 1023;
    s1 = v1 + 192;
    a0 = t8 & 1023;
    t8 = v1 + 208;
    t5 = t5 | t8;
    t4 = t4 | s1;
    t2 = t2 + s7;
    t3 = t3 + s0;
    *(uint32_t *)((char *)v0 + 400) = t6;
    t2 = t2 & 1023;
    *(uint32_t *)((char *)v0 + 404) = t5;
    s0 = t3 & 1023;

    /* fragment 816: MemoryAccess */
    *(uint32_t *)((char *)v0 + 408) = t7;
    t0 = t0 + 92;
    *(uint32_t *)((char *)v0 + 412) = t4;
    t4 = local_40c;
    s2 = v1 + 84;
    t0 = t0 + s5;
    t3 = t2 << 20;
    s5 = local_414;
    s0 = s0 << 20;
    local_430 = s0;
    t3 = t3 | s2;
    t1 = t1 + s6;
    t8 = local_430;
    t1 = t1 & 1023;
    *(uint32_t *)((char *)v0 + 416) = t4;
    *(uint32_t *)((char *)v0 + 420) = t3;
    t3 = local_410;
    s3 = v1 + 88;
    t2 = t1 << 20;
    t2 = t2 | s3;
    t0 = t0 + s5;
    *(uint32_t *)((char *)v0 + 424) = t3;
    t0 = t0 & 1023;
    *(uint32_t *)((char *)v0 + 428) = t2;
    t2 = local_414;
    s4 = v1 + 92;
    t1 = t0 << 20;
    t1 = t1 | s4;

    /* fragment 817: MemoryAccess */
    *(uint32_t *)((char *)v0 + 432) = t2;
    *(uint32_t *)((char *)v0 + 436) = t1;
    t1 = local_418;
    t0 = t9 << 20;
    t9 = v1 + 96;
    t0 = t0 | t9;
    *(uint32_t *)((char *)v0 + 440) = t1;
    *(uint32_t *)((char *)v0 + 444) = t0;
    t0 = local_3cc;
    s5 = v1 + 100;
    a3 = a3 << 20;
    a3 = a3 | s5;
    *(uint32_t *)((char *)v0 + 448) = t0;
    *(uint32_t *)((char *)v0 + 452) = a3;
    a3 = local_3d0;
    s6 = v1 + 104;
    a2 = a2 << 20;
    a2 = a2 | s6;
    *(uint32_t *)((char *)v0 + 456) = a3;
    t9 = 2147614720;
    *(uint32_t *)((char *)v0 + 460) = a2;
    a2 = local_3d4;
    t9 = t9 | 108;
    a1 = a1 << 20;
    a1 = a1 | t9;
    *(uint32_t *)((char *)v0 + 464) = a2;
    *(uint32_t *)((char *)v0 + 468) = a1;
    a1 = local_3d8;
    s0 = v1 + 112;
    s0 = t8 | s0;

    /* fragment 818: MemoryAccess */
    *(uint32_t *)((char *)v0 + 472) = a1;
    a1 = local_3dc;
    *(uint32_t *)((char *)v0 + 476) = s0;
    s7 = v1 + 116;
    *(uint32_t *)((char *)v0 + 480) = a1;
    a1 = local_3e4;
    a0 = a0 << 20;
    a0 = a0 | s7;
    t5 = a1 >> 24;
    a1 = local_3e8;
    s7 = local_3e0;
    s6 = local_3e4;
    t4 = a1 >> 24;
    a1 = local_3ec;
    s5 = local_3e8;
    s4 = local_3ec;
    *(uint32_t *)((char *)v0 + 484) = a0;
    t6 = a1 >> 24;
    a0 = local_3e0;
    s3 = local_3f0;
    a1 = local_3f0;
    t7 = local_408;
    t5 = s6 + t5;
    t3 = a1 >> 24;
    a1 = local_3f4;
    t4 = s5 + t4;
    t6 = s4 + t6;
    t2 = a1 >> 24;
    a1 = local_3f8;
    s2 = local_3f4;

    /* fragment 819: Arithmetic */
    t3 = s3 + t3;
    t1 = a1 >> 24;

    /* fragment 820: StackAccess */
    a1 = local_3fc;
    s1 = local_3f8;
    t2 = s2 + t2;
    t0 = a1 >> 24;
    a1 = local_400;
    s0 = local_3fc;
    t1 = s1 + t1;
    a3 = a1 >> 24;
    a1 = local_404;
    t9 = local_400;
    t0 = s0 + t0;
    a2 = a1 >> 24;
    a1 = local_408;
    t8 = local_404;
    a3 = t9 + a3;
    a1 = a1 >> 24;
    a1 = t7 + a1;
    t7 = local_3e0;
    a2 = t8 + a2;
    a0 = a0 >> 24;
    t7 = local_3e4;
    a0 = s7 + a0;
    s7 = local_408;
    t7 = local_3e8;
    t5 = t5 + 124;
    t4 = t4 + 128;
    t7 = local_3ec;

    /* fragment 821: Arithmetic */
    t6 = t6 + 132;
    t3 = t3 + 136;
    s3 = (t7 >> 8) & 0xff;

    /* fragment 822: StackAccess */
    t7 = local_3f0;
    t2 = t2 + 140;
    t1 = t1 + 144;
    t7 = local_3f4;
    t0 = t0 + 148;
    a2 = a2 + 156;
    t7 = local_3f8;
    a0 = a0 + 120;
    s5 = t5 + s5;
    t7 = local_3fc;
    s4 = t4 + s4;
    s3 = t6 + s3;
    t7 = local_400;
    s2 = t3 + s2;
    s1 = t2 + s1;
    t7 = local_404;
    s0 = t1 + s0;
    t9 = t0 + t9;
    t7 = a2 + t7;
    a1 = a1 + 160;
    a0 = a0 + s6;
    t5 = local_3e4;
    s6 = local_3e0;
    t4 = local_3e8;

    /* fragment 823: StackAccess */
    t6 = local_3ec;
    t3 = local_3f0;
    t2 = local_3f4;
    t1 = local_3f8;
    t0 = local_3fc;
    a2 = local_404;
    s7 = a1 + s7;
    a1 = local_408;
    a2 = t7 + a2;
    t7 = 2147614720;
    a0 = a0 + s6;
    t7 = t7 | 120;
    a1 = s7 + a1;
    t5 = s5 + t5;
    a0 = a0 & 1023;
    s5 = t7 + 16;
    a1 = a1 & 1023;
    t7 = a0 << 20;
    a0 = a1 << 20;
    a1 = s5 + 24;
    a0 = a0 | a1;
    a1 = local_3e0;
    a3 = a3 + 152;
    t8 = a3 + t8;
    *(uint32_t *)((char *)v0 + 488) = a1;

    /* fragment 824: StackAccess */
    a3 = local_400;
    a1 = local_3e4;
    s6 = 2147614720;
    s6 = s6 | 120;
    t7 = t7 | s6;
    *(uint32_t *)((char *)v0 + 492) = t7;
    *(uint32_t *)((char *)v0 + 496) = a1;
    t5 = t5 & 1023;
    a1 = local_3e8;
    a3 = t8 + a3;
    t8 = v1 + 124;
    t5 = t5 << 20;
    t4 = s4 + t4;
    t6 = s3 + t6;
    t5 = t5 | t8;
    *(uint32_t *)((char *)v0 + 500) = t5;
    *(uint32_t *)((char *)v0 + 504) = a1;
    t4 = t4 & 1023;
    a1 = local_3ec;
    t6 = t6 & 1023;
    t0 = t9 + t0;
    t4 = t4 << 20;
    t9 = v1 + 128;
    t6 = t6 << 20;
    v1 = v1 + 132;
    v1 = t6 | v1;

    /* fragment 825: Arithmetic */
    t4 = t4 | t9;

    /* fragment 826: MemoryAccess */
    *(uint32_t *)((char *)v0 + 508) = t4;
    *(uint32_t *)((char *)v0 + 512) = a1;
    *(uint32_t *)((char *)v0 + 516) = v1;
    v1 = local_3f0;
    t3 = s2 + t3;
    *(uint32_t *)((char *)v0 + 520) = v1;
    t3 = t3 & 1023;
    v1 = local_3f4;
    t3 = t3 << 20;
    t2 = s1 + t2;
    t3 = t3 | s5;
    *(uint32_t *)((char *)v0 + 524) = t3;
    *(uint32_t *)((char *)v0 + 528) = v1;
    t2 = t2 & 1023;
    v1 = local_3f8;
    t1 = s0 + t1;
    t2 = t2 << 20;
    s0 = s5 + 4;
    t2 = t2 | s0;
    *(uint32_t *)((char *)v0 + 532) = t2;
    t1 = t1 & 1023;
    *(uint32_t *)((char *)v0 + 536) = v1;
    v1 = local_3fc;
    t1 = t1 << 20;
    s1 = s5 + 8;
    t1 = t1 | s1;
    *(uint32_t *)((char *)v0 + 540) = t1;

    /* fragment 827: Arithmetic */
    t0 = t0 & 1023;

    /* fragment 828: MemoryAccess */
    *(uint32_t *)((char *)v0 + 544) = v1;
    v1 = local_400;
    t0 = t0 << 20;
    s2 = s5 + 12;
    t0 = t0 | s2;
    *(uint32_t *)((char *)v0 + 548) = t0;
    a3 = a3 & 1023;
    *(uint32_t *)((char *)v0 + 552) = v1;
    v1 = local_404;
    a3 = a3 << 20;
    s3 = s5 + 16;
    a3 = a3 | s3;
    a2 = a2 & 1023;
    *(uint32_t *)((char *)v0 + 556) = a3;
    *(uint32_t *)((char *)v0 + 560) = v1;
    v1 = local_408;
    a2 = a2 << 20;
    s4 = s5 + 20;
    a2 = a2 | s4;
    *(uint32_t *)((char *)v0 + 564) = a2;
    *(uint32_t *)((char *)v0 + 568) = v1;
    *(uint32_t *)((char *)v0 + 572) = a0;
    v1 = *(uint8_t *)((char *)s8 + 3516);
    a0 = 6;

    /* fragment 829: Branch */
    a1 = local_6a4;
    if (v1 == a0) { goto H265E_T32V_SliceInit0xebcc; }

    /* fragment 830: Arithmetic */
    v0 = v0 + 576;

H265E_T32V_SliceInit0xca10:
    /* fragment 831: Arithmetic */
    a0 = 7;

    /* fragment 832: Branch */
    int _bc_v1_832 = v1 == a0;
    v1 = local_928;
    if (_bc_v1_832) { goto H265E_T32V_SliceInit0xeab4; }

    /* fragment 833: Epilogue */
    /* function epilogue: restore registers and return */

H265E_T32V_SliceInit0xca20:
    /* fragment 834: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 835: Arithmetic */
    t6 = s2 & 255;
    t5 = s3 & 255;
    t4 = s4 & 255;
    t3 = s5 & 255;
    v1 = s2 >> 24;
    t1 = s3 >> 24;
    t0 = s4 >> 24;
    a3 = s5 >> 24;
    t2 = s6 & 255;
    a0 = s7 >> 24;
    v1 = t6 + v1;
    t1 = t5 + t1;
    t0 = t4 + t0;
    a3 = t3 + a3;
    a2 = s6 >> 24;
    a1 = s7 & 255;
    a2 = t2 + a2;
    a1 = a1 + a0;
    t6 = (s2 >> 8) & 0xff;
    t5 = (s3 >> 8) & 0xff;
    t4 = (s4 >> 8) & 0xff;
    t3 = (s5 >> 8) & 0xff;
    v1 = v1 + 168;
    t1 = t1 + 172;
    t0 = t0 + 176;
    a3 = a3 + 180;
    v1 = v1 + t6;
    t0 = t0 + t4;
    a3 = a3 + t3;
    a2 = a2 + 184;

    /* fragment 836: Arithmetic */
    a0 = (s7 >> 8) & 0xff;
    t6 = (s2 >> 16) & 0xff;
    t1 = t1 + t5;
    t7 = (s3 >> 16) & 0xff;
    t2 = (s6 >> 8) & 0xff;
    a1 = a1 + 188;
    t8 = (s4 >> 16) & 0xff;
    t9 = (s5 >> 16) & 0xff;
    t2 = a2 + t2;
    t5 = t1 + t7;
    a2 = v1 + t6;
    a1 = a1 + a0;
    v1 = a3 + t9;
    a0 = t0 + t8;
    s1 = (s7 >> 16) & 0xff;
    t1 = 2147614720;
    a1 = a1 + s1;
    t5 = t5 & 1023;
    s0 = (s6 >> 16) & 0xff;
    a2 = a2 & 1023;
    a0 = a0 & 1023;
    v1 = v1 & 1023;
    t0 = t2 + s0;
    a3 = a1 & 1023;
    a2 = a2 << 20;
    a1 = t5 << 20;
    t7 = t1 + 168;
    t6 = t1 + 172;
    a0 = a0 << 20;
    t5 = t1 + 176;

    /* fragment 837: Arithmetic */
    v1 = v1 << 20;
    t4 = t1 + 180;
    a0 = a0 | t5;
    v1 = v1 | t4;
    t0 = t0 & 1023;
    a2 = a2 | t7;
    a1 = a1 | t6;

    /* fragment 838: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = s2;
    t3 = t1 + 184;
    *(uint32_t *)((char *)v0 + 4) = a2;
    t0 = t0 << 20;
    *(uint32_t *)((char *)v0 + 8) = s3;
    a3 = a3 << 20;
    *(uint32_t *)((char *)v0 + 12) = a1;
    t2 = t1 + 188;
    *(uint32_t *)((char *)v0 + 16) = s4;
    *(uint32_t *)((char *)v0 + 20) = a0;
    *(uint32_t *)((char *)v0 + 24) = s5;
    *(uint32_t *)((char *)v0 + 28) = v1;
    v1 = 2249326592;
    t0 = t0 | t3;
    v1 = v1 + 352;
    a3 = a3 | t2;
    *(uint32_t *)((char *)v0 + 32) = s6;
    *(uint32_t *)((char *)v0 + 36) = t0;
    *(uint32_t *)((char *)v0 + 40) = s7;
    *(uint32_t *)((char *)v0 + 44) = a3;
    *(uint32_t *)((char *)v0 + 48) = 0;
    *(uint32_t *)((char *)v0 + 52) = v1;
    v1 = 2253520896;
    v1 = v1 + 356;
    *(uint32_t *)((char *)v0 + 56) = 0;
    *(uint32_t *)((char *)v0 + 60) = v1;
    v1 = 2257715200;
    v1 = v1 + 360;
    *(uint32_t *)((char *)v0 + 64) = 0;
    t3 = 2266103808;

    /* fragment 839: MemoryAccess */
    *(uint32_t *)((char *)v0 + 68) = v1;
    v1 = 2261909504;
    v1 = v1 + 364;
    t3 = t3 + 368;
    *(uint32_t *)((char *)v0 + 72) = 0;
    *(uint32_t *)((char *)v0 + 76) = v1;
    *(uint32_t *)((char *)v0 + 80) = 0;
    *(uint32_t *)((char *)v0 + 84) = t3;
    v1 = *(uint8_t *)((char *)s8 + 3516);
    a0 = 6;

    /* fragment 840: Branch */
    int _bc_v1_840 = v1 == a0;
    a0 = local_900;
    if (_bc_v1_840) { goto H265E_T32V_SliceInit0xea5c; }

    /* fragment 841: Arithmetic */
    v0 = v0 + 88;

H265E_T32V_SliceInit0xcbec:
    /* fragment 842: Arithmetic */
    a0 = 7;

    /* fragment 843: Branch */
    a1 = local_904;
    if (v1 == a0) { goto H265E_T32V_SliceInit0xdc10; }

    /* fragment 844: StackAccess */
    t0 = local_520;

H265E_T32V_SliceInit0xcbfc:
    /* fragment 845: StackAccess */
    t1 = local_51c;
    a0 = t0 >> 24;
    v1 = t0 & 255;
    v1 = v1 + a0;
    a2 = t1 >> 8;
    a0 = t1 & 255;
    v1 = v1 + 155;
    a0 = a0 + a2;
    v1 = v1 + a1;
    a1 = 2147614720;
    v1 = v1 + a2;
    a0 = a0 + 173;
    a0 = a0 << 20;
    a3 = a1 + 428;
    v1 = v1 << 20;
    a2 = a1 + 920;
    a0 = a0 | a3;
    v1 = v1 | a2;
    *(uint32_t *)((char *)v0 + 0) = t1;
    *(uint32_t *)((char *)v0 + 4) = a0;
    *(uint32_t *)((char *)v0 + 8) = t0;
    *(uint32_t *)((char *)v0 + 12) = v1;
    v1 = *(uint8_t *)((char *)s8 + 3516);
    a0 = 6;

    /* fragment 846: Branch */
    t0 = local_6c0;
    if (v1 == a0) { goto H265E_T32V_SliceInit0xdb90; }

    /* fragment 847: Arithmetic */
    v0 = v0 + 16;

H265E_T32V_SliceInit0xcc70:
    /* fragment 848: Arithmetic */
    a0 = 7;

    /* fragment 849: Branch */
    int _bc_v1_849 = v1 != a0;
    v1 = 2207383552;
    if (_bc_v1_849) { goto H265E_T32V_SliceInit0xcc9c; }

    /* fragment 850: Arithmetic */
    v1 = v1 + 312;

    /* fragment 851: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = 0;
    *(uint32_t *)((char *)v0 + 4) = v1;
    v1 = 2211577856;
    v1 = v1 + 316;
    *(uint32_t *)((char *)v0 + 8) = 0;
    *(uint32_t *)((char *)v0 + 12) = v1;
    v0 = v0 + 16;

H265E_T32V_SliceInit0xcc9c:
    /* fragment 852: Unknown */
    /* unmatched fragment 852 (Unknown): no deterministic matcher for Unknown */
    /* asm: 53264:	8bc30169 	lwl	v1,361(s8) */

    /* fragment 853: MemoryAccess */
    a0 = *(uint16_t *)((char *)s8 + 362);
    s5 = local_4f4;

    /* fragment 854: Unknown */
    /* unmatched fragment 854 (Unknown): no deterministic matcher for Unknown */
    /* asm: 53270:	9bc30166 	lwr	v1,358(s8) */

    /* fragment 855: StackAccess */
    local_430 = a0;
    t8 = local_500;
    s3 = v1;
    t1 = s3 & 255;
    a0 = s3 >> 24;
    a0 = t1 + a0;
    t1 = local_4c0;
    t4 = s5 & 255;
    a3 = s5 >> 24;
    s4 = local_4f0;
    s2 = t1 & 255;
    a3 = t4 + a3;
    t4 = t1 >> 24;
    a1 = t8 >> 24;
    t2 = t8 & 255;
    t4 = s2 + t4;
    s2 = local_430;
    s6 = local_4f8;
    t2 = t2 + a1;
    a1 = t8 >> 8;
    t6 = s4 >> 24;
    t0 = s4 & 255;
    t2 = t2 + 11;
    a1 = a1 & 255;
    t0 = t0 + t6;
    a1 = t2 + a1;
    t6 = local_4c8;
    t2 = s2 & 255;
    s7 = local_4dc;
    local_434 = t2;

    /* fragment 856: Arithmetic */
    t3 = s6 & 255;

    /* fragment 857: StackAccess */
    t2 = local_4c0;
    a2 = s6 >> 24;
    a2 = t3 + a2;
    t3 = local_4c4;
    s0 = t6 & 255;
    t1 = t6 >> 24;
    t8 = t8 >> 16;
    t5 = s7 & 255;
    v1 = s7 >> 24;
    t1 = s0 + t1;
    t8 = t8 & 255;
    a3 = a3 + 222;
    t2 = local_4c8;
    s1 = t3 & 255;
    v1 = t5 + v1;
    a3 = a3 + t7;
    a1 = a1 + t8;
    t7 = local_4fc;
    t8 = local_434;
    t3 = t3 >> 24;
    t3 = s1 + t3;
    a2 = a2 + 226;
    v1 = v1 + 212;
    a2 = a2 + t6;
    t1 = t1 + 139;
    t6 = s2 >> 8;

    /* fragment 858: Arithmetic */
    v1 = v1 + s1;
    t2 = (t2 >> 8) & 0xff;

    /* fragment 859: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 860: Arithmetic */
    t5 = (s3 >> 8) & 0xff;
    s7 = (s5 >> 16) & 0xff;
    t6 = t8 + t6;
    s5 = t7 & 255;

    /* fragment 861: StackAccess */
    t8 = local_4c0;
    t2 = t1 + t2;
    a0 = a0 + 15;
    t1 = local_4c8;
    t7 = t7 >> 8;
    a0 = a0 + t5;
    t7 = s5 + t7;
    t5 = local_504;
    s5 = local_4c4;
    t0 = t0 + 218;
    t4 = t4 + 131;
    t0 = t0 + t9;
    t4 = t4 + s0;
    v1 = v1 + s1;
    t3 = t3 + 135;
    t1 = 2147614720;
    s2 = t5 & 255;
    t3 = t3 + t9;
    t2 = t2 + t8;
    t5 = t5 >> 8;
    v1 = v1 & 1023;

    /* fragment 862: Arithmetic */
    s5 = t1 + 740;
    s1 = t1 + 896;
    t8 = t1 + 908;
    t0 = t0 + s8;
    a3 = a3 + s7;
    s8 = t1 + 728;
    s7 = t1 + 732;
    a2 = a2 + s6;
    a0 = a0 + s4;
    s6 = t1 + 736;
    s4 = t1 + 776;
    t5 = s2 + t5;
    t4 = t4 + s0;
    s2 = t1 + 784;
    s0 = t1 + 900;
    t3 = t3 + t9;
    v1 = v1 << 20;
    t9 = t1 + 904;
    t2 = t2 << 20;
    t1 = t1 + 212;
    t2 = t2 | t9;
    t1 = v1 | t1;

    /* fragment 863: StackAccess */
    t9 = local_4f0;
    v1 = local_4f4;
    t0 = t0 & 1023;
    a3 = a3 & 1023;
    t0 = t0 << 20;
    a3 = a3 << 20;
    t0 = t0 | s8;
    a3 = a3 | s7;
    *(uint32_t *)((char *)v0 + 0) = t9;
    a2 = a2 & 1023;
    *(uint32_t *)((char *)v0 + 4) = t0;
    *(uint32_t *)((char *)v0 + 8) = v1;
    *(uint32_t *)((char *)v0 + 12) = a3;
    v1 = local_4f8;
    a2 = a2 << 20;
    a2 = a2 | s6;
    *(uint32_t *)((char *)v0 + 16) = v1;
    t7 = t7 + 230;
    *(uint32_t *)((char *)v0 + 20) = a2;
    v1 = local_500;
    a2 = local_4fc;
    a1 = a1 & 1023;
    a0 = a0 & 1023;
    s6 = 2147614720;
    s6 = s6 | 780;
    t7 = t7 << 20;
    a1 = a1 << 20;
    a0 = a0 << 20;
    t7 = t7 | s5;
    a1 = a1 | s4;

    /* fragment 864: Arithmetic */
    a0 = a0 | s6;

    /* fragment 865: MemoryAccess */
    *(uint32_t *)((char *)v0 + 24) = a2;
    t6 = t6 + 19;
    *(uint32_t *)((char *)v0 + 28) = t7;
    *(uint32_t *)((char *)v0 + 32) = v1;
    *(uint32_t *)((char *)v0 + 36) = a1;
    *(uint32_t *)((char *)v0 + 40) = s3;
    *(uint32_t *)((char *)v0 + 44) = a0;
    a0 = local_430;
    t5 = t5 + 143;
    t6 = t6 << 20;
    t6 = t6 | s2;
    t5 = t5 << 20;
    *(uint32_t *)((char *)v0 + 48) = a0;
    s5 = local_4c4;
    *(uint32_t *)((char *)v0 + 52) = t6;
    v1 = local_504;
    t6 = local_4c8;
    t5 = t5 | t8;
    t4 = t4 << 20;
    t8 = local_4c0;
    t4 = t4 | s1;
    t3 = t3 << 20;
    s1 = local_4dc;
    t3 = t3 | s0;
    *(uint32_t *)((char *)v0 + 56) = t8;
    *(uint32_t *)((char *)v0 + 60) = t4;
    *(uint32_t *)((char *)v0 + 64) = s5;
    *(uint32_t *)((char *)v0 + 68) = t3;
    *(uint32_t *)((char *)v0 + 72) = t6;
    *(uint32_t *)((char *)v0 + 76) = t2;

    /* fragment 866: MemoryAccess */
    *(uint32_t *)((char *)v0 + 80) = v1;
    v1 = 1;
    *(uint32_t *)((char *)v0 + 84) = t5;
    *(uint32_t *)((char *)v0 + 88) = s1;
    *(uint32_t *)((char *)v0 + 92) = t1;
    *(uint32_t *)((char *)v0 + 96) = v1;
    v1 = 2152857600;
    v1 = v1 + 4;
    *(uint32_t *)((char *)v0 + 100) = v1;
    v1 = 3363831808;
    v1 = v1 | 32776;
    *(uint32_t *)((char *)v0 + 104) = 0;
    *(uint32_t *)((char *)v0 + 108) = v1;
    ra = local_97c;
    s8 = local_978;
    s7 = local_974;
    s6 = local_970;
    s5 = local_96c;
    s4 = local_968;
    s3 = local_964;
    s2 = local_960;
    s1 = local_95c;
    s0 = local_958;

    /* fragment 867: Epilogue */
    /* function epilogue: restore registers and return */

H265E_T32V_SliceInit0xcfe8:
    /* fragment 868: MemoryAccess */
    t0 = *(uint8_t *)((char *)s8 + 2956);

    /* fragment 869: Branch */
    s1 = t1;
    if (t0 != 0) { goto H265E_T32V_SliceInit0x10380; }

    /* fragment 870: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 2980);

    /* fragment 871: Branch */
    if (v1 == 0) { goto H265E_T32V_SliceInit0x10cc8; }

    /* fragment 872: MemoryAccess */
    a3 = *(uint32_t *)((char *)s8 + 3012);
    local_4f4 = a3;
    a3 = *(uint32_t *)((char *)s8 + 68);
    t1 = *(uint32_t *)((char *)s8 + 2984);
    local_930 = a3;

H265E_T32V_SliceInit0xd014:
    /* fragment 873: StackAccess */
    t2 = local_4f4;
    a3 = *(uint32_t *)((char *)s8 + 2988);
    t0 = t2 >> 24;
    s0 = t2 & 255;
    s0 = s0 + t0;
    t0 = 0;
    t3 = *(uint32_t *)((char *)s8 + 3020);
    t2 = 1;

    /* fragment 874: Branch */
    if (t3 == t2) { goto H265E_T32V_SliceInit0x76fc; }

H265E_T32V_SliceInit0xd044:
    /* fragment 875: MemoryAccess */
    t6 = *(uint32_t *)((char *)s8 + 2992);

    /* fragment 876: Branch */
    t7 = t6;
    if (t0 != 0) { goto H265E_T32V_SliceInit0x7718; }

    /* fragment 877: Branch */
    t6 = *(uint32_t *)((char *)(s8) + 2996);
    goto H265E_T32V_SliceInit0x7718;

H265E_T32V_SliceInit0xd058:
    /* fragment 878: Branch */
    t5 = *(uint32_t *)((char *)(s8) + 56);
    goto H265E_T32V_SliceInit0x7380;

H265E_T32V_SliceInit0xd060:
    /* fragment 879: MemoryAccess */
    t2 = *(uint32_t *)((char *)s8 + 48);
    t1 = *(uint32_t *)((char *)s8 + 2992);
    a2 = *(uint8_t *)((char *)s8 + 3516);
    v0 = 6;
    t6 = *(uint32_t *)((char *)s8 + 2916);
    t7 = *(uint32_t *)((char *)s8 + 2920);
    t4 = *(uint32_t *)((char *)s8 + 2984);

    /* fragment 880: Branch */
    s3 = t1 - t2;
    if (a2 != v0) { goto H265E_T32V_SliceInit0x7358; }

    /* fragment 881: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 52);
    local_4bc = v0;
    v0 = *(uint32_t *)((char *)s8 + 2988);
    a1 = *(uint32_t *)((char *)s8 + 3020);
    a2 = 6;
    local_92c = v0;
    v0 = *(uint32_t *)((char *)s8 + 2996);
    local_8f8 = v0;
    v0 = 1;

    /* fragment 882: Branch */
    s7 = t1;
    if (a1 != v0) { goto H265E_T32V_SliceInit0x7374; }

H265E_T32V_SliceInit0xd0b0:
    /* fragment 883: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 3025);

    /* fragment 884: Branch */
    if (v0 == 0) { goto H265E_T32V_SliceInit0x7374; }

    /* fragment 885: Branch */
    s7 = *(uint32_t *)((char *)(s8) + 3028);
    goto H265E_T32V_SliceInit0x7374;

H265E_T32V_SliceInit0xd0c4:
    /* fragment 886: Arithmetic */
    v1 = 134217728;
    v0 = v0 + v1;

    /* fragment 887: StackAccess */
    local_4b0 = v0;

    /* fragment 888: Branch */
    local_4ac = 0;
    goto H265E_T32V_SliceInit0x2c84;

H265E_T32V_SliceInit0xd0d8:
    /* fragment 889: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 2);
    v0 = v0 >> 6;
    v0 = v0 + 1;
    local_93c = v0;
    v0 = 2;

    /* fragment 890: Branch */
    if (v1 != v0) { goto H265E_T32V_SliceInit0x494; }

H265E_T32V_SliceInit0xd0f4:
    /* fragment 891: MemoryAccess */
    a0 = *(uint8_t *)((char *)s8 + 761);
    local_4c0 = 0;
    local_490 = 0;
    a1 = v0;
    local_498 = v0;
    a2 = a1 << 1;
    v0 = a0 & 4;
    a2 = v0 | a2;
    a0 = a0 & 1;
    v0 = a2 | a0;
    local_48c = a0;
    local_494 = v0;
    local_4b4 = v0;

    /* fragment 892: Branch */
    local_4b0 = a0;
    goto H265E_T32V_SliceInit0x570;

H265E_T32V_SliceInit0xd134:
    /* fragment 893: Arithmetic */
    v0 = v0 >> 6;
    v0 = v0 + 1;

    /* fragment 894: Branch */
    local_938 = v0;
    goto H265E_T32V_SliceInit0x464;

H265E_T32V_SliceInit0xd144:
    /* fragment 895: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 2984);
    t0 = t1 + 2052;
    *(uint32_t *)((char *)v0 + 56) = v1;
    a3 = *(uint32_t *)((char *)s8 + 2984);
    a0 = t1 + 112;
    a2 = t1 + 116;
    v1 = a3 >> 24;
    a1 = a3 & 255;
    a1 = a1 + v1;
    a1 = a1 + 8;
    a1 = a1 + v1;
    v1 = a1 + v1;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | t2;
    *(uint32_t *)((char *)v0 + 60) = v1;
    v1 = *(uint32_t *)((char *)s8 + 2988);
    a1 = t1 + 440;
    t1 = t1 + 444;
    *(uint32_t *)((char *)v0 + 64) = v1;
    t2 = *(uint32_t *)((char *)s8 + 2988);
    v1 = v0 + 104;
    local_46c = v1;
    a3 = t2 >> 24;
    v1 = t2 & 255;
    a3 = v1 + a3;
    a3 = a3 + 12;

    /* fragment 896: Arithmetic */
    a3 = a3 + v1;
    v1 = (t2 >> 16) & 0xff;
    v1 = a3 + v1;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | t0;

    /* fragment 897: MemoryAccess */
    *(uint32_t *)((char *)v0 + 68) = v1;
    v1 = *(uint32_t *)((char *)s8 + 3008);
    *(uint32_t *)((char *)v0 + 72) = v1;
    a3 = *(uint32_t *)((char *)s8 + 3008);
    t0 = a3 >> 24;
    v1 = a3 & 255;
    v1 = v1 + t0;
    v1 = v1 + 112;
    v1 = v1 + t0;
    v1 = v1 + a3;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    a0 = v1 | a0;
    *(uint32_t *)((char *)v0 + 76) = a0;
    v1 = *(uint32_t *)((char *)s8 + 3012);
    *(uint32_t *)((char *)v0 + 80) = v1;

    /* fragment 898: Branch */
    a3 = *(uint32_t *)((char *)(s8) + 3012);
    goto H265E_T32V_SliceInit0x7d30;

H265E_T32V_SliceInit0xd224:
    /* fragment 899: Arithmetic */
    v1 = v1 & 15;
    a1 = t4 & 15;
    v1 = v1 << 23;
    t4 = 2147483648;
    a1 = a1 << 19;
    v1 = v1 + t4;
    t3 = t3 & 15;
    v1 = v1 + a1;
    t3 = t3 << 15;
    a1 = t2 & 15;
    a1 = a1 << 11;
    v1 = v1 + t3;
    t0 = t0 & 31;
    v1 = v1 + a1;
    t0 = t0 << 6;
    a1 = a3 & 15;
    a1 = a1 << 2;
    v1 = v1 + t0;
    v1 = v1 + a1;
    a1 = t1 & 3;
    a1 = v1 + a1;

    /* fragment 900: StackAccess */
    v1 = local_440;
    a3 = local_470;
    a2 = a2 << 30;
    v1 = v1 & 8191;
    v1 = v1 << 13;
    a2 = v1 + a2;
    v1 = 6;

    /* fragment 901: Branch */
    a2 = a2 + a3;
    if (a0 != v1) { goto H265E_T32V_SliceInit0x7eac; }

H265E_T32V_SliceInit0xd29c:
    /* fragment 902: StackAccess */
    v1 = local_93c;
    a0 = 5570560;
    t0 = local_938;
    v1 = v1 + a0;
    v1 = v1 << 8;
    t0 = v1 + t0;
    a0 = t0 & 255;
    a0 = a0 + 217;
    v1 = v1 + a0;
    a3 = 2147942400;
    v1 = v1 << 20;
    a3 = a3 | 32772;

    /* fragment 903: Branch */
    a3 = v1 | a3;
    goto H265E_T32V_SliceInit0x7ec4;

H265E_T32V_SliceInit0xd2d8:
    /* fragment 904: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 294);
    v1 = v1 << 18;

    /* fragment 905: Branch */
    local_578 = v1;
    goto H265E_T32V_SliceInit0xa5e4;

H265E_T32V_SliceInit0xd2e8:
    /* fragment 906: MemoryAccess */
    v1 = *(uint16_t *)((char *)s8 + 76);
    a1 = *(uint16_t *)((char *)s8 + 78);

    /* fragment 907: Branch */
    v1 = v1 << 16;
    goto H265E_T32V_SliceInit0xa8c8;

H265E_T32V_SliceInit0xd2f8:
    /* fragment 908: MemoryAccess */
    t9 = *(uint32_t *)((char *)s8 + 3036);
    t6 = *(uint32_t *)((char *)s8 + 3056);
    t7 = *(uint32_t *)((char *)s8 + 3040);
    t8 = *(uint32_t *)((char *)s8 + 3060);
    t5 = t9 & 255;
    t4 = t6 & 255;
    t3 = t7 & 255;
    t2 = t8 >> 24;
    t1 = t9 >> 24;
    t0 = t6 >> 24;
    a2 = t7 >> 24;
    a1 = t8 & 255;
    t1 = t5 + t1;
    t0 = t4 + t0;
    a2 = t3 + a2;
    a1 = a1 + t2;
    t5 = t1 + 24;
    t0 = t0 + 169;
    a2 = a2 + 147;
    a1 = a1 + 151;
    t4 = t0 + t4;
    t3 = a2 + t3;
    t2 = a1 + t2;
    t5 = t5 + t1;

    /* fragment 909: Arithmetic */
    a2 = (t7 >> 16) & 0xff;
    a1 = (t8 >> 16) & 0xff;
    t0 = t4 + t0;
    a2 = t3 + a2;
    a1 = t2 + a1;
    t1 = t5 + t1;
    t1 = t1 & 1023;
    t0 = t0 & 1023;
    a2 = a2 & 1023;
    a1 = a1 & 1023;
    t4 = t1 << 20;
    t2 = v1 + 424;
    t1 = v1 + 24;
    t3 = v1 + 912;
    a1 = a1 << 20;
    t0 = t0 << 20;
    a2 = a2 << 20;
    v1 = v1 + 916;
    v1 = a1 | v1;
    t1 = t4 | t1;
    t0 = t0 | t2;
    a2 = a2 | t3;

    /* fragment 910: MemoryAccess */
    *(uint32_t *)((char *)v0 + 48) = t9;
    *(uint32_t *)((char *)v0 + 52) = t1;
    *(uint32_t *)((char *)v0 + 56) = t6;
    *(uint32_t *)((char *)v0 + 60) = t0;
    *(uint32_t *)((char *)v0 + 64) = t7;
    *(uint32_t *)((char *)v0 + 68) = a2;
    *(uint32_t *)((char *)v0 + 72) = t8;
    *(uint32_t *)((char *)v0 + 76) = v1;
    a1 = *(uint8_t *)((char *)s8 + 3516);
    v1 = 7;

    /* fragment 911: Branch */
    v0 = v0 + 80;
    if (a1 != v1) { goto H265E_T32V_SliceInit0xaa0c; }

H265E_T32V_SliceInit0xd3f8:
    /* fragment 912: ConstantLoad */
    v1 = 0x81820018;

    /* fragment 913: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = 0;
    *(uint32_t *)((char *)v0 + 4) = v1;
    v1 = 2324824064;
    v1 = v1 + 424;
    *(uint32_t *)((char *)v0 + 8) = 0;
    *(uint32_t *)((char *)v0 + 12) = v1;
    v1 = 2301755392;
    v1 = v1 + 912;
    *(uint32_t *)((char *)v0 + 16) = 0;
    *(uint32_t *)((char *)v0 + 20) = v1;
    v1 = 2305949696;
    v1 = v1 + 916;
    *(uint32_t *)((char *)v0 + 24) = 0;
    *(uint32_t *)((char *)v0 + 28) = v1;

    /* fragment 914: Branch */
    v0 = v0 + 32;
    goto H265E_T32V_SliceInit0xaa0c;

H265E_T32V_SliceInit0xd440:
    /* fragment 915: StackAccess */
    v1 = local_918;
    a2 = local_91c;
    t1 = t1 + 56;
    a1 = v1 << 24;
    v1 = local_920;
    a2 = a2 << 16;
    a1 = a2 + a1;
    v1 = v1 << 8;
    v1 = v1 & 65535;
    v1 = a1 + v1;
    a1 = local_924;
    v0 = v0 + 40;
    a1 = a1 << 6;
    v1 = v1 + a1;
    a1 = local_620;
    v1 = v1 + a1;
    a1 = local_624;
    v1 = v1 + a1;
    a1 = local_628;
    v1 = v1 + a1;
    a1 = local_62c;
    v1 = v1 + a1;
    a1 = local_630;
    v1 = v1 + a1;
    a1 = local_8f8;
    v1 = v1 + a1;
    a2 = v1 >> 24;
    a1 = v1 & 255;
    a1 = a1 + a2;
    a2 = a1 + 56;

    /* fragment 916: Arithmetic */
    a1 = (v1 >> 8) & 0xff;
    a1 = a2 + a1;
    a2 = (v1 >> 16) & 0xff;
    a1 = a1 + a2;
    a1 = a1 & 1023;
    a1 = a1 << 20;
    t1 = a1 | t1;

    /* fragment 917: MemoryAccess */
    *(uint32_t *)((char *)v0 + -8) = v1;
    *(uint32_t *)((char *)v0 + -4) = t1;
    v1 = *(uint8_t *)((char *)s8 + 3516);
    a1 = 7;

    /* fragment 918: Branch */
    if (v1 != a1) { goto H265E_T32V_SliceInit0xab18; }

H265E_T32V_SliceInit0xd4ec:
    /* fragment 919: StackAccess */
    v1 = local_8f4;
    v0 = v0 + 8;
    a2 = v1 & 3;
    v1 = local_90c;
    a2 = a2 << 20;
    a1 = v1 & 63;
    v1 = local_910;
    a1 = a1 << 14;
    a1 = a2 + a1;
    v1 = v1 & 63;
    v1 = v1 << 8;
    v1 = a1 + v1;
    a1 = local_914;
    a1 = a1 << 6;
    v1 = v1 + a1;
    a1 = local_620;
    v1 = v1 + a1;
    a1 = local_624;
    v1 = v1 + a1;
    a1 = local_628;
    v1 = v1 + a1;
    a1 = local_62c;
    v1 = v1 + a1;
    a1 = local_630;
    v1 = v1 + a1;
    a1 = local_8f8;
    v1 = v1 + a1;
    a2 = v1 >> 24;
    a1 = v1 & 255;
    a1 = a1 + a2;

    /* fragment 920: Arithmetic */
    a2 = a1 + 56;
    a1 = (v1 >> 8) & 0xff;
    a1 = a2 + a1;
    a2 = (v1 >> 16) & 0xff;
    a1 = a1 + a2;
    a1 = a1 & 1023;
    a2 = 2147614720;
    a1 = a1 << 20;
    a2 = a2 + 56;
    a1 = a1 | a2;

    /* fragment 921: MemoryAccess */
    *(uint32_t *)((char *)v0 + -8) = v1;
    *(uint32_t *)((char *)v0 + -4) = a1;

    /* fragment 922: Branch */
    t3 = local_444;
    goto H265E_T32V_SliceInit0xab1c;

H265E_T32V_SliceInit0xd59c:
    /* fragment 923: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 2);
    a0 = *(uint8_t *)((char *)s8 + 11);
    a1 = 65536;
    v1 = v1 & 15;
    a1 = a1 + 24640;
    v1 = v1 << 8;
    v1 = v1 + a1;
    a0 = a0 << 20;
    a1 = *(uint8_t *)((char *)s8 + 2300);
    v1 = v1 + a0;
    a2 = v1 >> 24;
    a2 = a2 + 196;
    a1 = a1 & 1;
    a0 = a0 + a2;
    a0 = a0 + a2;
    a2 = a1 + 248;
    a3 = t2 + 32132;
    a0 = a0 << 20;
    a2 = a2 << 20;
    t2 = t2 + 32136;
    a1 = a1 + 112;
    a0 = a0 | a3;
    t2 = a2 | t2;
    *(uint32_t *)((char *)v0 + 40) = v1;
    *(uint32_t *)((char *)v0 + 44) = a0;
    v1 = v0 + 56;
    *(uint32_t *)((char *)v0 + 48) = a1;
    *(uint32_t *)((char *)v0 + 52) = t2;

    /* fragment 924: Branch */
    v0 = 1;
    goto H265E_T32V_SliceInit0x7290;

H265E_T32V_SliceInit0xd61c:
    /* fragment 925: StackAccess */
    a1 = local_664;
    v0 = v0 + 8;
    a0 = v1 & 7;
    v1 = local_688;
    a0 = a0 << 12;
    a0 = a0 + a1;
    a1 = local_68c;
    v1 = v1 & 7;
    v1 = v1 << 9;
    v1 = a0 + v1;
    a1 = a1 & 1;
    a0 = local_66c;
    a1 = a1 << 8;
    v1 = v1 + a1;
    v1 = v1 + a0;
    a0 = local_670;
    v1 = v1 + a0;
    a0 = local_674;
    v1 = v1 + a0;
    a0 = local_678;
    v1 = v1 + a0;
    a0 = local_67c;
    a0 = v1 + a0;
    a1 = a0 >> 16;
    v1 = a0 & 255;
    v1 = v1 + a1;
    v1 = v1 + 102;
    v1 = v1 + a1;
    a1 = 2147745792;

    /* fragment 926: Arithmetic */
    v1 = v1 << 20;
    a1 = a1 + 612;
    v1 = v1 | a1;

    /* fragment 927: MemoryAccess */
    *(uint32_t *)((char *)v0 + -8) = a0;
    *(uint32_t *)((char *)v0 + -4) = v1;

    /* fragment 928: Branch */
    t2 = s2 & 255;
    goto H265E_T32V_SliceInit0x7164;

H265E_T32V_SliceInit0xd6b0:
    /* fragment 929: StackAccess */
    v1 = local_66c;
    a3 = a3 + 612;
    v0 = v0 + 48;
    v1 = v1 + a0;
    a0 = local_674;
    v1 = v1 + a0;
    a0 = local_678;
    v1 = v1 + a0;
    a0 = local_67c;
    v1 = v1 + a0;
    a0 = v1 & 255;
    a0 = a0 + 102;
    a0 = a0 << 20;
    a3 = a0 | a3;
    *(uint32_t *)((char *)v0 + -8) = v1;
    *(uint32_t *)((char *)v0 + -4) = a3;

    /* fragment 930: Branch */
    v1 = *(uint8_t *)((char *)(s8) + 3516);
    goto H265E_T32V_SliceInit0x7154;

H265E_T32V_SliceInit0xd6f8:
    /* fragment 931: StackAccess */
    a0 = local_668;
    v0 = v0 + 8;
    v1 = v1 & 1;
    v1 = v1 << 12;
    v1 = v1 + a0;
    a1 = v1 >> 16;
    a0 = v1 & 255;
    a0 = a0 + a1;
    a0 = a0 + 58;
    a0 = a0 + a1;
    a1 = 2147745792;
    a0 = a0 << 20;
    a1 = a1 + 568;
    a0 = a0 | a1;
    *(uint32_t *)((char *)v0 + -8) = v1;
    *(uint32_t *)((char *)v0 + -4) = a0;

    /* fragment 932: Branch */
    t7 = local_58c;
    goto H265E_T32V_SliceInit0x7040;

H265E_T32V_SliceInit0xd744:
    /* fragment 933: Arithmetic */
    v1 = v1 + 568;
    v0 = v0 + 384;
    a1 = a2 >> 16;
    a0 = a2 & 255;
    a0 = a0 + a1;
    a0 = a0 + 58;
    a1 = (a2 >> 8) & 0xff;
    a0 = a0 + a1;
    a0 = a0 << 20;
    v1 = a0 | v1;

    /* fragment 934: MemoryAccess */
    *(uint32_t *)((char *)v0 + -8) = a2;
    *(uint32_t *)((char *)v0 + -4) = v1;

    /* fragment 935: Branch */
    a0 = *(uint8_t *)((char *)(s8) + 3516);
    goto H265E_T32V_SliceInit0x7030;

H265E_T32V_SliceInit0xd77c:
    /* fragment 936: StackAccess */
    v0 = local_458;
    s0 = local_438;
    s2 = t5 & 255;
    t6 = v0 * s4;
    v0 = local_44c;
    s3 = t5 >> 24;
    t1 = s0 & 255;
    a0 = v0 & 1;
    v0 = local_448;
    a0 = a0 << 1;
    t0 = s0 >> 24;
    a2 = v0 & 1;
    t3 = a0 + a2;
    a0 = local_434;
    v0 = local_450;
    a2 = s7 & 255;
    t9 = a0 & 255;
    a0 = a0 >> 24;
    a0 = t9 + a0;
    a0 = a0 + 137;
    a1 = v0 << 16;
    local_448 = a0;
    v0 = local_454;
    a0 = local_434;
    t8 = t6 >> 8;
    v0 = v0 << 8;
    v0 = a1 + v0;
    local_44c = a0;
    a0 = local_438;

    /* fragment 937: Arithmetic */
    t3 = t3 + v0;
    a1 = s7 >> 24;
    s5 = t6 >> 24;
    a1 = a2 + a1;
    t9 = t3 >> 16;
    a2 = t3 & 255;
    s4 = t8 & 255;
    a2 = a2 + t9;
    s4 = s4 + s5;
    t9 = (a0 >> 16) & 0xff;

    /* fragment 938: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 939: Arithmetic */
    a0 = s2 + s3;

    /* fragment 940: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 941: Arithmetic */
    t0 = t1 + t0;
    t2 = (t5 >> 8) & 0xff;
    t1 = (t5 >> 16) & 0xff;
    s0 = (s0 >> 8) & 0xff;
    a1 = a1 + 125;

    /* fragment 942: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 943: Arithmetic */
    t0 = t0 + 117;
    s1 = (s7 >> 8) & 0xff;
    v0 = t2 + t1;
    t0 = t0 + s0;
    s2 = s2 + s5;
    s1 = a1 + s1;
    s0 = (s7 >> 16) & 0xff;
    a1 = v0 + 129;
    s5 = (t3 >> 8) & 0xff;
    a2 = a2 + 113;
    s1 = s1 + s0;
    a2 = a2 + s5;
    s0 = a1 + a0;
    s4 = s4 + 133;
    a1 = (t6 >> 16) & 0xff;
    s3 = (s3 >> 16) & 0xff;
    s4 = s4 + a1;
    s1 = s1 & 1023;
    a1 = a3 + 368;
    a2 = a2 << 20;
    a2 = a2 | a1;
    t9 = t0 + t9;
    t7 = t7 + 121;
    t0 = s2 + s3;
    s1 = s1 << 20;
    s3 = a3 + 380;

    /* fragment 944: MemoryAccess */
    *(uint32_t *)((char *)v1 + 32) = t3;
    s1 = s1 | s3;
    *(uint32_t *)((char *)v1 + 36) = a2;
    s3 = local_434;
    a2 = local_438;
    t9 = t9 & 1023;
    t7 = t7 & 1023;
    s0 = s0 & 1023;
    t0 = t0 & 1023;
    a1 = 2147549184;
    a1 = a1 | 388;
    t6 = a3 + 372;
    s2 = a3 + 376;
    s5 = a3 + 384;
    t9 = t9 << 20;
    t7 = t7 << 20;
    s0 = s0 << 20;
    s4 = s4 << 20;
    t0 = t0 << 20;
    a3 = a3 + 392;
    s4 = s4 | a1;
    a3 = t0 | a3;
    t9 = t9 | t6;
    t7 = t7 | s2;
    s0 = s0 | s5;
    *(uint32_t *)((char *)v1 + 40) = a2;
    a1 = v1 + 88;
    *(uint32_t *)((char *)v1 + 44) = t9;
    *(uint32_t *)((char *)v1 + 48) = t4;
    *(uint32_t *)((char *)v1 + 52) = t7;

    /* fragment 945: MemoryAccess */
    *(uint32_t *)((char *)v1 + 56) = s7;
    *(uint32_t *)((char *)v1 + 60) = s1;
    *(uint32_t *)((char *)v1 + 64) = t5;
    *(uint32_t *)((char *)v1 + 68) = s0;
    *(uint32_t *)((char *)v1 + 72) = t8;
    *(uint32_t *)((char *)v1 + 76) = s4;
    *(uint32_t *)((char *)v1 + 80) = s3;
    *(uint32_t *)((char *)v1 + 84) = a3;
    v1 = local_43c;
    a3 = 6;
    *(uint32_t *)((char *)a1 + 0) = v1;
    v1 = local_444;
    *(uint32_t *)((char *)a1 + 4) = v1;
    v1 = *(uint8_t *)((char *)s8 + 3516);

    /* fragment 946: Branch */
    a2 = *(uint32_t *)((char *)(s8) + 64);
    if (v1 != a3) { goto H265E_T32V_SliceInit0x76b8; }

H265E_T32V_SliceInit0xd960:
    /* fragment 947: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 2980);

    /* fragment 948: Branch */
    if (v1 == 0) { goto H265E_T32V_SliceInit0x10324; }

    /* fragment 949: MemoryAccess */
    a3 = *(uint32_t *)((char *)s8 + 3012);
    local_4f4 = a3;
    a3 = *(uint32_t *)((char *)s8 + 68);

    /* fragment 950: Branch */
    local_930 = a3;
    goto H265E_T32V_SliceInit0x76c8;

H265E_T32V_SliceInit0xd980:
    /* fragment 951: Arithmetic */
    a0 = t9 & 255;
    v0 = t8 >> 24;
    a1 = t9 >> 24;
    v0 = a2 + v0;
    a1 = a0 + a1;
    a2 = (t8 >> 8) & 0xff;
    a0 = (t9 >> 8) & 0xff;
    v0 = v0 + 40;
    a1 = a1 + 44;
    v0 = v0 + a2;
    a1 = a1 + a0;
    a2 = (t8 >> 16) & 0xff;
    a3 = (t9 >> 16) & 0xff;
    a0 = v0 + a2;
    v0 = a1 + a3;
    a0 = a0 & 1023;
    a1 = 2147549184;
    v0 = v0 & 1023;
    a2 = a1 + 40;
    a0 = a0 << 20;
    v0 = v0 << 20;
    a1 = a1 + 44;
    a0 = a0 | a2;
    a1 = v0 | a1;

    /* fragment 952: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = t8;
    *(uint32_t *)((char *)v1 + 4) = a0;
    *(uint32_t *)((char *)v1 + 8) = t9;
    *(uint32_t *)((char *)v1 + 12) = a1;

    /* fragment 953: Branch */
    v1 = v1 + 16;
    goto H265E_T32V_SliceInit0x7584;

H265E_T32V_SliceInit0xd9f8:
    /* fragment 954: StackAccess */
    v0 = local_8f8;
    a2 = s3 & 255;
    *(uint32_t *)((char *)v1 + 64) = s3;
    a3 = v0 - a0;
    a1 = a3 >> 24;
    a0 = s3 >> 24;
    v0 = a3 & 255;
    a0 = a2 + a0;
    v0 = v0 + a1;
    a0 = a0 + 40;
    v0 = v0 + 44;
    a1 = a0 + a1;
    v0 = v0 + a2;
    a0 = a1 + a0;
    v0 = v0 + a2;
    a0 = a0 & 1023;
    v0 = v0 & 1023;
    a1 = t3 + 40;
    v0 = v0 << 20;
    a0 = a0 << 20;
    t3 = t3 + 44;
    t3 = v0 | t3;
    a0 = a0 | a1;
    *(uint32_t *)((char *)v1 + 68) = a0;
    *(uint32_t *)((char *)v1 + 72) = a3;
    *(uint32_t *)((char *)v1 + 76) = t3;

    /* fragment 955: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 3516);

    /* fragment 956: Branch */
    v1 = v1 + 80;
    goto H265E_T32V_SliceInit0x7578;

H265E_T32V_SliceInit0xda7c:
    /* fragment 957: StackAccess */
    v1 = local_438;
    a0 = local_434;
    v0 = v0 + 8;
    v1 = v1 << 3;
    v1 = v1 + a0;
    a0 = local_43c;
    a0 = a0 << 4;
    v1 = v1 + a0;
    a0 = local_440;
    a0 = a0 << 5;
    v1 = v1 + a0;
    a0 = local_444;
    a0 = a0 << 6;
    v1 = v1 + a0;
    a0 = local_448;
    a0 = a0 << 7;
    v1 = v1 + a0;
    a0 = local_44c;
    a0 = a0 << 8;
    v1 = v1 + a0;
    a0 = local_450;
    a0 = a0 << 9;
    v1 = v1 + a0;
    a0 = local_454;
    a0 = a0 << 10;
    v1 = v1 + a0;
    a0 = local_458;
    a0 = a0 << 11;
    v1 = v1 + a0;
    a0 = local_45c;

    /* fragment 958: Arithmetic */
    a0 = a0 << 12;
    v1 = v1 + a0;
    a1 = v1 >> 16;
    a0 = v1 & 255;
    a0 = a0 + a1;
    a1 = (v1 >> 8) & 0xff;
    a0 = a0 + a1;
    a0 = a0 << 20;
    a1 = 2148073472;

    /* fragment 959: MemoryAccess */
    *(uint32_t *)((char *)v0 + -8) = v1;
    a0 = a0 | a1;
    v1 = 65536;
    *(uint32_t *)((char *)v0 + -4) = a0;
    v1 = v1 + 197;
    *(uint32_t *)((char *)v0 + 0) = v1;
    v1 = 2422800384;
    v1 = v1 + 64;
    *(uint32_t *)((char *)v0 + 4) = v1;
    a0 = *(uint8_t *)((char *)s8 + 2);
    v1 = 2;

    /* fragment 960: Branch */
    int _bc_a0_960 = a0 != v1;
    local_434 = a0;
    if (_bc_a0_960) { goto H265E_T32V_SliceInit0x83e8; }

H265E_T32V_SliceInit0xdb4c:
    /* fragment 961: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 760);

    /* fragment 962: Branch */
    a0 = 16777216;
    if (v1 != 0) { goto H265E_T32V_SliceInit0x10ce0; }

    /* fragment 963: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 260);
    a3 = *(uint8_t *)((char *)s8 + 766);
    v1 = v1 & 1;
    a3 = 0 < a3;
    v1 = v1 << 26;
    v1 = v1 + a0;
    a3 = a3 << 2;
    v1 = v1 + 4144;
    local_904 = v1;
    v1 = 4096;
    t2 = 2;
    t4 = 0;

    /* fragment 964: Branch */
    local_900 = v1;
    goto H265E_T32V_SliceInit0x8430;

H265E_T32V_SliceInit0xdb90:
    /* fragment 965: StackAccess */
    t1 = local_6bc;
    v0 = v0 + 32;
    a3 = t0 >> 24;
    a2 = t1 >> 24;
    a0 = t0 & 255;
    v1 = t1 & 255;
    a0 = a0 + a3;
    v1 = v1 + a2;
    a0 = a0 + 57;
    v1 = v1 + 61;
    a0 = a0 + a3;
    v1 = v1 + a2;
    v1 = v1 + a2;
    a0 = a0 + a3;
    a0 = a0 & 1023;
    v1 = v1 & 1023;
    a2 = a1 + 312;
    a0 = a0 << 20;
    v1 = v1 << 20;
    a1 = a1 + 316;
    v1 = v1 | a1;
    a0 = a0 | a2;
    *(uint32_t *)((char *)v0 + -16) = t0;
    *(uint32_t *)((char *)v0 + -12) = a0;
    *(uint32_t *)((char *)v0 + -8) = t1;
    *(uint32_t *)((char *)v0 + -4) = v1;

    /* fragment 966: Branch */
    v1 = *(uint8_t *)((char *)(s8) + 3516);
    goto H265E_T32V_SliceInit0xcc70;

H265E_T32V_SliceInit0xdc10:
    /* fragment 967: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = 0;
    v0 = v0 + 40;
    a0 = a1 >> 24;
    a0 = a0 + 193;
    v1 = v1 + a0;
    a0 = 2147614720;
    a0 = a0 + 384;
    v1 = v1 << 20;
    v1 = v1 | a0;
    a0 = 2270298112;
    a0 = a0 + 372;
    *(uint32_t *)((char *)v0 + -36) = a0;
    a0 = 2274492416;
    a0 = a0 + 376;
    *(uint32_t *)((char *)v0 + -32) = 0;
    *(uint32_t *)((char *)v0 + -28) = a0;
    a0 = 2278686720;
    a0 = a0 + 380;
    *(uint32_t *)((char *)v0 + -24) = 0;
    *(uint32_t *)((char *)v0 + -20) = a0;
    *(uint32_t *)((char *)v0 + -16) = a1;
    *(uint32_t *)((char *)v0 + -12) = v1;
    v1 = 296;
    *(uint32_t *)((char *)v0 + -8) = v1;
    v1 = 2330066944;
    v1 = v1 + 388;
    *(uint32_t *)((char *)v0 + -4) = v1;

    /* fragment 968: Branch */
    t0 = local_520;
    goto H265E_T32V_SliceInit0xcbfc;

H265E_T32V_SliceInit0xdc88:
    /* fragment 969: StackAccess */
    v1 = local_460;
    v0 = v0 + 72;
    v1 = v1 << 3;
    v1 = v1 + a0;
    a0 = local_438;
    a0 = a0 << 4;
    v1 = v1 + a0;
    a0 = local_464;
    a0 = a0 << 5;
    v1 = v1 + a0;
    a0 = local_43c;
    a0 = a0 << 6;
    v1 = v1 + a0;
    a0 = local_468;
    a0 = a0 << 7;
    v1 = v1 + a0;
    a0 = local_440;
    a0 = a0 << 8;
    v1 = v1 + a0;
    a0 = local_444;
    a0 = a0 << 9;
    v1 = v1 + a0;
    a0 = local_448;
    a0 = a0 << 10;
    v1 = v1 + a0;
    a0 = local_44c;
    a0 = a0 << 11;
    v1 = v1 + a0;
    a0 = local_450;
    a0 = a0 << 12;

    /* fragment 970: Arithmetic */
    v1 = v1 + a0;

    /* fragment 971: StackAccess */
    a0 = local_454;
    a0 = a0 << 13;
    v1 = v1 + a0;
    a0 = local_458;
    a0 = a0 << 14;
    v1 = v1 + a0;
    a0 = local_45c;
    a0 = a0 << 15;
    v1 = v1 + a0;
    a1 = v1 >> 16;
    a0 = v1 & 255;
    a0 = a0 + a1;
    a0 = a0 + a1;
    a0 = a0 << 20;
    t3 = a0 | t3;
    *(uint32_t *)((char *)v0 + -8) = v1;
    *(uint32_t *)((char *)v0 + -4) = t3;

    /* fragment 972: Branch */
    v1 = *(uint8_t *)((char *)(s8) + 3516);
    goto H265E_T32V_SliceInit0x83b8;

H265E_T32V_SliceInit0xdd54:
    /* fragment 973: MemoryAccess */
    a1 = *(uint32_t *)((char *)s8 + 744);
    a0 = *(uint32_t *)((char *)s8 + 756);
    t1 = a1 >> 24;
    t0 = a0 >> 24;
    a3 = a1 & 255;
    v1 = a0 & 255;
    a3 = a3 + t1;
    v1 = v1 + t0;
    a3 = a3 + 20;
    v1 = v1 + 24;
    a3 = a3 + t1;
    v1 = v1 + t0;
    v1 = v1 + t0;
    a3 = a3 + t1;
    a3 = a3 & 1023;
    v1 = v1 & 1023;
    t0 = a2 + 20;
    a3 = a3 << 20;
    v1 = v1 << 20;
    a2 = a2 + 24;
    a3 = a3 | t0;
    v1 = v1 | a2;
    *(uint32_t *)((char *)v0 + 0) = a1;
    *(uint32_t *)((char *)v0 + 4) = a3;
    *(uint32_t *)((char *)v0 + 8) = a0;
    *(uint32_t *)((char *)v0 + 12) = v1;

    /* fragment 974: Branch */
    v0 = v0 + 16;
    goto H265E_T32V_SliceInit0x81a4;

H265E_T32V_SliceInit0xddd4:
    /* fragment 975: MemoryAccess */
    a1 = *(uint32_t *)((char *)s8 + 756);
    s0 = *(uint32_t *)((char *)s8 + 740);
    a3 = *(uint32_t *)((char *)s8 + 744);
    a2 = *(uint32_t *)((char *)s8 + 748);
    a0 = *(uint32_t *)((char *)s8 + 752);
    t6 = a1 >> 24;
    t9 = s0 >> 24;
    t8 = a3 >> 24;
    t7 = a2 >> 24;
    t1 = a1 & 255;
    t5 = a0 >> 24;
    t4 = s0 & 255;
    t3 = a3 & 255;
    t2 = a2 & 255;
    t0 = a0 & 255;
    t4 = t4 + t9;
    t3 = t3 + t8;
    t2 = t2 + t7;
    t1 = t1 + t6;
    t0 = t0 + t5;
    t2 = t2 + 84;
    t1 = t1 + 24;
    t0 = t0 + 32;
    t4 = t4 + 16;
    t3 = t3 + 20;

    /* fragment 976: Arithmetic */
    t7 = t2 + t7;
    t4 = t4 + t5;
    t3 = t3 + t6;
    t5 = t0 + t9;
    t6 = t1 + t8;
    s1 = (s0 >> 16) & 0xff;
    t1 = (a1 >> 16) & 0xff;
    s2 = (a3 >> 16) & 0xff;
    t2 = (a2 >> 16) & 0xff;
    t0 = (a0 >> 16) & 0xff;
    t2 = t7 + t2;
    t1 = t6 + t1;
    t0 = t5 + t0;
    t4 = t4 + s1;
    t3 = t3 + s2;
    t4 = t4 & 1023;
    t3 = t3 & 1023;
    t2 = t2 & 1023;
    t1 = t1 & 1023;
    t0 = t0 & 1023;
    t5 = t4 << 20;
    t6 = v1 + 16;
    t7 = t3 << 20;
    t8 = v1 + 20;
    t9 = t2 << 20;
    t3 = v1 + 84;
    t4 = v1 + 24;
    t1 = t1 << 20;
    t0 = t0 << 20;
    v1 = v1 + 32;

    /* fragment 977: Arithmetic */
    t5 = t5 | t6;
    t2 = t7 | t8;
    t3 = t9 | t3;
    t1 = t1 | t4;
    v1 = t0 | v1;

    /* fragment 978: MemoryAccess */
    *(uint32_t *)((char *)v0 + 112) = s0;
    *(uint32_t *)((char *)v0 + 116) = t5;
    *(uint32_t *)((char *)v0 + 120) = a3;
    *(uint32_t *)((char *)v0 + 124) = t2;
    *(uint32_t *)((char *)v0 + 128) = a2;
    *(uint32_t *)((char *)v0 + 132) = t3;
    *(uint32_t *)((char *)v0 + 136) = a1;
    *(uint32_t *)((char *)v0 + 140) = t1;
    *(uint32_t *)((char *)v0 + 144) = a0;
    *(uint32_t *)((char *)v0 + 148) = v1;
    a1 = *(uint8_t *)((char *)s8 + 3516);

    /* fragment 979: Branch */
    v0 = v0 + 152;
    goto H265E_T32V_SliceInit0x8198;

H265E_T32V_SliceInit0xdf0c:
    /* fragment 980: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 2320);

    /* fragment 981: Branch */
    int _bc_v0_981 = v0 == 0;
    v0 = local_500;
    if (_bc_v0_981) { goto H265E_T32V_SliceInit0x545c; }

    /* fragment 982: Arithmetic */
    t3 = 983040;
    t1 = s8 + 2376;
    t2 = a3;
    t0 = 0;
    t5 = 262144;
    t3 = t3 | 65532;
    t4 = 2147483648;

H265E_T32V_SliceInit0xdf34:
    /* fragment 983: MemoryAccess */
    v0 = *(uint32_t *)((char *)t1 + 0);
    a1 = t0 + 512;
    a1 = a1 << 2;
    *(uint32_t *)((char *)a3 + 0) = v0;
    a2 = *(uint32_t *)((char *)t1 + 0);
    a1 = a1 + t5;
    v0 = a1 & 255;
    v1 = a2 >> 24;
    a0 = a2 & 255;
    a0 = a0 + v1;
    a0 = a0 + v1;
    v1 = a0 + a2;
    v1 = v1 + v0;
    v1 = v1 + v0;
    v1 = v1 & 1023;
    v0 = a1 & t3;
    v1 = v1 << 20;
    v0 = v0 | t4;
    v0 = v1 | v0;
    *(uint32_t *)((char *)t2 + 4) = v0;
    v0 = *(uint32_t *)((char *)s8 + 2320);
    t0 = t0 + 1;
    a3 = a3 + 8;
    v0 = t0 < v0;
    t1 = t1 + 4;

    /* fragment 984: Branch */
    t2 = a3;
    if (v0 != 0) { goto H265E_T32V_SliceInit0xdf34; }

    /* fragment 985: Branch */
    v0 = local_500;
    goto H265E_T32V_SliceInit0x545c;

H265E_T32V_SliceInit0xdfb4:
    /* fragment 986: StackAccess */
    v0 = local_944;
    a0 = local_934;
    v1 = local_940;
    v0 = v0 & 1023;
    v0 = v0 << 12;
    v0 = v0 + a0;
    v1 = v1 << 22;
    v0 = v0 + v1;
    v1 = local_948;
    t1 = t1 + 36;
    t3 = s7 + 616;
    v1 = v1 << 4;
    v0 = v0 + v1;
    v1 = a0 << 2;
    v0 = v0 + v1;
    v1 = a0 << 1;
    v1 = v0 + v1;
    a0 = v1 >> 24;
    v0 = v1 & 255;
    v0 = v0 + a0;
    a0 = v0 + 36;
    v0 = a0 + v0;
    v0 = v0 + a0;
    v0 = v0 & 1023;
    v0 = v0 << 20;
    v0 = v0 | t1;
    *(uint32_t *)((char *)s7 + 608) = v1;
    *(uint32_t *)((char *)s7 + 612) = v0;

    /* fragment 987: Branch */
    a2 = local_41c;
    goto H265E_T32V_SliceInit0x51f4;

H265E_T32V_SliceInit0xe034:
    /* fragment 988: Arithmetic */
    a0 = v1 + 776;
    a1 = v1 + 784;
    v1 = 104923136;
    v1 = v1 + 10304;

    /* fragment 989: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = v1;
    v1 = 2338586624;
    v1 = v1 + 772;
    *(uint32_t *)((char *)v0 + 4) = v1;
    v1 = 377749504;
    v1 = v1 + 3229;
    *(uint32_t *)((char *)v0 + 8) = v1;
    v1 = 1364131840;
    v1 = v1 | 65412;
    *(uint32_t *)((char *)v0 + 12) = a0;
    *(uint32_t *)((char *)v0 + 16) = v1;
    v1 = 2737045504;
    v1 = v1 + 780;
    *(uint32_t *)((char *)v0 + 20) = v1;
    v1 = 68157440;
    v1 = v1 | 61495;
    *(uint32_t *)((char *)v0 + 24) = v1;
    v1 = 419758080;
    v1 = v1 | 41280;
    *(uint32_t *)((char *)v0 + 28) = a1;
    *(uint32_t *)((char *)v0 + 32) = v1;
    v1 = 2439249920;
    v1 = v1 + 788;
    *(uint32_t *)((char *)v0 + 36) = v1;
    v1 = 1678376960;
    v1 = v1 | 61940;
    *(uint32_t *)((char *)v0 + 40) = v1;
    v1 = 2799960064;
    v1 = v1 + 792;
    *(uint32_t *)((char *)v0 + 44) = v1;

    /* fragment 990: Branch */
    v0 = v0 + 48;
    goto H265E_T32V_SliceInit0x5524;

H265E_T32V_SliceInit0xe0c4:
    /* fragment 991: ConstantLoad */
    v1 = 0xc819028;

    /* fragment 992: MemoryAccess */
    *(uint32_t *)((char *)v0 + 8) = v1;
    v1 = 2495873024;
    v1 = v1 + 772;
    *(uint32_t *)((char *)v0 + 12) = v1;
    v1 = 734265344;
    v1 = v1 | 45186;
    *(uint32_t *)((char *)v0 + 16) = v1;
    v1 = 2730754048;
    v1 = v1 + 776;
    *(uint32_t *)((char *)v0 + 20) = v1;
    v1 = 2622423040;
    v1 = v1 | 41360;
    *(uint32_t *)((char *)v0 + 24) = v1;
    v1 = 2729705472;
    v1 = v1 + 780;
    *(uint32_t *)((char *)v0 + 28) = v1;
    v1 = 73400320;
    v1 = v1 | 61490;
    *(uint32_t *)((char *)v0 + 32) = v1;
    v1 = 2576613376;
    v1 = v1 + 784;
    *(uint32_t *)((char *)v0 + 36) = v1;
    v1 = 419758080;
    v1 = v1 | 41280;
    *(uint32_t *)((char *)v0 + 40) = v1;
    v1 = 2439249920;
    v1 = v1 + 788;
    *(uint32_t *)((char *)v0 + 44) = v1;
    v1 = 1783300096;
    v1 = v1 | 47754;

    /* fragment 993: MemoryAccess */
    *(uint32_t *)((char *)v0 + 48) = v1;
    v1 = 2705588224;
    v1 = v1 + 792;
    *(uint32_t *)((char *)v0 + 52) = v1;
    v1 = *(uint8_t *)((char *)s8 + 3516);

    /* fragment 994: Branch */
    v0 = v0 + 56;
    goto H265E_T32V_SliceInit0x5518;

H265E_T32V_SliceInit0xe160:
    /* fragment 995: StackAccess */
    a3 = local_950;
    t0 = local_94c;
    v0 = v0 + 16;
    a0 = a3 >> 24;
    v1 = a3 & 255;
    v1 = v1 + a0;
    a1 = t0 & 255;
    v1 = v1 + 162;
    a2 = t0 >> 16;
    v1 = v1 + a0;
    a2 = a1 + a2;
    a0 = v1 + a0;
    a2 = a2 + 166;
    a1 = 2147745792;
    v1 = a2 + v1;
    a0 = a0 & 1023;
    a2 = a1 + 672;
    a0 = a0 << 20;
    v1 = v1 << 20;
    a1 = a1 + 676;
    a0 = a0 | a2;
    v1 = v1 | a1;
    *(uint32_t *)((char *)v0 + -16) = a3;
    *(uint32_t *)((char *)v0 + -12) = a0;
    *(uint32_t *)((char *)v0 + -8) = t0;
    *(uint32_t *)((char *)v0 + -4) = v1;

    /* fragment 996: Branch */
    v1 = 2150891520;
    goto H265E_T32V_SliceInit0x54f8;

H265E_T32V_SliceInit0xe1dc:
    /* fragment 997: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 2320);

    /* fragment 998: Branch */
    int _bc_v1_998 = v1 == 0;
    v1 = 2150891520;
    if (_bc_v1_998) { goto H265E_T32V_SliceInit0x54f8; }

    /* fragment 999: Arithmetic */
    t2 = 983040;
    t1 = s8 + 2376;
    a3 = 0;
    t4 = 262144;
    t2 = t2 | 65532;
    t3 = 2147483648;

H265E_T32V_SliceInit0xe200:
    /* fragment 1000: MemoryAccess */
    v1 = *(uint32_t *)((char *)t1 + 0);
    a2 = a3 + 576;
    a2 = a2 << 2;
    *(uint32_t *)((char *)v0 + 0) = v1;
    t0 = *(uint32_t *)((char *)t1 + 0);
    a2 = a2 + t4;
    v1 = a2 & 255;
    a0 = t0 >> 24;
    a1 = t0 & 255;
    a1 = a1 + a0;
    a1 = a1 + a0;
    a0 = a1 + t0;
    a0 = a0 + v1;
    a0 = a0 + v1;
    a0 = a0 & 1023;
    v1 = a2 & t2;
    a0 = a0 << 20;
    v1 = v1 | t3;
    v1 = a0 | v1;
    *(uint32_t *)((char *)v0 + 4) = v1;
    v1 = *(uint32_t *)((char *)s8 + 2320);
    a3 = a3 + 1;
    t1 = t1 + 4;
    v1 = a3 < v1;

    /* fragment 1001: Branch */
    v0 = v0 + 8;
    if (v1 != 0) { goto H265E_T32V_SliceInit0xe200; }

    /* fragment 1002: Branch */
    v1 = *(uint8_t *)((char *)(s8) + 3516);
    goto H265E_T32V_SliceInit0x54e8;

H265E_T32V_SliceInit0xe27c:
    /* fragment 1003: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 2889);
    v1 = *(uint8_t *)((char *)s8 + 2888);
    a0 = *(uint8_t *)((char *)s8 + 2890);
    a3 = *(uint8_t *)((char *)s8 + 2892);
    t1 = *(uint8_t *)((char *)s8 + 2891);
    v0 = v0 & 31;
    t7 = *(uint16_t *)((char *)s8 + 2344);
    a1 = *(uint8_t *)((char *)s8 + 2320);
    a2 = *(uint8_t *)((char *)s8 + 2314);
    t0 = *(uint32_t *)((char *)s8 + 2316);
    v1 = v1 & 127;
    v0 = v0 << 5;
    a0 = a0 & 31;
    v0 = v0 + v1;
    s3 = *(uint16_t *)((char *)s8 + 2342);
    v1 = a3 & 7;
    a0 = a0 << 10;
    t5 = *(uint16_t *)((char *)s8 + 2336);
    t8 = *(uint16_t *)((char *)s8 + 2348);
    a0 = v0 + a0;
    v1 = v1 << 15;
    v0 = t1 & 7;
    s6 = a0 + v1;
    t6 = *(uint16_t *)((char *)s8 + 2340);
    s1 = *(uint16_t *)((char *)s8 + 2334);
    s4 = *(uint16_t *)((char *)s8 + 2346);
    a1 = a1 << 23;
    t0 = t0 - 1;
    v0 = v0 << 18;
    v1 = t7 << 16;

    /* fragment 1004: Arithmetic */
    a2 = a2 & 1;
    v1 = v1 + s3;

    /* fragment 1005: MemoryAccess */
    t3 = *(uint16_t *)((char *)s8 + 2328);
    s5 = *(uint8_t *)((char *)s8 + 2893);
    s2 = *(uint16_t *)((char *)s8 + 2338);
    a2 = a1 + a2;
    local_434 = v0;
    a1 = t0 & 65535;
    t2 = *(uint8_t *)((char *)s8 + 2324);
    t4 = *(uint16_t *)((char *)s8 + 2332);
    t1 = a1 << 4;
    a3 = 5242880;
    a1 = t5 << 16;
    v0 = t8 << 16;
    t5 = v1;
    local_504 = v1;
    v1 = local_434;
    t0 = a2 + a3;
    a1 = a1 + s1;
    v0 = v0 + s4;
    a0 = t6 << 16;
    a0 = a0 + s2;
    t6 = v0;
    t9 = *(uint16_t *)((char *)s8 + 2326);
    t2 = t2 & 7;
    a3 = t3 << 16;
    local_904 = a1;
    t3 = a1;
    local_510 = v0;
    a1 = t0 + t1;
    v0 = s5 << 31;
    v0 = a1 + v0;

    /* fragment 1006: MemoryAccess */
    s0 = *(uint16_t *)((char *)s8 + 2330);
    a2 = t4 << 16;
    local_908 = a0;
    t4 = a0;
    a0 = s6 + v1;
    v1 = t2 << 21;
    s6 = v0;
    local_500 = v0;
    v0 = a0 + v1;
    a3 = a3 + t9;
    t9 = v0;
    a2 = a2 + s0;
    v1 = a3 & 255;
    v0 = a3 >> 24;
    t8 = t9 & 255;
    local_4f0 = t9;
    t9 = t9 >> 24;
    s0 = a3;
    a1 = a2 >> 24;
    local_8fc = a3;
    local_900 = a2;
    a0 = a2 & 255;
    v0 = v1 + v0;
    t8 = t8 + t9;
    t9 = local_4f0;
    s1 = a2;
    a3 = t3 >> 24;
    t1 = t4 >> 24;
    a2 = t3 & 255;
    t0 = t4 & 255;

    /* fragment 1007: Arithmetic */
    a0 = a0 + a1;
    v1 = (s0 >> 8) & 0xff;
    v0 = v0 + 9;
    s2 = t3;
    s3 = t4;
    t3 = t5 >> 24;
    v0 = v0 + v1;
    t2 = t5 & 255;
    a2 = a2 + a3;
    t0 = t0 + t1;
    a1 = (s1 >> 8) & 0xff;
    a0 = a0 + 21;
    v1 = (s0 >> 16) & 0xff;
    s4 = t5;
    s5 = t6;
    t5 = t6 >> 24;
    t4 = t6 & 255;
    t7 = s6 >> 24;
    t2 = t2 + t3;
    a3 = (s2 >> 8) & 0xff;
    t1 = (s3 >> 8) & 0xff;
    t9 = (t9 >> 8) & 0xff;
    a0 = a0 + a1;
    v1 = v0 + v1;
    a1 = (s1 >> 16) & 0xff;
    t6 = s6 & 255;
    a2 = a2 + 25;
    t0 = t0 + 29;
    t8 = t8 + 5;
    v0 = 2147745792;

    /* fragment 1008: Arithmetic */
    t4 = t4 + t5;
    t6 = t6 + t7;
    t3 = (s4 >> 8) & 0xff;
    a2 = a2 + a3;
    t0 = t0 + t1;
    a3 = (s2 >> 16) & 0xff;
    t1 = (s3 >> 16) & 0xff;
    t8 = t8 + t9;
    a0 = a0 + a1;
    t2 = t2 + 33;

    /* fragment 1009: StackAccess */
    t9 = local_4f0;
    v1 = v1 & 1023;
    t2 = t2 + t3;
    a2 = a2 + a3;
    t0 = t0 + t1;
    t4 = t4 + 37;
    t1 = v0 + 264;
    t6 = t6 + 1;
    a0 = a0 & 1023;
    v1 = v1 << 20;
    t4 = t4 + t5;
    t6 = t6 + t7;
    t2 = t2 + t3;
    v1 = v1 | t1;
    t3 = v0 + 276;
    a2 = a2 & 1023;
    a0 = a0 << 20;
    t4 = t4 + t5;
    t6 = t6 + t7;
    t5 = v0 + 280;
    t0 = t0 & 1023;
    a2 = a2 << 20;
    local_914 = v1;
    v1 = a0 | t3;

    /* fragment 1010: Arithmetic */
    t8 = t8 + t9;
    a1 = v0 + 256;
    t7 = v0 + 284;
    t2 = t2 & 1023;
    t4 = t4 & 1023;
    t6 = t6 << 20;
    t0 = t0 << 20;

    /* fragment 1011: StackAccess */
    local_918 = v1;
    v1 = a2 | t5;
    a3 = v0 + 260;
    t9 = v0 + 288;
    a1 = t6 | a1;
    t8 = t8 << 20;
    t2 = t2 << 20;
    t4 = t4 << 20;
    v0 = v0 + 292;
    local_91c = v1;
    v1 = t0 | t7;
    local_90c = a1;
    local_920 = v1;
    a1 = t8 | a3;
    v1 = t2 | t9;
    v0 = t4 | v0;
    local_910 = a1;
    local_924 = v1;
    local_928 = v0;
    local_94c = 0;

    /* fragment 1012: Branch */
    local_950 = 0;
    goto H265E_T32V_SliceInit0x31e0;

H265E_T32V_SliceInit0xe578:
    /* fragment 1013: Arithmetic */
    s7 = s7 + 8;
    v1 = v0 << 19;

    /* fragment 1014: StackAccess */
    v0 = local_6f8;
    v0 = v0 << 18;
    v0 = v1 + v0;
    v1 = local_6fc;
    v1 = v1 << 17;
    v0 = v0 + v1;
    v1 = local_4a8;
    v0 = v0 + v1;
    v1 = local_4ac;
    v0 = v0 + v1;
    v1 = local_4c4;
    v0 = v0 + v1;
    v1 = local_4c8;
    v0 = v0 + v1;
    v1 = local_4cc;
    v0 = v0 + v1;
    v1 = local_6f0;
    v0 = v0 + v1;
    a0 = v0 >> 24;
    v1 = v0 & 255;
    v1 = v1 + a0;
    a0 = v1 + 9;
    v1 = a0 + v1;
    v1 = v1 + a0;
    a0 = 2147942400;
    v1 = v1 << 20;
    a0 = a0 + 264;
    v1 = v1 | a0;

    /* fragment 1015: MemoryAccess */
    *(uint32_t *)((char *)s7 + -8) = v0;
    *(uint32_t *)((char *)s7 + -4) = v1;

    /* fragment 1016: Branch */
    a1 = local_438;
    goto H265E_T32V_SliceInit0x1c98;

H265E_T32V_SliceInit0xe608:
    /* fragment 1017: StackAccess */
    v1 = local_4a8;
    t1 = t1 + 264;
    s7 = v0 + 56;
    v1 = v1 + a0;
    a0 = local_4c4;
    v1 = v1 + a0;
    a0 = local_4c8;
    v1 = v1 + a0;
    a0 = local_4cc;
    v1 = v1 + a0;
    a0 = local_6f0;
    v1 = v1 + a0;
    a1 = v1 >> 16;
    a0 = v1 & 255;
    a0 = a0 + a1;
    a0 = a0 + 9;
    a0 = a0 + a1;
    a0 = a0 << 20;
    t1 = a0 | t1;
    *(uint32_t *)((char *)v0 + 48) = v1;
    *(uint32_t *)((char *)v0 + 52) = t1;

    /* fragment 1018: Branch */
    v1 = *(uint8_t *)((char *)(s8) + 3516);
    goto H265E_T32V_SliceInit0x1c88;

H265E_T32V_SliceInit0xe668:
    /* fragment 1019: Unknown */
    /* unmatched fragment 1019 (Unknown): no deterministic matcher for Unknown */
    /* asm: 54c30:	8bc303b5 	lwl	v1,949(s8) */

    /* fragment 1020: MemoryAccess */
    t0 = *(uint16_t *)((char *)s8 + 950);

    /* fragment 1021: Unknown */
    /* unmatched fragment 1021 (Unknown): no deterministic matcher for Unknown */
    /* asm: 54c38:	9bc303b2 	lwr	v1,946(s8) */

    /* fragment 1022: Arithmetic */
    t1 = t0 & 255;
    t8 = t0 >> 8;
    a0 = v1 >> 24;
    v0 = v1 & 255;
    v0 = v0 + a0;
    v0 = v0 + 65;
    a0 = (v1 >> 8) & 0xff;
    v0 = v0 + a0;
    a1 = (v1 >> 16) & 0xff;
    v0 = v0 + a1;
    a0 = t1 + t8;
    a0 = a0 + 69;
    v0 = v0 & 1023;
    v0 = v0 << 20;
    t9 = a3 + 28392;
    a0 = a0 << 20;
    a1 = a3 + 28388;
    a1 = v0 | a1;
    a0 = a0 | t9;

    /* fragment 1023: MemoryAccess */
    *(uint32_t *)((char *)a2 + 1216) = t0;
    v0 = a2 + 1232;
    *(uint32_t *)((char *)a2 + 1220) = a0;
    *(uint32_t *)((char *)a2 + 1224) = v1;
    *(uint32_t *)((char *)a2 + 1228) = a1;

    /* fragment 1024: Branch */
    s2 = t7 & 255;
    goto H265E_T32V_SliceInit0x1b3c;

H265E_T32V_SliceInit0xe6dc:
    /* fragment 1025: MemoryAccess */
    *(uint32_t *)((char *)a2 + 0) = 0;
    a2 = a2 + 48;
    v1 = v1 & 1;
    v1 = v1 << 28;
    v1 = v1 + s4;
    v1 = v1 + s2;
    v1 = v1 + t9;
    v1 = v1 + t8;
    v1 = v1 + t7;
    v1 = v1 + t6;
    v1 = v1 + t5;
    v1 = v1 + t4;
    v1 = v1 + t3;
    v1 = v1 + s5;
    v1 = v1 + s3;
    v1 = v1 + s6;
    v1 = v1 + t1;
    a3 = v1 + 1;
    a0 = a3 >> 24;
    v1 = a3 & 255;
    v1 = v1 + a0;
    v1 = v1 + 128;
    v1 = v1 + a0;
    a0 = local_4e0;
    v1 = v1 + a1;
    a1 = local_4dc;
    a0 = a0 + 132;
    v1 = v1 & 1023;

    /* fragment 1026: Arithmetic */
    a0 = a0 + a1;
    a1 = 2147876864;
    t0 = a1 | 32768;
    v1 = v1 << 20;
    t1 = v1 | t0;
    v1 = 2294677504;
    v1 = v1 | 32780;

    /* fragment 1027: MemoryAccess */
    *(uint32_t *)((char *)a2 + -44) = v1;
    v1 = 1;
    *(uint32_t *)((char *)a2 + -40) = v1;
    v1 = 2299920384;
    v1 = v1 | 32784;
    *(uint32_t *)((char *)a2 + -36) = v1;
    v1 = local_4b8;
    a0 = a0 & 1023;
    *(uint32_t *)((char *)a2 + -32) = a3;
    a1 = t0 + 4;
    *(uint32_t *)((char *)a2 + -28) = t1;
    a0 = a0 << 20;
    *(uint32_t *)((char *)a2 + -24) = v1;
    v1 = 2386952192;
    a0 = a0 | a1;
    v1 = v1 | 32868;
    *(uint32_t *)((char *)a2 + -20) = a0;
    *(uint32_t *)((char *)a2 + -16) = 0;
    *(uint32_t *)((char *)a2 + -12) = v1;
    v1 = *(uint32_t *)((char *)s8 + 72);
    a3 = t0 + 8;
    *(uint32_t *)((char *)a2 + -8) = v1;
    a0 = *(uint32_t *)((char *)s8 + 72);
    v1 = a0 & 255;
    a1 = a0 >> 24;
    a1 = v1 + a1;
    a1 = a1 + 136;
    v1 = a1 + v1;

    /* fragment 1028: Arithmetic */
    v1 = v1 + a0;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | a3;

    /* fragment 1029: MemoryAccess */
    *(uint32_t *)((char *)a2 + -4) = v1;

    /* fragment 1030: Branch */
    a1 = 393216;
    goto H265E_T32V_SliceInit0x9ac;

H265E_T32V_SliceInit0xe804:
    /* fragment 1031: Arithmetic */
    t2 = s4 + s2;
    t2 = t2 + t9;
    t2 = t2 + t8;
    t2 = t2 + t7;
    t2 = t2 + t6;
    t2 = t2 + t5;
    t2 = t2 + t4;
    t2 = t2 + t3;
    t2 = t2 + s5;
    t2 = t2 + s3;

    /* fragment 1032: StackAccess */
    t0 = local_4b8;
    t2 = t2 + s6;
    t2 = t2 + t1;
    t2 = t2 + 1;
    v1 = t2 >> 24;
    a3 = t2 & 255;
    a0 = a1 + a0;
    a3 = a3 + v1;
    a1 = a0;
    s1 = t0 & 255;
    a3 = a3 + 128;
    t0 = t0 >> 24;
    a3 = a3 + v1;
    s1 = s1 + t0;
    v1 = a1 + 132;
    local_4e0 = a0;
    a0 = a3 + a0;
    v1 = v1 + s1;
    a1 = 2147876864;
    a1 = a1 | 32768;
    a0 = a0 & 1023;
    v1 = v1 & 1023;
    t0 = local_4b8;
    a3 = a1 + 4;
    a0 = a0 << 20;
    v1 = v1 << 20;

    /* fragment 1033: Arithmetic */
    a0 = a0 | a1;
    v1 = v1 | a3;

    /* fragment 1034: MemoryAccess */
    *(uint32_t *)((char *)a2 + 0) = t2;
    *(uint32_t *)((char *)a2 + 4) = a0;
    *(uint32_t *)((char *)a2 + 8) = t0;
    *(uint32_t *)((char *)a2 + 12) = v1;
    v1 = *(uint32_t *)((char *)s8 + 72);
    a3 = a1 + 8;
    local_4dc = s1;
    *(uint32_t *)((char *)a2 + 16) = v1;
    a0 = *(uint32_t *)((char *)s8 + 72);
    a2 = a2 + 48;
    v1 = a0 & 255;
    a1 = a0 >> 24;
    a1 = v1 + a1;
    a1 = a1 + 136;
    v1 = a1 + v1;
    v1 = v1 + a0;
    v1 = v1 & 1023;
    v1 = v1 << 20;
    v1 = v1 | a3;
    *(uint32_t *)((char *)a2 + -28) = v1;
    v1 = 2294677504;
    v1 = v1 | 32780;
    *(uint32_t *)((char *)a2 + -24) = 0;
    *(uint32_t *)((char *)a2 + -20) = v1;
    v1 = 2386952192;
    v1 = v1 | 32868;
    *(uint32_t *)((char *)a2 + -16) = 0;
    *(uint32_t *)((char *)a2 + -12) = v1;

    /* fragment 1035: Arithmetic */
    v1 = 1;

    /* fragment 1036: MemoryAccess */
    *(uint32_t *)((char *)a2 + -8) = v1;
    v1 = 2299920384;
    v1 = v1 | 32784;
    *(uint32_t *)((char *)a2 + -4) = v1;

    /* fragment 1037: Branch */
    a3 = *(uint8_t *)((char *)(s8) + 3516);
    goto H265E_T32V_SliceInit0x99c;

H265E_T32V_SliceInit0xe940:
    /* fragment 1038: Arithmetic */
    v0 = s3 >> 4;
    v0 = v0 << 4;
    a0 = v0 - 1;
    v0 = a0 < 0;
    s4 = s4 - 1;
    if (v0 != 0) { a0 = 0; }
    v0 = a0;
    a2 = s4 < 0;

    /* fragment 1039: MemoryAccess */
    a3 = *(uint32_t *)((char *)s8 + 2976);
    a0 = a0 + 16;
    v0 = v0 & 1023;
    a0 = a0 << 22;
    a2 = s4 & 255;
    v0 = v0 << 12;
    v0 = a0 + v0;
    a0 = a2 << 4;
    *(uint32_t *)((char *)v1 + 32) = a3;
    a0 = v0 + a0;
    v0 = local_934;
    a3 = *(uint32_t *)((char *)s8 + 2976);
    a0 = a0 + v0;
    t1 = a3 >> 24;
    t0 = a0 >> 24;
    a2 = a3 & 255;
    v0 = a0 & 255;
    a2 = a2 + t1;
    v0 = v0 + t0;
    a2 = a2 + 196;
    v0 = v0 + 200;
    v0 = v0 + t0;
    a2 = a2 + t1;
    a2 = a2 + a3;
    v0 = v0 + t0;

    /* fragment 1040: Arithmetic */
    a2 = a2 & 1023;
    v0 = v0 & 1023;
    v0 = v0 << 20;
    a3 = a1 + 20;
    a2 = a2 << 20;
    a1 = a1 + 24;
    a1 = v0 | a1;
    a2 = a2 | a3;

    /* fragment 1041: MemoryAccess */
    *(uint32_t *)((char *)v1 + 36) = a2;
    v0 = v1 + 48;
    *(uint32_t *)((char *)v1 + 40) = a0;
    *(uint32_t *)((char *)v1 + 44) = a1;
    v1 = 32;
    *(uint32_t *)((char *)v0 + 0) = v1;
    v1 = 2315386880;
    v1 = v1 | 32768;
    *(uint32_t *)((char *)v0 + 4) = v1;
    a0 = *(uint8_t *)((char *)s8 + 2);
    v1 = 2;

    /* fragment 1042: Branch */
    if (a0 != v1) { goto H265E_T32V_SliceInit0x79c0; }

H265E_T32V_SliceInit0xea2c:
    /* fragment 1043: Arithmetic */
    v0 = v0 + 8;

    /* fragment 1044: Branch */
    a0 = *(uint8_t *)((char *)(s8) + 3516);
    goto H265E_T32V_SliceInit0x7e58;

H265E_T32V_SliceInit0xea38:
    /* fragment 1045: ConstantLoad */
    v0 = 0xb8363033;

    /* fragment 1046: MemoryAccess */
    *(uint32_t *)((char *)s1 + 16) = v0;
    v0 = 2509635584;
    v0 = v0 + 8;
    v1 = s1 + 24;
    *(uint32_t *)((char *)s1 + 20) = v0;

    /* fragment 1047: Branch */
    a1 = 393216;
    goto H265E_T32V_SliceInit0x688;

H265E_T32V_SliceInit0xea5c:
    /* fragment 1048: StackAccess */
    v1 = local_908;
    t1 = t1 + 384;
    v1 = v1 & 3;
    v1 = v1 << 5;
    v1 = v1 + a0;
    a0 = local_8f4;
    v1 = v1 + 16;
    *(uint32_t *)((char *)v0 + 88) = 0;
    a0 = a0 & 1;
    v1 = v1 + a0;
    a0 = v1 & 255;
    a1 = v1 >> 16;
    a0 = a0 + a1;
    a0 = a0 + 145;
    a0 = a0 << 20;
    t1 = a0 | t1;
    *(uint32_t *)((char *)v0 + 92) = t3;
    *(uint32_t *)((char *)v0 + 96) = v1;
    *(uint32_t *)((char *)v0 + 100) = t1;
    v1 = *(uint8_t *)((char *)s8 + 3516);

    /* fragment 1049: Branch */
    v0 = v0 + 104;
    goto H265E_T32V_SliceInit0xcbec;

H265E_T32V_SliceInit0xeab4:
    /* fragment 1050: StackAccess */
    a0 = local_684;
    a3 = local_694;
    v1 = v1 << 10;
    v1 = v1 + a0;
    a0 = local_688;
    v0 = v0 + 16;
    v1 = v1 + a0;
    a0 = local_948;
    a2 = a0 & 7;
    a0 = local_68c;
    a2 = a2 << 12;
    v1 = v1 + a0;
    a0 = local_94c;
    a1 = a0 & 7;
    a0 = local_690;
    a1 = a1 << 9;
    v1 = v1 + a0;
    a0 = local_6b8;
    v1 = v1 + a3;
    v1 = v1 + 32;
    a2 = a2 + a0;
    a0 = local_950;
    a1 = a2 + a1;
    a2 = local_6b0;
    a0 = a0 & 1;
    a0 = a0 << 8;
    a0 = a1 + a0;
    a1 = local_698;
    v1 = v1 + a1;
    a1 = local_6a0;

    /* fragment 1051: Arithmetic */
    a0 = a0 + a1;

    /* fragment 1052: StackAccess */
    a1 = local_69c;
    v1 = v1 + a1;
    a1 = local_6a4;
    a0 = a0 + a1;
    a1 = local_8fc;
    t0 = v1 + a1;
    v1 = local_6a8;
    a1 = t0 >> 24;
    *(uint32_t *)((char *)v0 + -16) = t0;
    v1 = a0 + v1;
    a0 = local_6ac;
    v1 = v1 + a0;
    a0 = t0 & 255;
    a0 = a0 + a1;
    a1 = local_6b4;
    v1 = v1 + a2;
    t1 = v1 + a1;
    v1 = a0 + 164;
    v1 = v1 + a0;
    a0 = t1 & 255;
    v1 = v1 + a1;
    a0 = a0 + 7;
    a1 = 2147614720;
    v1 = v1 & 1023;
    a0 = a2 + a0;
    a3 = a1 + 164;
    v1 = v1 << 20;

    /* fragment 1053: Arithmetic */
    a0 = a0 << 20;
    a1 = a1 + 772;
    v1 = v1 | a3;
    a0 = a0 | a1;

    /* fragment 1054: MemoryAccess */
    *(uint32_t *)((char *)v0 + -12) = v1;
    *(uint32_t *)((char *)v0 + -8) = t1;
    *(uint32_t *)((char *)v0 + -4) = a0;

    /* fragment 1055: Branch */
    s2 = local_538;
    goto H265E_T32V_SliceInit0xca20;

H265E_T32V_SliceInit0xebcc:
    /* fragment 1056: StackAccess */
    v1 = local_92c;
    a3 = local_6ac;
    a0 = v1 << 26;
    v1 = local_684;
    t0 = s5 + 636;
    v0 = v0 + 592;
    a0 = a0 + v1;
    v1 = local_930;
    v1 = v1 << 25;
    a0 = a0 + v1;
    v1 = local_934;
    v1 = v1 << 24;
    a0 = a0 + v1;
    v1 = local_938;
    v1 = v1 << 16;
    v1 = a0 + v1;
    a0 = local_93c;
    a0 = a0 << 10;
    v1 = v1 + a0;
    a0 = local_688;
    v1 = v1 + a0;
    a0 = local_68c;
    v1 = v1 + a0;
    a0 = local_690;
    v1 = v1 + a0;
    a0 = local_694;
    v1 = v1 + a0;
    a0 = local_940;
    a0 = a0 << 5;
    v1 = v1 + a0;

    /* fragment 1057: StackAccess */
    a0 = local_698;
    v1 = v1 + a0;
    a0 = local_944;
    a0 = a0 << 2;
    v1 = v1 + a0;
    a0 = local_69c;
    v1 = v1 + a0;
    a0 = local_8fc;
    v1 = v1 + a0;
    a0 = local_6a0;
    a2 = v1 >> 24;
    *(uint32_t *)((char *)v0 + -16) = v1;
    a1 = a0 + a1;
    a0 = local_6a8;
    a1 = a1 + a0;
    a0 = v1 & 255;
    a0 = a0 + a2;
    a2 = local_6b0;
    a1 = a1 + a3;
    a3 = local_6b4;
    a1 = a1 + a2;
    a0 = a0 + 164;
    a3 = a1 + a3;
    a0 = a0 + a2;
    a0 = a0 + a1;
    a1 = a3 & 255;
    a0 = a0 & 1023;
    a1 = a1 + 7;

    /* fragment 1058: Arithmetic */
    a0 = a0 << 20;
    a2 = s5 + 28;
    a1 = a1 << 20;
    a0 = a0 | a2;
    a1 = a1 | t0;

    /* fragment 1059: MemoryAccess */
    *(uint32_t *)((char *)v0 + -12) = a0;
    *(uint32_t *)((char *)v0 + -8) = a3;
    *(uint32_t *)((char *)v0 + -4) = a1;

    /* fragment 1060: Branch */
    v1 = *(uint8_t *)((char *)(s8) + 3516);
    goto H265E_T32V_SliceInit0xca10;

H265E_T32V_SliceInit0xece4:
    /* fragment 1061: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 3020);

    /* fragment 1062: Branch */
    if (a0 == v0) { goto H265E_T32V_SliceInit0x103b4; }

    /* fragment 1063: MemoryAccess */
    a3 = *(uint32_t *)((char *)s8 + 2992);
    t0 = *(uint32_t *)((char *)s8 + 2996);
    v0 = *(uint32_t *)((char *)s8 + 2984);
    a1 = 2147614720;
    a1 = a1 | 32800;
    *(uint32_t *)((char *)v1 + 0) = v0;
    a0 = *(uint32_t *)((char *)s8 + 2984);
    t2 = a1 + 4;
    t4 = a3 & 255;
    v0 = a0 & 255;
    t1 = a0 >> 24;
    t1 = v0 + t1;
    t1 = t1 + 160;
    v0 = t1 + v0;
    v0 = v0 + a0;
    v0 = v0 & 1023;
    v0 = v0 << 20;
    v0 = v0 | a1;
    *(uint32_t *)((char *)v1 + 4) = v0;
    v0 = *(uint32_t *)((char *)s8 + 2988);
    t5 = a3 >> 24;
    t3 = a1 + 8;
    *(uint32_t *)((char *)v1 + 8) = v0;
    a0 = *(uint32_t *)((char *)s8 + 2988);
    t8 = t0 & 255;
    t9 = t0 >> 24;
    v0 = a0 & 255;
    t1 = a0 >> 24;

    /* fragment 1064: Arithmetic */
    t1 = v0 + t1;
    t1 = t1 + 164;
    v0 = (a0 >> 8) & 0xff;
    v0 = t1 + v0;
    a0 = (a0 >> 16) & 0xff;
    v0 = v0 + a0;
    v0 = v0 & 1023;
    v0 = v0 << 20;
    v0 = v0 | t2;

    /* fragment 1065: MemoryAccess */
    *(uint32_t *)((char *)v1 + 12) = v0;
    a0 = *(uint32_t *)((char *)s8 + 2992);
    v0 = t4 + t5;
    t4 = v0 + 168;
    *(uint32_t *)((char *)v1 + 16) = a0;
    a0 = *(uint32_t *)((char *)s8 + 2992);
    t2 = t8 + t9;
    v0 = a0 & 255;
    t1 = a0 >> 24;
    t1 = v0 + t1;
    t1 = t1 + 168;
    v0 = t1 + v0;
    v0 = v0 + a0;
    v0 = v0 & 1023;
    v0 = v0 << 20;
    v0 = v0 | t3;
    *(uint32_t *)((char *)v1 + 20) = v0;
    v0 = *(uint32_t *)((char *)s8 + 2996);
    t8 = t2 + 172;
    *(uint32_t *)((char *)v1 + 24) = v0;
    v0 = *(uint32_t *)((char *)s8 + 2996);
    t4 = t4 + t5;
    t1 = v0 >> 24;
    a0 = v0 & 255;
    a0 = a0 + t1;

    /* fragment 1066: Arithmetic */
    a0 = a0 + 172;
    t2 = (v0 >> 8) & 0xff;
    t2 = a0 + t2;
    v0 = (v0 >> 16) & 0xff;
    t1 = t8 + t9;
    a0 = (t0 >> 16) & 0xff;
    v0 = t2 + v0;
    a0 = t1 + a0;
    t2 = t4 + t5;
    v0 = v0 & 1023;
    t2 = t2 & 1023;
    a0 = a0 & 1023;
    a1 = a1 + 12;
    v0 = v0 << 20;
    t2 = t2 << 20;
    a0 = a0 << 20;
    v0 = v0 | a1;
    t2 = t2 | t3;
    a0 = a0 | a1;

    /* fragment 1067: MemoryAccess */
    *(uint32_t *)((char *)v1 + 28) = v0;
    *(uint32_t *)((char *)v1 + 32) = a3;
    *(uint32_t *)((char *)v1 + 36) = t2;
    *(uint32_t *)((char *)v1 + 40) = t0;
    *(uint32_t *)((char *)v1 + 44) = a0;

    /* fragment 1068: Branch */
    v1 = v1 + 48;
    goto H265E_T32V_SliceInit0x7894;

H265E_T32V_SliceInit0xee6c:
    /* fragment 1069: Arithmetic */
    t8 = t1 >> 24;
    t5 = a3 & 255;
    t4 = t7 >> 24;
    t3 = t6 >> 24;
    a1 = t1 & 255;
    a0 = a3 >> 24;
    t2 = t7 & 255;
    t0 = t6 & 255;
    t2 = t2 + t4;
    t0 = t0 + t3;
    a1 = a1 + t8;
    a0 = t5 + a0;
    a1 = a1 + 160;
    a0 = a0 + 164;
    t3 = (a3 >> 8) & 0xff;
    t5 = t2 + 168;
    t8 = t0 + 172;
    t2 = (t7 >> 8) & 0xff;
    t0 = (t6 >> 8) & 0xff;
    t4 = (t1 >> 8) & 0xff;
    t4 = a1 + t4;
    s0 = a0 + t3;
    t5 = t5 + t2;
    t9 = (t1 >> 16) & 0xff;
    t2 = t8 + t0;
    s1 = (a3 >> 16) & 0xff;
    a1 = (t7 >> 16) & 0xff;
    a0 = (t6 >> 16) & 0xff;
    t3 = t4 + t9;
    a1 = t5 + a1;

    /* fragment 1070: Arithmetic */
    a0 = t2 + a0;
    t0 = s0 + s1;
    t2 = t3 & 1023;
    t0 = t0 & 1023;
    a1 = a1 & 1023;
    a0 = a0 & 1023;
    t5 = v0 + 12;
    t4 = v0 + 16;
    t3 = v0 + 20;
    a0 = a0 << 20;
    t2 = t2 << 20;
    t0 = t0 << 20;
    a1 = a1 << 20;
    v0 = v0 + 24;
    v0 = a0 | v0;
    t2 = t2 | t5;
    t0 = t0 | t4;
    a1 = a1 | t3;

    /* fragment 1071: MemoryAccess */
    *(uint32_t *)((char *)v1 + 16) = t1;
    *(uint32_t *)((char *)v1 + 20) = t2;
    *(uint32_t *)((char *)v1 + 24) = a3;
    *(uint32_t *)((char *)v1 + 28) = t0;
    *(uint32_t *)((char *)v1 + 32) = t7;
    *(uint32_t *)((char *)v1 + 36) = a1;
    *(uint32_t *)((char *)v1 + 40) = t6;
    *(uint32_t *)((char *)v1 + 44) = v0;
    a0 = *(uint8_t *)((char *)s8 + 3516);

    /* fragment 1072: Branch */
    v1 = v1 + 48;
    goto H265E_T32V_SliceInit0x7888;

H265E_T32V_SliceInit0xef58:
    /* fragment 1073: Arithmetic */
    a1 = a1 + 4127;

    /* fragment 1074: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = a1;
    a1 = 2356281344;
    a1 = a1 | 32784;
    *(uint32_t *)((char *)v1 + 4) = a1;

    /* fragment 1075: Branch */
    v1 = v1 + 8;
    goto H265E_T32V_SliceInit0x7828;

H265E_T32V_SliceInit0xef74:
    /* fragment 1076: MemoryAccess */
    t0 = *(uint32_t *)((char *)s8 + 2952);
    v1 = *(uint16_t *)((char *)s8 + 2948);
    t4 = t2 + 12;
    t0 = t0 << 16;
    v1 = t0 | v1;
    *(uint32_t *)((char *)a1 + 32) = v1;
    t0 = *(uint32_t *)((char *)s8 + 2952);
    t2 = *(uint16_t *)((char *)s8 + 2948);
    v1 = a1 + 40;
    t0 = t0 << 16;
    t2 = t0 | t2;
    t0 = t2 & 255;
    t3 = t2 >> 24;
    t3 = t0 + t3;
    t3 = t3 + 144;
    t0 = t3 + t0;
    t0 = t0 + t2;
    t0 = t0 & 1023;
    t0 = t0 << 20;
    t0 = t0 | t4;
    *(uint32_t *)((char *)a1 + 36) = t0;

    /* fragment 1077: Branch */
    t0 = *(uint8_t *)((char *)(s8) + 3516);
    goto H265E_T32V_SliceInit0x781c;

H265E_T32V_SliceInit0xefd8:
    /* fragment 1078: Arithmetic */
    v0 = 2181103616;

    /* fragment 1079: StackAccess */
    local_444 = v0;
    v0 = 32;

    /* fragment 1080: Branch */
    local_43c = v0;
    goto H265E_T32V_SliceInit0x7438;

H265E_T32V_SliceInit0xefec:
    /* fragment 1081: Arithmetic */
    t3 = 983040;
    t0 = a1 + 104;
    t1 = s0;
    t3 = t3 | 65532;
    t4 = 2147483648;
    a1 = a1 + 128;

H265E_T32V_SliceInit0xf004:
    /* fragment 1082: MemoryAccess */
    t2 = *(uint8_t *)((char *)t1 + 28);
    a0 = t0 & 255;
    a3 = t0 + 4096;
    a0 = a0 + 16;
    a0 = a0 + t2;
    a3 = a3 & t3;
    a0 = a0 << 20;
    a3 = a3 | t4;
    a0 = a0 | a3;
    t0 = t0 + 4;
    *(uint32_t *)((char *)a2 + 0) = t2;
    t1 = t1 + 1;
    *(uint32_t *)((char *)a2 + 4) = a0;
    t2 = 393216;

    /* fragment 1083: Branch */
    a2 = a2 + 8;
    if (t0 != a1) { goto H265E_T32V_SliceInit0xf004; }

    /* fragment 1084: StackAccess */
    t3 = local_340;
    t4 = local_356;
    t5 = local_357;
    a1 = 2147876864;
    a0 = t3 + 144;
    a3 = t4 + 148;
    a2 = t5 + 152;
    t1 = a1 + 4224;
    t0 = a1 + 4228;
    a3 = a3 << 20;
    a2 = a2 << 20;
    a0 = a0 << 20;
    a1 = a1 + 4232;
    *(uint32_t *)((char *)v1 + 256) = t3;
    a0 = a0 | t1;
    a1 = a2 | a1;
    t1 = a3 | t0;
    t3 = 983040;
    *(uint32_t *)((char *)v1 + 260) = a0;
    t0 = t2 + 140;
    *(uint32_t *)((char *)v1 + 264) = t4;
    a2 = v1 + 280;
    *(uint32_t *)((char *)v1 + 268) = t1;
    a3 = (uintptr_t)&local_384;
    *(uint32_t *)((char *)v1 + 272) = t5;
    t3 = t3 | 65532;
    t4 = 2147483648;
    *(uint32_t *)((char *)v1 + 276) = a1;
    t2 = t2 + 200;

H265E_T32V_SliceInit0xf0b8:
    /* fragment 1085: MemoryAccess */
    t5 = *(uint8_t *)((char *)a3 + 0);
    a0 = t0 & 255;
    t1 = t0 + 4096;
    a0 = a0 + 16;
    a0 = a0 + t5;
    t1 = t1 & t3;
    a1 = a0 << 20;
    a0 = t1 | t4;
    a0 = a1 | a0;
    t0 = t0 + 4;
    *(uint32_t *)((char *)a2 + 0) = t5;
    a3 = a3 + 1;
    *(uint32_t *)((char *)a2 + 4) = a0;

    /* fragment 1086: Branch */
    a2 = a2 + 8;
    if (t0 != t2) { goto H265E_T32V_SliceInit0xf0b8; }

    /* fragment 1087: Arithmetic */
    t3 = 983040;
    a0 = v1 + 400;
    t1 = (uintptr_t)&local_396;
    t5 = v1 + 520;
    t3 = t3 | 65532;
    t4 = 2147483648;

H265E_T32V_SliceInit0xf10c:
    /* fragment 1088: MemoryAccess */
    t2 = *(uint8_t *)((char *)t1 + 0);
    a3 = t0 + 4096;
    a2 = t0 & 255;
    a1 = a1 + t2;
    a1 = a1 + a2;
    a3 = a3 & t3;
    a2 = a1 << 20;
    a1 = a3 | t4;
    a1 = a2 | a1;
    *(uint32_t *)((char *)a0 + 0) = t2;
    *(uint32_t *)((char *)a0 + 4) = a1;
    a0 = a0 + 8;
    t1 = t1 + 1;

    /* fragment 1089: Branch */
    t0 = t0 + 4;
    if (a0 != t5) { goto H265E_T32V_SliceInit0xf10c; }

    /* fragment 1090: Arithmetic */
    a3 = 393216;
    t2 = 983040;
    t0 = (uintptr_t)&local_35a;
    t4 = v1 + 736;
    a3 = a3 + 260;
    t2 = t2 | 65532;
    t3 = 2147483648;

H265E_T32V_SliceInit0xf168:
    /* fragment 1091: MemoryAccess */
    t5 = *(uint8_t *)((char *)t0 + 0);
    a1 = a3 & 255;
    t1 = a3 + 4096;
    a1 = a1 + 17;
    a1 = a1 + t5;
    t1 = t1 & t2;
    a2 = a1 << 20;
    a1 = t1 | t3;
    a1 = a2 | a1;
    *(uint32_t *)((char *)a0 + 0) = t5;
    *(uint32_t *)((char *)a0 + 4) = a1;
    a0 = a0 + 8;
    t0 = t0 + 1;

    /* fragment 1092: Branch */
    a3 = a3 + 4;
    if (a0 != t4) { goto H265E_T32V_SliceInit0xf168; }

    /* fragment 1093: Arithmetic */
    a3 = 393216;
    t2 = 983040;
    t0 = (uintptr_t)&local_3a8;
    t4 = v1 + 864;
    a3 = a3 + 368;
    t2 = t2 | 65532;
    t3 = 2147483648;

H265E_T32V_SliceInit0xf1c0:
    /* fragment 1094: MemoryAccess */
    t5 = *(uint8_t *)((char *)t0 + 0);
    a1 = a3 & 255;
    t1 = a3 + 4096;
    a1 = a1 + 17;
    a1 = a1 + t5;
    t1 = t1 & t2;
    a2 = a1 << 20;
    a1 = t1 | t3;
    a1 = a2 | a1;
    *(uint32_t *)((char *)a0 + 0) = t5;
    *(uint32_t *)((char *)a0 + 4) = a1;
    a0 = a0 + 8;
    t0 = t0 + 1;

    /* fragment 1095: Branch */
    a3 = a3 + 4;
    if (a0 != t4) { goto H265E_T32V_SliceInit0xf1c0; }

    /* fragment 1096: StackAccess */
    t6 = local_395;
    t7 = local_3a5;
    t8 = local_3a6;
    a0 = t6 + 225;
    a0 = a0 << 20;
    local_438 = a0;
    a0 = t7 + 229;
    a2 = local_3c0;
    a0 = a0 << 20;
    local_43c = a0;
    a0 = t8 + 233;
    a0 = a0 << 20;
    a3 = local_3c1;
    local_444 = a0;
    a1 = a2 + 193;
    a0 = 2147876864;
    a0 = a0 | 4528;
    a1 = a1 << 20;
    t0 = local_3c2;
    a1 = a1 | a0;
    local_434 = a1;
    t9 = a3 + 197;
    a1 = 2147876864;
    t1 = local_3c3;
    a1 = a1 | 4532;
    t9 = t9 << 20;
    s1 = t0 + 201;
    t9 = t9 | a1;
    a1 = 2147876864;
    t2 = local_358;

    /* fragment 1097: Arithmetic */
    a1 = a1 | 4536;
    s1 = s1 << 20;
    s2 = t1 + 205;
    s1 = s1 | a1;
    a1 = 2147876864;

    /* fragment 1098: StackAccess */
    t3 = local_359;
    a1 = a1 | 4540;
    s2 = s2 << 20;
    s2 = s2 | a1;
    s3 = t2 + 209;
    a1 = 2147876864;
    t4 = local_393;
    a1 = a1 | 4544;
    s3 = s3 << 20;
    s4 = t3 + 213;
    s3 = s3 | a1;
    a1 = 2147876864;
    t5 = local_394;
    a1 = a1 | 4548;
    s4 = s4 << 20;
    s5 = t4 + 217;
    s4 = s4 | a1;
    a1 = 2147876864;
    a1 = a1 | 4552;
    s5 = s5 << 20;
    s6 = t5 + 221;
    s5 = s5 | a1;
    a1 = 2147876864;
    a0 = local_438;
    a1 = a1 | 4556;
    s6 = s6 << 20;
    s6 = s6 | a1;
    a1 = 2147876864;
    a1 = a1 | 4560;
    a1 = a0 | a1;

    /* fragment 1099: StackAccess */
    a0 = local_43c;
    local_438 = a1;
    a1 = 2147876864;
    a1 = a1 | 4564;
    a1 = a0 | a1;
    a0 = local_444;
    local_43c = a1;
    a1 = 2147876864;
    a1 = a1 | 4568;
    a1 = a0 | a1;
    a0 = local_434;
    *(uint32_t *)((char *)v1 + 864) = a2;
    *(uint32_t *)((char *)v1 + 868) = a0;
    *(uint32_t *)((char *)v1 + 872) = a3;
    *(uint32_t *)((char *)v1 + 876) = t9;
    *(uint32_t *)((char *)v1 + 880) = t0;
    *(uint32_t *)((char *)v1 + 884) = s1;
    *(uint32_t *)((char *)v1 + 888) = t1;
    *(uint32_t *)((char *)v1 + 892) = s2;
    *(uint32_t *)((char *)v1 + 896) = t2;
    *(uint32_t *)((char *)v1 + 900) = s3;
    *(uint32_t *)((char *)v1 + 904) = t3;
    *(uint32_t *)((char *)v1 + 908) = s4;
    a0 = local_438;
    *(uint32_t *)((char *)v1 + 912) = t4;
    *(uint32_t *)((char *)v1 + 916) = s5;
    *(uint32_t *)((char *)v1 + 920) = t5;
    *(uint32_t *)((char *)v1 + 924) = s6;
    *(uint32_t *)((char *)v1 + 928) = t6;
    *(uint32_t *)((char *)v1 + 932) = a0;

    /* fragment 1100: StackAccess */
    a0 = local_43c;
    *(uint32_t *)((char *)v1 + 936) = t7;
    t3 = 393216;
    *(uint32_t *)((char *)v1 + 940) = a0;
    *(uint32_t *)((char *)v1 + 944) = t8;
    *(uint32_t *)((char *)v1 + 948) = a1;
    a1 = local_3a7;
    a0 = 2147876864;
    a0 = a0 + 4572;
    a2 = a1 + 237;
    a2 = a2 << 20;
    a0 = a2 | a0;
    t4 = 983040;
    *(uint32_t *)((char *)v1 + 952) = a1;
    a3 = t3 + 480;
    t0 = v1 + 960;
    *(uint32_t *)((char *)v1 + 956) = a0;
    t1 = (uintptr_t)&local_375;
    t4 = t4 | 65532;
    t5 = 2147483648;
    t3 = t3 + 540;

H265E_T32V_SliceInit0xf3cc:
    /* fragment 1101: MemoryAccess */
    t2 = *(uint8_t *)((char *)t1 + 0);
    a2 = a3 + 4096;
    a1 = a3 & 255;
    a0 = a0 + t2;
    a0 = a0 + a1;
    a2 = a2 & t4;
    a1 = a0 << 20;
    a0 = a2 | t5;
    a0 = a1 | a0;
    a3 = a3 + 4;
    *(uint32_t *)((char *)t0 + 0) = t2;
    t1 = t1 + 1;
    *(uint32_t *)((char *)t0 + 4) = a0;

    /* fragment 1102: Branch */
    t0 = t0 + 8;
    if (a3 != t3) { goto H265E_T32V_SliceInit0xf3cc; }

    /* fragment 1103: Arithmetic */
    t2 = 983040;
    a2 = v1 + 1080;
    t4 = v1 + 1144;
    t0 = s0;
    t2 = t2 | 65532;
    t3 = 2147483648;

H265E_T32V_SliceInit0xf424:
    /* fragment 1104: MemoryAccess */
    t5 = *(uint8_t *)((char *)t0 + 136);
    a0 = a3 & 255;
    t1 = a3 + 4096;
    a0 = a0 + 18;
    a0 = a0 + t5;
    t1 = t1 & t2;
    a1 = a0 << 20;
    a0 = t1 | t3;
    a0 = a1 | a0;
    *(uint32_t *)((char *)a2 + 0) = t5;
    *(uint32_t *)((char *)a2 + 4) = a0;
    a2 = a2 + 8;
    t0 = t0 + 1;

    /* fragment 1105: Branch */
    a3 = a3 + 4;
    if (a2 != t4) { goto H265E_T32V_SliceInit0xf424; }

    /* fragment 1106: StackAccess */
    a3 = local_3c5;
    t0 = local_3c4;
    a2 = 2147876864;
    a0 = a3 + 82;
    a1 = t0 + 78;
    t1 = a2 + 4668;
    a1 = a1 << 20;
    a0 = a0 << 20;
    a2 = a2 + 4672;
    a2 = a0 | a2;
    a1 = a1 | t1;
    *(uint32_t *)((char *)v1 + 1144) = t0;
    *(uint32_t *)((char *)v1 + 1148) = a1;
    *(uint32_t *)((char *)v1 + 1152) = a3;
    *(uint32_t *)((char *)v1 + 1156) = a2;
    a3 = *(uint8_t *)((char *)s8 + 3516);

    /* fragment 1107: Branch */
    a2 = v1 + 1160;
    goto H265E_T32V_SliceInit0x8ac;

H265E_T32V_SliceInit0xf4a8:
    /* fragment 1108: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 260);
    a0 = *(uint8_t *)((char *)s8 + 766);
    t2 = a3 << 1;
    v1 = v1 & 1;
    a0 = 0 < a0;
    v1 = v1 << 26;
    a3 = a3 & a0;
    a0 = 16777216;

    /* fragment 1109: Branch */
    v1 = v1 + a0;
    goto H265E_T32V_SliceInit0x8410;

H265E_T32V_SliceInit0xf4d0:
    /* fragment 1110: Arithmetic */
    a1 = s3;
    if (v0 == 0) { a1 = s4; }

    /* fragment 1111: Branch */
    local_434 = a1;
    goto H265E_T32V_SliceInit0x73f8;

H265E_T32V_SliceInit0xf4e0:
    /* fragment 1112: Arithmetic */
    v0 = v0 + 12339;

    /* fragment 1113: MemoryAccess */
    *(uint32_t *)((char *)s1 + 16) = v0;
    v0 = 2576744448;
    v0 = v0 + 8;
    v1 = s1 + 24;
    *(uint32_t *)((char *)s1 + 20) = v0;

    /* fragment 1114: Branch */
    a1 = 393216;
    goto H265E_T32V_SliceInit0x688;

H265E_T32V_SliceInit0xf500:
    /* fragment 1115: Arithmetic */
    t0 = 5570560;
    v1 = v1 << 8;
    v1 = v1 & 65535;
    v1 = v1 + t0;

    /* fragment 1116: StackAccess */
    t0 = local_938;
    t0 = v1 + t0;
    v1 = t0 & 255;
    v1 = v1 + 132;
    a3 = t0 >> 16;
    v1 = a0 + v1;
    v1 = v1 + a3;
    a3 = 2147942400;
    v1 = v1 << 20;
    a3 = a3 | 32772;

    /* fragment 1117: Branch */
    a3 = v1 | a3;
    goto H265E_T32V_SliceInit0x7ec4;

H265E_T32V_SliceInit0xf544:
    /* fragment 1118: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 2889);
    v1 = *(uint8_t *)((char *)s8 + 2888);
    a0 = *(uint8_t *)((char *)s8 + 2892);
    v0 = v0 & 127;
    v1 = v1 & 127;
    t3 = *(uint16_t *)((char *)s8 + 2352);
    v0 = v0 << 7;
    v0 = v0 + v1;
    a1 = *(uint8_t *)((char *)s8 + 2320);
    a2 = *(uint8_t *)((char *)s8 + 2314);
    t4 = *(uint16_t *)((char *)s8 + 2356);
    v1 = *(uint16_t *)((char *)s8 + 2350);
    t9 = *(uint16_t *)((char *)s8 + 2354);
    t0 = *(uint32_t *)((char *)s8 + 2316);
    t5 = *(uint16_t *)((char *)s8 + 2360);
    t2 = *(uint8_t *)((char *)s8 + 2896);
    s0 = *(uint16_t *)((char *)s8 + 2358);
    a3 = *(uint8_t *)((char *)s8 + 2891);
    t6 = *(uint16_t *)((char *)s8 + 2364);
    t3 = t3 << 16;
    a0 = a0 & 7;
    v1 = v1 + t3;
    s1 = *(uint16_t *)((char *)s8 + 2362);
    t7 = *(uint16_t *)((char *)s8 + 2368);
    a2 = a2 & 1;
    t4 = t4 << 16;
    a1 = a1 << 23;
    a0 = a0 << 14;
    s4 = *(uint8_t *)((char *)s8 + 2893);
    s2 = *(uint16_t *)((char *)s8 + 2366);

    /* fragment 1119: Arithmetic */
    a0 = v0 + a0;

    /* fragment 1120: MemoryAccess */
    t1 = *(uint8_t *)((char *)s8 + 2324);
    t8 = *(uint16_t *)((char *)s8 + 2372);
    a1 = a1 + a2;
    v0 = 4194304;
    a2 = v1;
    t5 = t5 << 16;
    local_8fc = v1;
    t0 = t0 - 1;
    v1 = t9 + t4;
    s3 = *(uint16_t *)((char *)s8 + 2370);
    a1 = a1 + v0;
    t6 = t6 << 16;
    v0 = t2 & 127;
    local_900 = v1;
    t2 = v1;
    a3 = a3 & 7;
    v1 = s0 + t5;
    t0 = t0 & 65535;
    s5 = v1;
    t0 = t0 << 4;
    t7 = t7 << 16;
    local_904 = v1;
    a3 = a3 << 17;
    v1 = s1 + t6;
    s6 = v1;
    a3 = a0 + a3;
    a1 = a1 + t0;
    t8 = t8 << 16;
    local_908 = v1;
    a0 = s4 << 31;

    /* fragment 1121: Arithmetic */
    v1 = s2 + t7;
    t1 = t1 & 7;
    t5 = v1;
    a0 = a1 + a0;
    v1 = s3 + t8;
    t1 = t1 << 20;
    s3 = v1;
    t7 = a0;
    v1 = a3 + t1;
    s4 = t2;
    a1 = t2 >> 24;

    /* fragment 1122: StackAccess */
    local_504 = t5;
    t3 = t5 >> 24;
    a0 = t2 & 255;
    v0 = v0 << 23;
    t2 = t5 & 255;
    v0 = v1 + v0;
    t2 = t2 + t3;
    t3 = local_504;
    t9 = v0;
    t6 = t7 & 255;
    local_500 = t7;
    t7 = t7 >> 24;
    v1 = a2 & 255;
    t5 = s3 >> 24;
    v0 = a2 >> 24;
    t4 = s3 & 255;
    s0 = *(uint8_t *)((char *)s8 + 2908);
    t8 = t9 & 255;
    local_4f0 = t9;
    s1 = *(uint16_t *)((char *)s8 + 2910);
    t9 = t9 >> 24;
    local_510 = s3;
    t6 = t6 + t7;
    t7 = local_500;
    s2 = a2;
    v0 = v1 + v0;
    t4 = t4 + t5;
    t8 = t8 + t9;
    t2 = t2 + 33;

    /* fragment 1123: StackAccess */
    t9 = local_4f0;
    a3 = s5 >> 24;
    a0 = a0 + a1;
    t2 = t2 + t3;
    a2 = s5 & 255;
    v0 = v0 + 9;
    t4 = t4 + 37;
    t3 = local_504;
    v0 = v0 + v1;
    t1 = s6 >> 24;
    a2 = a2 + a3;
    t4 = t4 + t5;
    t0 = s6 & 255;
    a0 = a0 + 21;
    t6 = t6 + 1;
    t5 = local_510;
    t0 = t0 + t1;
    s3 = *(uint32_t *)((char *)s8 + 2904);
    a0 = a0 + a1;
    t6 = t6 + t7;
    v1 = v0 + v1;
    a2 = a2 + 25;

    /* fragment 1124: Arithmetic */
    t8 = t8 + 5;

    /* fragment 1125: StackAccess */
    t7 = local_500;
    v0 = 2147745792;
    a2 = a2 + a3;
    t8 = t8 + t9;
    a0 = a0 + a1;
    t0 = t0 + 29;
    s2 = *(uint16_t *)((char *)s8 + 2900);
    t9 = local_4f0;
    v1 = v1 & 1023;
    t0 = t0 + t1;
    a2 = a2 + a3;
    t2 = t2 + t3;
    s0 = s0 - 1;
    t3 = v0 + 264;
    a0 = a0 & 1023;
    v1 = v1 << 20;
    t0 = t0 + t1;
    t4 = t4 + t5;
    a1 = s3 << 16;
    t5 = v0 + 276;
    v1 = v1 | t3;
    s0 = s0 & 255;
    s1 = s1 - 1;
    a2 = a2 & 1023;

    /* fragment 1126: Arithmetic */
    a0 = a0 << 20;
    t9 = (t9 >> 16) & 0xff;
    t6 = t6 + t7;
    a1 = s2 + a1;
    t7 = v0 + 280;
    t0 = t0 & 1023;
    s0 = s0 << 16;
    s1 = s1 & 65535;
    a2 = a2 << 20;

    /* fragment 1127: StackAccess */
    local_914 = v1;
    v1 = a0 | t5;
    t8 = t8 + t9;
    a3 = v0 + 256;
    t9 = v0 + 284;
    t2 = t2 & 1023;
    t4 = t4 & 1023;
    t6 = t6 << 20;
    t0 = t0 << 20;
    local_950 = a1;
    local_918 = v1;
    a1 = s0 + s1;
    v1 = a2 | t7;
    t1 = v0 + 260;
    s3 = v0 + 288;
    t8 = t8 << 20;
    t2 = t2 << 20;
    t4 = t4 << 20;
    v0 = v0 + 292;
    local_94c = a1;
    local_91c = v1;
    a1 = t6 | a3;
    v1 = t0 | t9;
    local_90c = a1;
    local_920 = v1;
    a1 = t8 | t1;
    v1 = t2 | s3;
    v0 = t4 | v0;
    local_910 = a1;
    local_924 = v1;

    /* fragment 1128: Branch */
    local_928 = v0;
    goto H265E_T32V_SliceInit0x31e0;

H265E_T32V_SliceInit0xf874:
    /* fragment 1129: StackAccess */
    a2 = local_340;
    t3 = 983040;
    a3 = a2 + 120;
    a3 = a3 << 20;
    a0 = a3 | a0;
    *(uint32_t *)((char *)v1 + 208) = a2;
    a3 = a1 + 108;
    t0 = v1 + 216;
    *(uint32_t *)((char *)v1 + 212) = a0;
    t1 = s0;
    t3 = t3 | 65532;
    t4 = 2147483648;
    a1 = a1 + 132;

H265E_T32V_SliceInit0xf8a8:
    /* fragment 1130: MemoryAccess */
    t2 = *(uint8_t *)((char *)t1 + 28);
    a0 = a3 & 255;
    a2 = a3 + 4096;
    a0 = a0 + 16;
    a0 = a0 + t2;
    a2 = a2 & t3;
    a0 = a0 << 20;
    a2 = a2 | t4;
    a0 = a0 | a2;
    a3 = a3 + 4;
    *(uint32_t *)((char *)t0 + 0) = t2;
    t1 = t1 + 1;
    *(uint32_t *)((char *)t0 + 4) = a0;

    /* fragment 1131: Branch */
    t0 = t0 + 8;
    if (a3 != a1) { goto H265E_T32V_SliceInit0xf8a8; }

    /* fragment 1132: MemoryAccess */
    a3 = *(uint8_t *)((char *)s8 + 3516);

    /* fragment 1133: Branch */
    a2 = v1 + 264;
    goto H265E_T32V_SliceInit0x8ac;

H265E_T32V_SliceInit0xf8f0:
    /* fragment 1134: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 2);
    a0 = *(uint8_t *)((char *)s8 + 2300);
    v1 = v1 & 7;
    v1 = v1 << 1;
    v1 = v1 + 16;
    v1 = v1 + a0;
    a1 = v1 & 255;
    a0 = v1 >> 8;
    a0 = a1 + a0;
    a0 = a0 + 132;
    a0 = a0 << 20;
    a0 = a0 | t2;
    *(uint32_t *)((char *)v0 + 40) = v1;
    v1 = v0 + 48;
    *(uint32_t *)((char *)v0 + 44) = a0;

    /* fragment 1135: Branch */
    v0 = 1;
    goto H265E_T32V_SliceInit0x7290;

H265E_T32V_SliceInit0xf934:
    /* fragment 1136: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 2956);
    v0 = v0 << 1;
    v0 = v0 + 32;
    a0 = v0;
    a0 = a0 >> 8;
    local_43c = v0;
    v0 = v0 & 255;
    v0 = v0 + a0;
    v0 = v0 << 20;
    a0 = 2147549184;
    v0 = v0 | a0;

    /* fragment 1137: Branch */
    local_444 = v0;
    goto H265E_T32V_SliceInit0x7438;

H265E_T32V_SliceInit0xf968:
    /* fragment 1138: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 3506);
    v1 = *(uint8_t *)((char *)s8 + 3507);
    a0 = *(uint8_t *)((char *)s8 + 3509);
    v0 = v0 & 1;
    v1 = v1 & 1;
    v1 = v1 << 1;
    v0 = v0 << 2;
    v0 = v0 + v1;
    a1 = *(uint8_t *)((char *)s8 + 684);
    v1 = a0 & 1;
    v1 = v0 + v1;
    v1 = v1 << 8;
    v1 = v1 + 1;

    /* fragment 1139: Branch */
    a0 = 0;
    if (a1 != 0) { goto H265E_T32V_SliceInit0x103a0; }

    /* fragment 1140: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 1054);
    a3 = *(uint8_t *)((char *)s8 + 1055);
    a2 = *(uint8_t *)((char *)s8 + 1058);
    v0 = v0 & 1;
    a1 = *(uint8_t *)((char *)s8 + 1331);
    v1 = v1 + a0;
    v0 = v0 << 12;
    a3 = a3 << 15;
    a0 = *(uint8_t *)((char *)s8 + 1332);
    v0 = v0 + v1;
    a3 = a3 & 65535;
    v1 = a2 & 1;
    v0 = v0 + a3;
    v1 = v1 << 16;
    v0 = v0 + v1;
    a1 = a1 & 1;
    v1 = 67108864;
    v0 = v0 + v1;
    a1 = a1 << 27;
    v1 = a0 & 7;
    v0 = v0 + a1;
    v1 = v1 << 28;
    v0 = v0 + v1;
    v1 = 2147483648;
    v0 = v0 + v1;
    a1 = v0 >> 24;
    t4 = local_46c;
    a1 = a1 + 1;
    v1 = v1 + a1;

    /* fragment 1141: Arithmetic */
    a3 = 67371008;
    a1 = (v0 >> 16) & 0xff;
    a1 = v1 + a1;
    a3 = a3 + 1028;

    /* fragment 1142: MemoryAccess */
    t2 = *(uint16_t *)((char *)s8 + 3272);
    v1 = *(uint16_t *)((char *)s8 + 3278);
    t1 = *(uint16_t *)((char *)s8 + 3274);
    a0 = *(uint16_t *)((char *)s8 + 3276);
    a2 = 2147680256;
    *(uint32_t *)((char *)t4 + 16) = a3;
    a1 = a1 << 20;
    a3 = 2260926464;
    a1 = a1 | a2;
    a3 = a3 + 92;
    *(uint32_t *)((char *)t4 + 20) = a3;
    *(uint32_t *)((char *)t4 + 24) = v0;
    *(uint32_t *)((char *)t4 + 28) = a1;
    a1 = *(uint32_t *)((char *)s8 + 3016);
    v0 = v1 << 16;
    v1 = v0 + t1;
    *(uint32_t *)((char *)t4 + 32) = a1;
    t0 = *(uint32_t *)((char *)s8 + 3016);
    t1 = v1 >> 24;
    a1 = v1 & 255;
    t3 = t0 >> 24;
    v0 = t0 & 255;
    v0 = v0 + t3;
    a0 = a0 << 16;
    v0 = v0 + 120;
    a0 = a0 + t2;
    a1 = a1 + t1;
    v0 = v0 + t3;

    /* fragment 1143: Arithmetic */
    t2 = a0 >> 24;
    t1 = (v1 >> 8) & 0xff;
    a3 = a0 & 255;
    v0 = v0 + t0;
    a1 = a1 + 84;
    a3 = a3 + t2;
    a1 = a1 + t1;
    v0 = v0 & 1023;
    t1 = (v1 >> 16) & 0xff;
    t2 = (a0 >> 8) & 0xff;
    a1 = a1 + t1;
    a3 = a3 + 80;
    t1 = a2 + 120;
    v0 = v0 << 20;
    v0 = v0 | t1;
    a3 = a3 + t2;
    t2 = (a0 >> 16) & 0xff;

    /* fragment 1144: MemoryAccess */
    *(uint32_t *)((char *)t4 + 36) = v0;
    a3 = a3 + t2;
    a1 = a1 & 1023;
    v0 = 3397779456;
    t0 = a2 + 80;
    a1 = a1 << 20;
    v0 = v0 + 16912;
    a3 = a3 & 1023;
    a2 = a2 + 84;
    *(uint32_t *)((char *)t4 + 40) = v0;
    a2 = a1 | a2;
    a3 = a3 << 20;
    a1 = *(uint32_t *)((char *)gp + -32704);
    v0 = 2665676800;
    a3 = a3 | t0;
    v0 = v0 + 76;
    *(uint32_t *)((char *)t4 + 44) = v0;
    t9 = 196608;
    *(uint32_t *)((char *)t4 + 48) = a0;
    *(uint32_t *)((char *)t4 + 52) = a3;
    *(uint32_t *)((char *)t4 + 56) = v1;
    v1 = 983040;
    v1 = v1 | 65532;
    a1 = a1 - 19268;
    t8 = 0;
    t9 = t9 + 2572;
    *(uint32_t *)((char *)t4 + 60) = a2;
    local_474 = a1;
    s4 = t4 + 64;
    local_434 = 0;

    /* fragment 1145: StackAccess */
    local_430 = 0;
    local_460 = 0;
    local_45c = 0;
    local_458 = 0;
    local_454 = 0;
    local_450 = 0;
    a3 = 0;
    local_44c = 0;
    a2 = 0;
    local_464 = v1;
    local_980 = s8;
    t0 = 0;
    t1 = 0;
    t4 = 0;
    t5 = 0;
    t2 = 0;
    t6 = 0;
    t7 = 0;
    t3 = 1;
    s3 = 0;
    s2 = 0;
    s1 = 0;
    s0 = 0;
    s5 = 0;
    s6 = 0;
    s7 = 0;
    local_448 = 0;
    local_444 = 0;
    local_43c = 0;
    v0 = 0;

    /* fragment 1146: StackAccess */
    local_438 = 0;
    a0 = 0;
    local_468 = t9;
    v1 = 0;

    /* fragment 1147: Branch */
    s8 = t8;
    goto H265E_T32V_SliceInit0xfc9c;

    /* fragment 1148: MemoryAccess */
    a2 = *(uint8_t *)((char *)a1 + 8427);
    v0 = *(uint8_t *)((char *)a1 + 8407);
    a0 = *(uint8_t *)((char *)a1 + 8405);
    local_43c = a2;
    a2 = *(uint8_t *)((char *)a1 + 8429);
    local_438 = v0;
    v1 = *(uint8_t *)((char *)a1 + 8401);
    local_444 = a2;
    a2 = *(uint8_t *)((char *)a1 + 8431);
    v0 = *(uint8_t *)((char *)a1 + 8425);
    t8 = *(uint8_t *)((char *)a1 + 8433);
    local_448 = a2;
    a2 = *(uint8_t *)((char *)a1 + 8430);
    s7 = *(uint8_t *)((char *)a1 + 8406);
    s6 = *(uint8_t *)((char *)a1 + 8402);
    local_44c = a2;
    a2 = *(uint8_t *)((char *)a1 + 8432);
    s5 = *(uint8_t *)((char *)a1 + 8408);
    s0 = *(uint8_t *)((char *)a1 + 8426);
    local_450 = a2;
    a2 = *(uint8_t *)((char *)a1 + 8410);
    s1 = *(uint8_t *)((char *)a1 + 8428);
    s2 = *(uint8_t *)((char *)a1 + 8434);
    local_454 = a2;
    a2 = *(uint8_t *)((char *)a1 + 8414);
    s3 = *(uint8_t *)((char *)a1 + 8412);
    s8 = *(uint8_t *)((char *)a1 + 8411);
    local_458 = a2;
    t3 = *(uint8_t *)((char *)a1 + 8409);
    t7 = *(uint8_t *)((char *)a1 + 8416);

    /* fragment 1149: MemoryAccess */
    t6 = *(uint8_t *)((char *)a1 + 8415);
    t2 = *(uint8_t *)((char *)a1 + 8413);
    t5 = *(uint8_t *)((char *)a1 + 8420);
    a2 = *(uint8_t *)((char *)a1 + 8418);
    a3 = *(uint8_t *)((char *)a1 + 8422);
    t4 = *(uint8_t *)((char *)a1 + 8419);
    local_45c = a2;
    local_460 = a3;
    t1 = *(uint8_t *)((char *)a1 + 8417);
    t0 = *(uint8_t *)((char *)a1 + 8424);
    a2 = *(uint8_t *)((char *)a1 + 8423);
    a3 = *(uint8_t *)((char *)a1 + 8421);
    s4 = t9;

H265E_T32V_SliceInit0xfc9c:
    /* fragment 1150: Arithmetic */
    v0 = v0 & 255;
    a0 = a0 << 31;
    v0 = v0 << 16;
    v0 = v0 | a0;
    t8 = t8 & 1;
    v1 = v1 & 1;
    v0 = v0 | t8;
    v1 = v1 << 27;

    /* fragment 1151: StackAccess */
    a0 = local_438;
    v0 = v0 | v1;
    v1 = local_43c;
    t9 = a0 & 1;
    s0 = s0 & 255;
    a0 = v1 & 15;
    v1 = local_444;
    s7 = s7 << 31;
    s0 = s0 << 16;
    s0 = s0 | s7;
    t9 = t9 << 24;
    s7 = v1 & 1;
    v1 = local_44c;
    v0 = v0 | t9;
    a0 = a0 << 8;
    v0 = v0 | a0;
    a0 = local_454;
    s2 = s2 & 1;
    t8 = v1 & 1;
    s6 = s6 & 1;
    v1 = local_448;
    s0 = s0 | s2;
    s6 = s6 << 27;
    s0 = s0 | s6;
    a3 = a3 & 255;
    s6 = a0 << 8;
    t0 = t0 << 24;
    a0 = local_458;
    t0 = t0 | a3;
    s2 = v1 & 1;

    /* fragment 1152: StackAccess */
    a3 = local_460;
    v1 = local_450;
    s5 = s5 & 1;
    s5 = s5 << 24;
    t2 = t2 & 255;
    s1 = s1 & 15;
    t7 = t7 << 24;
    t6 = t6 & 255;
    t9 = a0 << 8;
    s0 = s0 | s5;
    s1 = s1 << 8;
    t3 = t3 & 255;
    t1 = t1 & 255;
    t7 = t7 | t2;
    t6 = t6 << 16;
    s3 = s3 << 24;
    s8 = s8 & 255;
    t5 = t5 << 24;
    t4 = t4 & 255;
    a2 = a2 & 255;
    s0 = s0 | s1;
    t5 = t5 | t1;
    s5 = a3 << 8;
    t7 = t7 | t6;
    s7 = s7 << 2;
    s3 = s3 | t3;
    s8 = s8 << 16;
    t4 = t4 << 16;
    a2 = a2 << 16;
    a3 = t9 & 65535;

    /* fragment 1153: Arithmetic */
    t8 = t8 << 2;
    v1 = v1 & 1;
    a3 = t7 | a3;
    t3 = t5 | t4;
    v0 = v0 | s7;
    t5 = t0 | a2;
    t8 = s0 | t8;
    s3 = s3 | s8;
    t4 = s5 & 65535;
    s2 = s2 << 1;
    v1 = v1 << 1;
    s6 = s6 & 65535;
    t2 = v0 | s2;
    t1 = t8 | v1;
    t0 = s3 | s6;
    s2 = t5 | t4;

    /* fragment 1154: StackAccess */
    a0 = local_45c;
    t8 = a3 & 255;
    t5 = a3 >> 24;
    t9 = t0 & 255;
    t5 = t8 + t5;
    v0 = t0 >> 24;
    t8 = local_430;
    v0 = t9 + v0;
    t9 = 196608;
    a0 = a0 << 8;
    t9 = t9 | 2308;
    t9 = t8 + t9;
    a0 = a0 & 65535;
    a2 = t3 | a0;
    local_438 = t9;
    s0 = t1 & 255;
    t9 = local_434;
    s8 = local_468;
    s1 = t2 & 255;
    v1 = t1 >> 24;
    t6 = s2 & 255;
    a0 = t2 >> 24;
    t3 = s2 >> 24;
    t7 = a2 & 255;
    a0 = s1 + a0;
    v1 = s0 + v1;
    t3 = t6 + t3;
    t4 = a2 >> 24;
    t4 = t7 + t4;

    /* fragment 1155: Arithmetic */
    s6 = (t2 >> 8) & 0xf;
    t7 = (s2 >> 8) & 0xff;
    a0 = a0 + 9;
    v1 = v1 + 9;
    t3 = t3 + 10;
    s0 = 196608;
    s7 = t9 + s8;
    t3 = t3 + t7;
    s5 = (t0 >> 8) & 0xff;
    s0 = s0 | 2564;
    a0 = a0 + s6;
    s8 = (t2 >> 16) & 0xff;
    v1 = v1 + s3;
    t7 = (s2 >> 16) & 0xff;
    s3 = (t1 >> 16) & 0xff;
    v0 = v0 + 10;
    s1 = t9 + s0;

    /* fragment 1156: StackAccess */
    local_43c = s7;
    v0 = v0 + s5;
    a0 = a0 + s8;
    v1 = v1 + s3;
    s8 = t3 + t7;
    s3 = local_438;
    t7 = local_430;
    t5 = t5 + 10;
    s0 = 196608;
    t5 = t5 + t6;
    v0 = v0 + s7;
    t4 = t4 + 10;
    s0 = s0 | 2568;
    s7 = 196608;
    s0 = t9 + s0;
    t4 = t4 + s5;
    t8 = t9;
    s5 = local_430;
    t6 = t5 + t6;
    t9 = t9 & 255;
    t5 = s1 & 255;
    s7 = s7 | 2304;
    t7 = t7 + s7;
    v1 = v1 + s3;
    s7 = t8;
    v0 = v0 + t9;

    /* fragment 1157: Arithmetic */
    t5 = t6 + t5;

    /* fragment 1158: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 1159: StackAccess */
    t6 = local_464;
    t9 = local_43c;
    t8 = 196608;
    t8 = t8 | 2560;
    s7 = s7 + t8;
    a0 = a0 + s5;
    s6 = t4 + s6;
    t7 = t7 & t6;
    t4 = s0 & 255;
    t8 = s3 & t6;
    s7 = s7 & t6;
    s1 = s1 & t6;
    s0 = s0 & t6;
    t9 = t9 & t6;
    a0 = a0 & 1023;
    t6 = 2147483648;
    t3 = local_43c;
    a0 = a0 << 20;
    v1 = v1 & 1023;
    t7 = t7 | t6;
    v1 = v1 << 20;
    t7 = a0 | t7;
    t8 = t8 | t6;
    *(uint32_t *)((char *)s4 + 0) = t2;
    t8 = v1 | t8;
    *(uint32_t *)((char *)s4 + 4) = t7;
    v1 = local_430;
    *(uint32_t *)((char *)s4 + 8) = t1;
    t4 = s6 + t4;

    /* fragment 1160: StackAccess */
    t1 = local_434;
    t3 = s8 + t3;
    v0 = v0 & 1023;
    t5 = t5 & 1023;
    t4 = t4 & 1023;
    v0 = v0 << 20;
    t3 = t3 & 1023;
    s7 = s7 | t6;
    t5 = t5 << 20;
    s1 = s1 | t6;
    t4 = t4 << 20;
    s0 = s0 | t6;
    v1 = v1 + 8;
    t3 = t3 << 20;
    t9 = t9 | t6;
    s7 = v0 | s7;
    a0 = t4 | s0;
    t5 = t5 | s1;
    t1 = t1 + 16;
    v0 = t3 | t9;
    *(uint32_t *)((char *)s4 + 12) = t8;
    local_430 = v1;
    *(uint32_t *)((char *)s4 + 16) = t0;
    t3 = v1;
    local_434 = t1;

H265E_T32V_SliceInit0x102f4:
    ;
H265E_T32V_SliceInit0x10324:
    ;
H265E_T32V_SliceInit0x10338:
    ;
H265E_T32V_SliceInit0x10350:
    ;
H265E_T32V_SliceInit0x1035c:
    ;
H265E_T32V_SliceInit0x10380:
    ;
H265E_T32V_SliceInit0x103a0:
    ;
H265E_T32V_SliceInit0x103b4:
    ;
H265E_T32V_SliceInit0x103cc:
    ;
H265E_T32V_SliceInit0x10cac:
    ;
H265E_T32V_SliceInit0x10cc8:
    ;
H265E_T32V_SliceInit0x10ce0:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
