int I265ePPS_dumpPPS(int *arg1)
{
    unsigned char *p = (unsigned char *)arg1;

    printf("------------------%s:%d start ----------------\n", "I265ePPS_dumpPPS", 262);
    printf("maxCuDQPDepth = %u\n", *(unsigned int *)p);
    printf("chromaQpOffset[0] = %d\n", arg1[1]);
    printf("chromaQpOffset[1] = %d\n", arg1[2]);
    printf("deblockingFilterBetaOffsetDiv2 = %d\n", arg1[3]);
    printf("deblockingFilterTcOffsetDiv2 = %d\n", arg1[4]);
    printf("bUseWeightPred = %d\n", p[0x14]);
    printf("bUseWeightedBiPred = %d\n", p[0x15]);
    printf("bUseDQP = %d\n", p[0x16]);
    printf("bConstrainedIntraPred = %d\n", p[0x17]);
    printf("bTransquantBypassEnabled = %d\n", p[0x18]);
    printf("bTransformSkipEnabled = %d\n", p[0x19]);
    printf("bEntropyCodingSyncEnabled = %d\n", p[0x1a]);
    printf("bSignHideEnabled = %d\n", p[0x1b]);
    printf("bDeblockingFilterControlPresent = %d\n", p[0x1c]);
    printf("bPicDisableDeblockingFilter = %d\n", p[0x1d]);
    printf("numRefIdxDefault[0] = %d\n", arg1[8]);
    printf("numRefIdxDefault[1] = %d\n", arg1[9]);
    printf("pps_slice_chroma_qp_offsets_present_flag = %d\n", p[0x28]);
    return printf("------------------%s:%d end ----------------\n", "I265ePPS_dumpPPS", 281);
}
