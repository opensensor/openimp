int32_t I265eSlice_dumpSlice(void* arg1) {
    printf("------------------%s:%d start ----------------\n", "I265eSlice_dumpSlice", 443);
    puts("m_rps.dumpRPS()");
    I265eRPS_dumpRPS((char*)arg1 + 0x600);
    printf("m_nalUnitType = %d\n", *(int32_t*)((char*)arg1 + 0x770));
    printf("m_sliceType = %d\n", *(int32_t*)((char*)arg1 + 0x774));
    printf("m_sliceQp = %d\n", *(int32_t*)((char*)arg1 + 0x778));
    printf("m_chromaQpOffset[0] = %d\n", *(int32_t*)((char*)arg1 + 0x77c));
    printf("m_chromaQpOffset[1] = %d\n", *(int32_t*)((char*)arg1 + 0x780));
    printf("m_poc = %d\n", *(int32_t*)((char*)arg1 + 0x784));
    printf("m_lastIDR = %d\n", *(int32_t*)((char*)arg1 + 0x788));
    printf("m_rpsIdx = %d\n", *(int32_t*)((char*)arg1 + 0x78c));
    printf("m_colRefIdx = %d\n", *(int32_t*)((char*)arg1 + 0x790));
    printf("m_numRefIdx[0] = %d\n", *(int32_t*)((char*)arg1 + 0x794));
    printf("m_numRefIdx[1] = %d\n", *(int32_t*)((char*)arg1 + 0x798));
    printf("m_maxNumMergeCand = %d\n", *(int32_t*)((char*)arg1 + 0x79c));
    printf("m_endCUAddr = %d\n", *(int32_t*)((char*)arg1 + 0x7a0));
    printf("m_bCheckLDC = %d\n", *(uint8_t*)((char*)arg1 + 0x7a4));
    printf("m_sLFaseFlag = %d\n", *(uint8_t*)((char*)arg1 + 0x7a5));
    printf("m_colFromL0Flag = %d\n", *(uint8_t*)((char*)arg1 + 0x7a6));
    printf("m_iPPSQpMinus26 = %d\n", *(int32_t*)((char*)arg1 + 0x7a8));
    printf("numRefIdxDefault[0] = %d\n", *(int32_t*)((char*)arg1 + 0x7ac));
    printf("numRefIdxDefault[1] = %d\n", *(int32_t*)((char*)arg1 + 0x7b0));
    return printf("------------------%s:%d end ----------------\n", "I265eSlice_dumpSlice", 465);
}
