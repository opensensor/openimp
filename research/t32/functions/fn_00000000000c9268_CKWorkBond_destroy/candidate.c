void CKWorkBond_destroy(int32_t arg1)
{
    if (arg1 == 0)
        return;
    asm goto("jr $25\n\tnop" : : : : out);
out:
    return;
}
