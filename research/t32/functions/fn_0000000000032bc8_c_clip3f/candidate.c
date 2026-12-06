double c_clip3f(double v, double lo, double hi)
{
    if (v < lo)
        return lo;
    if (hi < v)
        return hi;
    return v;
}
