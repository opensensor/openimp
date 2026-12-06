int32_t CKWorkBond_enableBond(void *arg1)
{
    ((unsigned char *)arg1)[12] = 1;
    return 1;
}
