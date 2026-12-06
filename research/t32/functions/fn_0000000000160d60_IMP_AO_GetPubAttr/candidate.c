typedef struct {
    int field0;
    int field1;
    int field2;
    int field3;
    int field4;
    int field5;
} IMPAoPubAttr;

extern volatile IMPAoPubAttr *const g_ao_attr_p;

extern int (*volatile IMP_Log_Get_Option_fp)(void);
extern int (*volatile imp_log_fun_fp)(int, int, int, const char *,
                                      const char *, const char *, ...);

int IMP_AO_GetPubAttr(int ao_dev, IMPAoPubAttr *ao_pub_attr)
{
    if (ao_dev) {
        imp_log_fun_fp(6, IMP_Log_Get_Option_fp(), 2, "IMP_AO_GetPubAttr",
                       "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
                       1720, "Invalid ao device ID.\n", g_ao_attr_p->field4);
        return -1;
    }

    ao_pub_attr->field0 = g_ao_attr_p->field0;
    ao_pub_attr->field1 = g_ao_attr_p->field1;
    ao_pub_attr->field2 = g_ao_attr_p->field2;
    ao_pub_attr->field3 = g_ao_attr_p->field3;
    ao_pub_attr->field4 = g_ao_attr_p->field4;
    ao_pub_attr->field5 = g_ao_attr_p->field5;
    ao_pub_attr->field4 = g_ao_attr_p->field4;

    return 0;
}
