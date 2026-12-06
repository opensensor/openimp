int32_t setupCPrimitives(int32_t arg1) {
    setupPixelPrimitives_c();
    setupDCTPrimitives_c(arg1);
    setupFilterPrimitives_c(arg1);
    setupIntraPrimitives_c(arg1);
    setupLoopFilterPrimitives_c(arg1);
    return setupSeaIntegralPrimitives_c(arg1);
}
