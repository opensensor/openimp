int32_t g726_32_encoder(void *arg1, int16_t arg2)
{
    int16_t *state = (int16_t *)arg1;
    int16_t *i;
    int16_t *end;
    int32_t s1, s1_2, s1_3, s5;
    int32_t step, quant, recon, a1_7;
    int32_t *qtab, *dqlntab, *witab, *fitab;

    extern uint8_t qtab_726_32[];
    extern uint8_t g726_32_dqlntab[];
    extern uint8_t g726_32_witab[];
    extern uint8_t g726_32_fitab[];

    s1 = fmult((state[0x18 >> 1] >> 2), state[0x28 >> 1]);

    i = (char *)arg1 + 0x1a;
    end = (char *)arg1 + 0x24;
    do {
        s1 += fmult((*(int16_t *)i >> 2),
                    *(int16_t *)((char *)i + 0x10));
        i = (int16_t *)((char *)i + 2);
    } while (i != end);

    s1_2 = fmult((state[0x16 >> 1] >> 2), state[0x36 >> 1])
         + fmult((state[0x14 >> 1] >> 2), state[0x34 >> 1])
         + (int16_t)s1;

    step = step_size(arg1);

    s1_3 = (uint16_t)((uint32_t)s1_2 >> 1);

    quant = quantize((int32_t)arg2 - s1_3, step, qtab, 0xf);

    s5 = quant << 2;

    recon = reconstruct(quant & 8, *(int32_t *)((char *)dqlntab + s5), step);

    if (recon < 0)
        a1_7 = s1_3 - (uint16_t)((uint32_t)recon & 0x3fff);
    else
        a1_7 = s1_3 + (int16_t)recon;

    update(arg1, step,
           *(int32_t *)((char *)witab + s5),
           *(int32_t *)((char *)fitab + s5),
           recon, a1_7,
           (s1 >> 1) - s1_3 + a1_7);

    return quant & 0xff;
}
