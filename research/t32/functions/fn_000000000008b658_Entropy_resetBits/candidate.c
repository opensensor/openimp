#pragma GCC optimize("no-pic")

int Entropy_resetBits(int *arg1)
{
    int result = arg1[50] & 0x7fff;
    int v1 = *arg1;

    ((void **)arg1)[48] = -12;
    ((void **)arg1)[44] = 0;
    ((void **)arg1)[47] = 0;
    ((void **)arg1)[46] = 255;
    ((void **)arg1)[50] = result;
    if (v1) {
        ((void **)arg1)[51] = 0;
        return Bitstream_resetBits(v1, 255);
    }
    return result;
}
