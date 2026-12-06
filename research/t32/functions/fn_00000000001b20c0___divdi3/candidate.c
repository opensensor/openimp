uint64_t __divdi3(uint64_t u, uint64_t v) {
    uint32_t u_lo = (uint32_t)u;
    uint32_t u_hi = (uint32_t)(u >> 32);
    uint32_t v_lo = (uint32_t)v;
    uint32_t v_hi = (uint32_t)(v >> 32);
    uint32_t v1 = v_lo;
    uint32_t t3 = v_hi;
    uint32_t t2 = 0;
    uint32_t t0 = v1;
    uint32_t t1 = u_lo;
    uint32_t a2 = u_hi;
    uint32_t v0 = 0;
    uint32_t a3 = 0;
    uint32_t temp0 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t lo = 0;
    uint32_t hi = 0;
    uint32_t a1 = 0;
    uint32_t a0 = 0;

    if ((int32_t)u_hi < 0) {
        u_lo = -u_lo;
        u_hi = -u_hi - (u_lo == 0 ? 1 : 0);
        t2 = 0xffffffff;
    }
    if ((int32_t)v_hi < 0) {
        v1 = -v_lo;
        t3 = -v_hi - (v1 == 0 ? 1 : 0);
        t2 = ~t2;
        t0 = v1;
    }

    if (t3 != 0) {
        if (u_hi < t3) {
            v0 = 0;
            a3 = 0;
        } else {
            a3 = 0;
            temp0 = 0;
            while ((t3 << temp0 & 0x80000000) == 0) temp0++;
            t6 = temp0;
            if (t6 != 0) {
                t1 = 32 - t6;
                t7 = (v1 >> (t1 & 0x1f)) | (t3 << (t6 & 0x1f));
                v0 = u_hi >> (t1 & 0x1f);
                t4 = t7 >> 16;
                lo = v0 / t4;
                hi = v0 % t4;
                t1 = u_lo >> (t1 & 0x1f);
                a1 = u_hi << (t6 & 0x1f);
                t5 = t7 & 0xffff;
                a1 = t1 | a1;
                t3 = a1 >> 16;
                v1 = v1 << (t6 & 0x1f);
                hi = hi << 16;
                t1 = t3 | hi;
                a2 = v0 / t4;
                hi = v0 % t4;
                a2 = a2;
                a0 = t5 * lo;
                if (t1 >= a0) {
                    t1 = t1 - a0;
                } else {
                    t1 = t1 + t7;
                    a3 = lo - 1;
                    if (t1 < t7) {
                        t1 = t1 - a0;
                    } else if (t1 >= a0) {
                        t1 = t1 - a0;
                    } else {
                        a3 = lo - 2;
                        t1 = t1 + t7 - a0;
                    }
                }
                lo = t1 / t4;
                hi = t1 % t4;
                t1 = a1 & 0xffff;
                hi = hi << 16;
                a1 = t1 | hi;
                t4 = t5 * lo;
                if (a1 >= t4) {
                    a3 = a3 << 16;
                } else {
                    a1 = a1 + t7;
                    v0 = lo - 1;
                    if (a1 < t7) {
                        a3 = a3 << 16;
                    } else if (a1 >= t4) {
                        a3 = a3 << 16;
                    } else {
                        v0 = lo - 2;
                        a1 = a1 + t7;
                        a3 = a3 << 16;
                    }
                }
                v0 = a3 | v0;
                uint64_t mul_res = (uint64_t)v0 * (uint64_t)v1;
                a1 = a1 - t4;
                hi = (uint32_t)(mul_res >> 32);
                lo = (uint32_t)mul_res;
                if (a1 < hi) {
                    v0 = v0 - 1;
                    a3 = 0;
                } else {
                    a3 = 0;
                    if (a1 == hi && (u_lo << (t6 & 0x1f)) < lo) {
                        v0 = v0 - 1;
                        a3 = 0;
                    }
                }
            } else if (t3 < u_hi) {
                v0 = 1;
                a3 = 0;
            } else {
                v0 = (u_lo < v1 ? 1 : 0) ^ 1;
                a3 = 0;
            }
        }
    } else {
        v0 = u_hi < v1 ? 1 : 0;
        temp0 = 0;
        while ((v1 << temp0 & 0x80000000) == 0) temp0++;
        if (v0 == 0) {
            temp0 = 0;
            while ((t0 << temp0 & 0x80000000) == 0) temp0++;
            if (v1 == 0) {
                t0 = 1 / t3;
                temp0 = 0;
                while ((t0 << temp0 & 0x80000000) == 0) temp0++;
            }
            if (a2 != 0) {
                t0 = t0 << (a2 & 0x1f);
                t4 = u_hi >> ((32 - a2) & 0x1f);
                t1 = u_lo << (a2 & 0x1f);
                a2 = t0 >> 16;
                lo = t4 / a2;
                hi = t4 % a2;
                v1 = u_lo >> ((32 - a2) & 0x1f);
                t5 = t0 & 0xffff;
                a3 = v1 | (u_hi << (a2 & 0x1f));
                v1 = a3 >> 16;
                hi = hi << 16;
                a0 = v1 | hi;
                t4 = t4 / a2;
                hi = t4 % a2;
                a1 = t5 * lo;
                if (a0 >= a1) {
                    a0 = a0 - a1;
                } else {
                    a0 = a0 + t0;
                    t3 = lo - 1;
                    if (a0 < t0) {
                        a0 = a0 - a1;
                    } else if (a0 >= a1) {
                        a0 = a0 - a1;
                    } else {
                        t3 = lo - 2;
                        a0 = a0 + t0 - a1;
                    }
                }
                lo = a0 / a2;
                hi = a0 % a2;
                a3 = a3 & 0xffff;
                hi = hi << 16;
                v0 = a3 | hi;
                a1 = t5 * lo;
                if (v0 >= a1) {
                    t3 = t3 << 16;
                } else {
                    v0 = v0 + t0;
                    v1 = lo - 1;
                    if (v0 < t0) {
                        t3 = t3 << 16;
                    } else if (v0 >= a1) {
                        t3 = t3 << 16;
                    } else {
                        v1 = lo - 2;
                        v0 = v0 + t0;
                        t3 = t3 << 16;
                    }
                }
                v0 = v0 - a1;
                a3 = t3 | v1;
            } else {
                v0 = u_hi - t0;
                a3 = 1;
            }
            a2 = t0 >> 16;
            lo = v0 / a2;
            hi = v0 % a2;
            v1 = t0 & 0xffff;
            hi = hi << 16;
            a0 = (t1 >> 16) | hi;
            t3 = v1 * lo;
            if (a0 >= t3) {
                v0 = a0 - t3;
            } else {
                a0 = a0 + t0;
                a1 = lo - 1;
                if (a0 < t0) {
                    v0 = a0 - t3;
                } else if (a0 >= t3) {
                    v0 = a0 - t3;
                } else {
                    a1 = lo - 2;
                    v0 = a0 + t0 - t3;
                }
            }
            lo = v0 / a2;
            hi = v0 % a2;
            t1 = t1 & 0xffff;
            hi = hi << 16;
            t1 = t1 | hi;
            v1 = v1 * lo;
            if (t1 < v1) {
                t1 = t0 + t1;
                v0 = lo - 1;
                if (t1 >= t0 && t1 < v1) {
                    v0 = lo - 2;
                }
            }
            v0 = a1 << 16 | v0;
        } else {
            if (v0 == 0) {
                a0 = t0 >> 16;
            } else {
                t0 = v1 << (v0 & 0x1f);
                a2 = u_lo >> ((-v0) & 0x1f) | u_hi << (v0 & 0x1f);
                t1 = u_lo << (v0 & 0x1f);
                a0 = t0 >> 16;
            }
            lo = a2 / a0;
            hi = a2 % a0;
            a1 = t0 & 0xffff;
            hi = hi << 16;
            v0 = (t1 >> 16) | hi;
            a2 = a1 * lo;
            if (v0 >= a2) {
                v0 = v0 - a2;
            } else {
                v0 = v0 + t0;
                v1 = lo - 1;
                if (v0 < t0) {
                    v0 = v0 - a2;
                } else if (v0 >= a2) {
                    v0 = v0 - a2;
                } else {
                    v1 = lo - 2;
                    v0 = v0 + t0 - a2;
                }
            }
            lo = v0 / a0;
            hi = v0 % a0;
            t1 = t1 & 0xffff;
            hi = hi << 16;
            t1 = t1 | hi;
            a1 = a1 * lo;
            if (t1 < a1) {
                t1 = t0 + t1;
                v0 = lo - 1;
                if (t1 >= t0 && t1 < a1) {
                    v0 = lo - 2;
                }
            }
            v0 = v1 << 16 | v0;
        }
    }

    if (t2 != 0) {
        v0 = -v0;
        a3 = -a3 - (v0 == 0 ? 1 : 0);
    }

    return ((uint64_t)a3 << 32) | v0;
}
