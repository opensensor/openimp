uint32_t icommon_crc7(char arg1, int32_t arg2, int32_t arg3)
{
	uint32_t result = (uint8_t)arg1;

	if (arg3 != 0) {
		unsigned char *p = (unsigned char *)arg2;
		unsigned char *end = p + arg3;
		uint32_t table;
		__asm__("lui %0, 0x1d\n\t"
			"addiu %0, %0, 23552\n\t"
			"addu %0, %0, $31\n\t"
			"lw %0, -32704(%0)\n\t"
			"addiu %0, %0, -32592"
			: "=r"(table));
		do {
			result = *(uint8_t *)(table + (((uint8_t)(result << 1)) ^ *p++));
		} while (p != end);
	}
	return result;
}
