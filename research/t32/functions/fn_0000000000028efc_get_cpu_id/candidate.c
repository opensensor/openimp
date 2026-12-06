int32_t get_cpu_id(void)
{
    extern void *_gp;
    uint32_t soc_id = *(uint32_t *)((char *)*(uint32_t *)((char *)&_gp + -32740) + -19256);
    uint32_t subsoctype = *(uint32_t *)((char *)*(uint32_t *)((char *)&_gp + -32740) + -19260);
    uint32_t subsoctype_T33 = *(uint32_t *)((char *)*(uint32_t *)((char *)&_gp + -32740) + -19264);
    int32_t ret;
    uint32_t id_reg;
    uint32_t sub_id;
    uint32_t sub_id_T33;

    if (soc_id == 0xffffffff) {
        int32_t r = get_cpuinfo(0x1300002c, (uintptr_t)((char *)*(uint32_t *)((char *)_gp + -32740) + -19256));
        if (r < 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 601, "get_cpu_id", "%s:%d get_cpuinfo error\n", "get_cpu_id", 601);
            return -1;
        }
        soc_id = *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + -19256);
    }

    if (subsoctype == 0xffffffff) {
        int32_t r = get_cpuinfo(0x13540238, (uintptr_t)((char *)*(uint32_t *)((char *)_gp + -32740) + -19260));
        if (r < 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 609, "get_cpu_id", "%s:%d get_cpuinfo error\n", "get_cpu_id", 609);
            return -1;
        }
        subsoctype = *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + -19260);
    }

    if (subsoctype_T33 == 0xffffffff) {
        int32_t r = get_cpuinfo(0x1354021f, (uintptr_t)((char *)*(uint32_t *)((char *)_gp + -32740) + -19264));
        if (r < 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 617, "get_cpu_id", "%s:%d get_cpuinfo error\n", "get_cpu_id", 617);
            return -1;
        }
        subsoctype_T33 = *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + -19264);
    }

    if ((soc_id >> 28) != 1) {
        return -1;
    }

    id_reg = (soc_id >> 12) & 0xffff;

    if (id_reg == 0x32) {
        sub_id = *(uint16_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + -19258);
        switch (sub_id) {
            case 0x9999:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x40;
                return 0;
            case 0xaaaa:
            case 0x3333:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x80;
                return 1;
            case 0x2222:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x100;
                return 2;
            case 0x4444:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x200;
                return 3;
            case 0x5555:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x40;
                return 4;
            case 0x7777:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x80;
                return 5;
            case 0x6666:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x100;
                return 6;
            case 0xffff:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x100;
                return 7;
            case 0x8888:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x40;
                return 8;
            case 0x1111:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x40;
                return 9;
            case 0xcccc:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x40;
                return 10;
            case 0xdddd:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x80;
                return 12;
            case 0xbbbb:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x80;
                return 11;
            case 0xeeee:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0;
                imp_log_fun(5, IMP_Log_Get_Option(), 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 669, "get_cpu_id", "\x1b[31m This's chip vesion not Support !!!\x1b[37m\n");
                puts("\x1b[31m Warning: This's chip vesion not Support !!!\x1b[37m");
                return -1;
            default:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x100;
                imp_log_fun(5, IMP_Log_Get_Option(), 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 674, "get_cpu_id", "\x1b[31m This's chip vesion unknown !!!\x1b[37m\n");
                puts("\x1b[31m Warning: This's chip vesion unknown !!!\x1b[37m");
                return 21;
        }
    } else if (id_reg == 0x33) {
        sub_id_T33 = subsoctype_T33 & 0xff;
        if (sub_id_T33 == 0x99) {
            *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x40;
            return 13;
        }
        if (sub_id_T33 == 0xaa || sub_id_T33 == id_reg) {
            *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x80;
            return 14;
        }
        switch (sub_id_T33) {
            case 0x44:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x100;
                return 15;
            case 0x55:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x40;
                return 16;
            case 0x77:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x80;
                return 17;
            case 0x11:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x40;
                return 18;
            case 0xcc:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x40;
                return 19;
            case 0xdd:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x80;
                return 20;
            case 0xee:
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0;
                imp_log_fun(5, IMP_Log_Get_Option(), 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 708, "get_cpu_id", "\x1b[31m This's chip vesion not Support !!!\x1b[37m\n");
                puts("\x1b[31m Warning: This's chip vesion not Support !!!\x1b[37m");
                return -1;
            default:
                if (sub_id_T33 != 0 || subsoctype_T33 != 0) {
                    *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0x100;
                    imp_log_fun(5, IMP_Log_Get_Option(), 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 717, "get_cpu_id", "\x1b[31m This's chip vesion unknown !!!\x1b[37m\n");
                    puts("\x1b[31m Warning: This's chip vesion unknown !!!\x1b[37m");
                    return 21;
                }
                *(uint32_t *)((char *)*(uint32_t *)((char *)_gp + -32740) + 22096) = 0xff;
                return 15;
        }
    } else {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 724, "get_cpu_id", "%s:%d get_cpuinfo id reg 0x%x error\n", "get_cpu_id", 724, id_reg);
        return -1;
    }
}
