char *get_mode_string(int32_t mode)
{
    if (mode >= 5) {
        return "Unknown";
    }
    switch (mode) {
        case 0:
            return "Day";
        case 1:
            return "Night";
        case 2:
            return "Day_WDR";
        case 3:
            return "Night_WDR";
        case 4:
            return "Butt";
        default:
            return "Unknown";
    }
}
