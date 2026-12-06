const char *IMP_System_GetCPUInfo(void)
{
    int32_t cpu_id = get_cpu_id();

    if (cpu_id == 0)
        return "T32-LQ";

    if (cpu_id == 1)
        return "T32-NQ";

    if (cpu_id == 2)
        return "T32-XQ";

    if (cpu_id == 3)
        return "T32-A";

    if (cpu_id == 4)
        return "T32-ZL";

    if (cpu_id == 5)
        return "T32-ZN";

    if (cpu_id == 6)
        return "T32-ZX";

    if (cpu_id == 7)
        return "T32-VX";

    if (cpu_id == 8)
        return "T32-LQH";

    if (cpu_id == 11)
        return "T32-VNP";

    if (cpu_id == 10)
        return "T32-VL";

    if (cpu_id == 9)
        return "T32-DL";

    if (cpu_id == 12)
        return "T32-VN";

    if (cpu_id == 13)
        return "T33-L";

    if (cpu_id == 14)
        return "T33-N";

    if (cpu_id == 15)
        return "T33-A";

    if (cpu_id == 16)
        return "T33-ZL";

    if (cpu_id == 17)
        return "T33-ZN";

    if (cpu_id == 19)
        return "T33-VL";

    if (cpu_id == 20)
        return "T33-VN";

    return "Unknown";
}
