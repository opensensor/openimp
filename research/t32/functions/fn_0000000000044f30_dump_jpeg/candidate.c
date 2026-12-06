int dump_jpeg(int *arg1)
{
    unsigned char *p = (unsigned char *)arg1;
    printf("des_va = %08x\n", arg1[0]);
    printf("des_pa = %08x\n", arg1[1]);
    printf("ncol = %d\n", p[8]);
    printf("rsm = %d\n", p[9]);
    printf("bsa = %p\n", (void *)arg1[3]);
    printf("p0a = %p\n", (void *)arg1[4]);
    printf("p1a = %p\n", (void *)arg1[5]);
    printf("rsm = %d\n", p[24]);
    printf("nmcu= %x\n", arg1[7]);
    printf("raw[0]= %p\n", (void *)arg1[8]);
    printf("raw[1]= %p\n", (void *)arg1[9]);
    printf("raw[2]= %p\n", (void *)arg1[10]);
    printf("stride[0]= %x\n", arg1[11]);
    printf("stride[1]= %x\n", arg1[12]);
    printf("mb_height= %x\n", arg1[13]);
    printf("mb_width= %x\n", arg1[14]);
    printf("raw_format= %d\n", p[60]);
    printf("ql_sel= %d\n", arg1[17]);
    return printf("huffenc_sel= %d\n", p[72]);
}
