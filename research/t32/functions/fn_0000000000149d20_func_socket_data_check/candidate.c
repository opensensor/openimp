int32_t func_socket_data_check(int32_t arg1)
{
    uint8_t buf[24];
    uint32_t var_38;
    uint16_t var_34;
    uint32_t var_30;
    uint32_t var_2c;
    uint32_t var_28;
    uint8_t var_c;
    int32_t v0;
    int32_t a0;
    uint32_t *v1;
    uint8_t *i;
    uint32_t *a2;
    uint8_t *t0;
    uint32_t b0, b1, b2, b3;

    var_38 = 0;
    var_34 = 0;
    var_30 = 0;
    var_2c = 0;
    var_28 = 0;
    var_c = 0;
    *(uint32_t *)(buf + 0) = 0;
    *(uint32_t *)(buf + 4) = 0;
    *(uint32_t *)(buf + 8) = 0;
    *(uint32_t *)(buf + 12) = 0;
    *(uint32_t *)(buf + 16) = 0;
    *(uint16_t *)(buf + 20) = 0;

    v0 = recv(arg1, buf, 24, 0);

    if (v0 < 0) {
        perror("recv null \n");
        return -1;
    }

    if (v0 == 0) {
        printf("[%s, %d]: Intenet break!!!\n", "func_socket_data_check", 103);
        return -1;
    }

    a0 = 0;
    v0 = v0 >> 2;
    if (v0 != 0) {
        i = buf;
        a2 = &var_38;
        t0 = buf + (v0 << 2);
        do {
            b0 = i[0];
            b1 = i[1];
            b3 = i[3];
            b2 = i[2];
            b0 = b0 << 24;
            b1 = b1 << 16;
            b1 = b0 + b1;
            b1 = b1 + b3;
            b2 = b2 << 8;
            b0 = b1 + b2;
            i = i + 4;
            *a2 = b0;
            a2 = a2 + 1;
        } while (t0 != i);
        a0 = var_38;
    }

    v1 = *(uint32_t **)0x202cf8;
    ((void **)v1)[0] = a0;
    ((void **)v1)[1] = (uint32_t)var_34;
    ((void **)v1)[2] = var_30;
    ((void **)v1)[3] = var_2c;
    ((void **)v1)[4] = var_28;
    *(uint8_t *)((char *)v1 + 20) = var_c;

    return 0;
}
