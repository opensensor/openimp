int32_t BitInterface_getNumberOfWrittenBits(int32_t *arg1)
{
    int32_t (*counter)(void);
    int32_t (*stream)(void);

    counter = (int32_t (*)(void))0x800887fcul;
    stream  = (int32_t (*)(void))0x80088808ul;

    if (*arg1 == 0)
        return stream();
    return counter();
}
