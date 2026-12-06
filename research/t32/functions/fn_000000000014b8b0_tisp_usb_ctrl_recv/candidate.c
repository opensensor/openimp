int32_t tisp_usb_ctrl_recv(int32_t arg1, int32_t arg2)
{
    extern uint32_t _gp;
    int32_t nbytes = *(int32_t *)(_gp + -32636);
    char *buf;
    int32_t result = 0, result_1;
    uint32_t s0 = 0, s1 = 0, s3 = 0, s6 = 0;
    uint32_t v50[12];
    uint32_t v80[6];
    uint32_t var_a0[6];
    uint16_t var_58;
    uint32_t var_94, var_98;

    if ((uint32_t)(nbytes - 0x4a) >= (uint32_t)arg2) {
        result_1 = 1;
    } else {
        if (nbytes == 0x4a) return 0;
        result = arg2 / (nbytes - 0x4a) + ((uint32_t)(arg2 % (nbytes - 0x4a)) != 0);
        result_1 = result;
        if (result == 0) return result;
    }

    buf = (char *)__builtin_alloca(((uint32_t)nbytes + 7) & 0xfffffff8);
    if (read(*(int32_t *)(_gp + -26908), buf + 0x50, nbytes) < 0) goto cmd_read_error;

    for (;;) {
        uint32_t *pi = (uint32_t *)(buf + 0x50);
        uint32_t *po = var_a0;
        do {
            ((void **)po)[0] = pi[0]; po[1] = pi[1]; po[2] = pi[2]; po[3] = pi[3];
            pi += 4; po += 4;
        } while (pi != (uint32_t *)(buf + 0x80));
        *(uint32_t *)(buf + 0x34) = v80[0];
        *(uint32_t *)(buf + 0x38) = v80[1];
        *(uint32_t *)(buf + 0x3c) = v80[2];
        *(uint32_t *)(buf + 0x40) = v80[3];
        *(uint32_t *)(buf + 0x44) = v80[4];
        *(uint32_t *)(buf + 0x48) = v80[5];
        var_58 = *(uint16_t *)(buf + 0x50 + nbytes - 2);
        var_94 = *(uint32_t *)(buf + 0x80);
        var_98 = *(uint32_t *)(buf + 0x84);
        if (soft_crc16(buf + 0x80, nbytes - 0x32, "265eReconfig_setGop") != (uint32_t)var_58) {
            printf("line = %d, recv_crc check failed !!! recv_crc = %d, crc_check = %d\n",
                   300, (uint32_t)var_58, var_94);
            tisp_usb_ctrl_sendack();
        }
        if (var_94 != 0 && var_94 != s3 + 1)
            puts("oIoAttr:\n\tSamplerate:%5d\n\tbitwidth:%5d\n\tsoundmode:%5d\n\tfrmNum:%5d\n\tnumPerFrm:%5d\n\tchnCnt:%5d\n");
        memcpy((char *)arg1 + s1, buf + 0x98, var_98);
        s0 += 1;
        result = (s0 < (uint32_t)result_1);
        s1 += var_98;
        if (result == 0) break;
        s3 = var_94;
        if (read(*(int32_t *)(_gp + -26908), buf + 0x50, nbytes) < 0) {
cmd_read_error:
            puts("cmd read error !");
            break;
        }
    }
    return result;
}
