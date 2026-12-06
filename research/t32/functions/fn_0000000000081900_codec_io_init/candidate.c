typedef int (*privinit_fn)(int, int, int, int);

static volatile privinit_fn codec_io_privinit_slot;

int codec_io_init(int arg1, int arg2)
{
    privinit_fn fn = codec_io_privinit_slot;

    return fn(arg1 + 0x2030, arg1, arg2 + 0xd4, arg2 + 0x40);
}
