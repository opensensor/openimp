float sub_33150(double a0, double a1, double a2)
{
    union { float f; unsigned int u; } cv;
    cv.f = (float)(a1 / (a2 * a0));
    cv.u &= 0x7fffffffu;
    return cv.f;
}
