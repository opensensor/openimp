extern unsigned char data_2254e4[];
extern unsigned char data_2254e8[];
extern unsigned char data_2254ec[];
extern unsigned char data_2254f0[];
extern unsigned char data_2254f4[];
extern unsigned char g_dataType[];
int usb_ctrl_get_event(int fd)
{
    int16_t maxPacketSize = *(int16_t *)&maxPacketSize;
    int nbytes = maxPacketSize;
    int aligned_nbytes = (nbytes + 7) & ~7;
    
    char buf[aligned_nbytes];
    char *buf_ptr = buf;
    
    int ret = read(fd, buf_ptr, nbytes);
    if (ret < 0) {
        puts("cmd read error !");
    }
    
    uint32_t *src = (uint32_t *)buf_ptr;
    uint32_t *dst = (uint32_t *)(buf_ptr + 0x50);
    uint32_t *end = (uint32_t *)(buf_ptr + 0x80);
    
    while (src != end) {
        uint32_t v0 = src[0];
        uint32_t v1 = src[1];
        uint32_t v2 = src[2];
        uint32_t v3 = src[3];
        
        ((void **)dst)[0] = v0;
        ((void **)dst)[1] = v1;
        ((void **)dst)[2] = v2;
        ((void **)dst)[3] = v3;
        
        src += 4;
        dst += 4;
    }
    
    uint32_t report_id = *(uint32_t *)(buf_ptr + 0x50);
    printf("hid_head.report_id = %x\n", report_id);
    
    uint32_t *data_src = (uint32_t *)(buf_ptr + 0x80);
    
    uint32_t d0 = data_src[0];
    uint32_t d1 = data_src[1];
    uint32_t d2 = data_src[2];
    uint32_t d3 = data_src[3];
    uint32_t d4 = data_src[4];
    uint32_t d5 = data_src[5];
    
    *(uint32_t *)g_dataType = d0;
    *(uint32_t *)data_2254e4 = d1;
    *(uint32_t *)data_2254e8 = d2;
    *(uint32_t *)data_2254ec = d3;
    *(uint32_t *)data_2254f0 = d4;
    *(uint32_t *)data_2254f4 = d5;
    
    uint8_t crc_hi = *(uint8_t *)(buf_ptr + nbytes - 2);
    uint8_t crc_lo = *(uint8_t *)(buf_ptr + nbytes - 1);
    
    uint16_t recv_crc = (crc_hi << 8) | crc_lo;
    
    uint32_t crc_val = soft_crc16(data_src, nbytes - 0x32, 0xffff);
    crc_val = soft_crc16(data_src, nbytes - 0x32, crc_val);
    
    int result = 5;
    if (crc_val != recv_crc) {
        printf("recv_crc check failed ! crc_check = %d, recv_crc = %d\n", crc_val, recv_crc);
        result = 1;
    }
    
    uint32_t *out_dst = (uint32_t *)(buf_ptr + 0x10);
    uint32_t *out_src = (uint32_t *)(buf_ptr + 0x64);
    uint32_t *out_end = (uint32_t *)(buf_ptr + 0x84);
    
    while (out_src != out_end) {
        uint32_t v0 = out_src[0];
        uint32_t v1 = out_src[1];
        uint32_t v2 = out_src[2];
        uint32_t v3 = out_src[3];
        
        ((void **)out_dst)[0] = v0;
        ((void **)out_dst)[1] = v1;
        ((void **)out_dst)[2] = v2;
        ((void **)out_dst)[3] = v3;
        
        out_src += 4;
        out_dst += 4;
    }
    
    ((void **)out_dst)[0] = out_src[0];
    
    int ack_ret = tisp_usb_ctrl_sendack(result, report_id, *(uint32_t *)(buf_ptr + 0x5c), *(uint32_t *)(buf_ptr + 0x60));
    
    if (ack_ret >= 0) {
        return ack_ret;
    }
    
    puts("send ack faild !");
    return ack_ret;
}
