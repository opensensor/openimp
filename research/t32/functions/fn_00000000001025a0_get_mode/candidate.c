extern uint32_t mode_switch_table[];
extern int32_t mode_cswtch[];

int32_t get_mode(uint32_t a0)
{
    if (a0 >= 5)
        return -1;
    return mode_cswtch[a0];
}
