static int32_t (*writeCode_fn)(void *, int, int);
static void (*writeFlag_fn)(void *, int);
static void (*writeUvlc_fn)(void *, int);
static int32_t (*writeByteAlign_fn)(void *);

int32_t SEIActiveParameterSets_writeSEI(void *arg1) {
    arg1 = writeCode_fn(arg1, 0, 4);
    writeFlag_fn(arg1, ((unsigned char *)arg1)[12]);
    writeFlag_fn(arg1, ((unsigned char *)arg1)[13]);
    writeUvlc_fn(arg1, 0);
    writeUvlc_fn(arg1, 0);
    return writeByteAlign_fn(arg1);
}
