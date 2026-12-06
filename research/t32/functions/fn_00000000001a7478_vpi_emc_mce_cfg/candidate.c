uint32_t vpi_emc_mce_cfg(void *arg1, void *arg2)
{
	int32_t i, j, col;
	int32_t nRows, nCols;
	int32_t t4;
	uint32_t n = 0;
	uint32_t rows, cols;
	uint32_t v;
	int32_t a, b, c, d;
	char *tab;
	char *mce;
	char *q;
	int32_t *dw;

	rows = *(uint16_t *)((char *)arg2 + 8);
	cols = *(uint16_t *)((char *)arg2 + 6);
	nRows = ((int32_t)(rows + 0x3f)) >> 6;
	*(uint32_t *)((char *)arg2 + 0x2f0) = 0;
	*(uint32_t *)((char *)arg2 + 0x2f4) = 0;
	*(uint32_t *)((char *)arg2 + 0x2f8) = 0;
	*(uint32_t *)((char *)arg2 + 0x2fc) = 0;

	if (nRows != 0) {
	nCols = ((int32_t)(cols + 0x3f)) >> 6;
	i = 0;
	t4 = 0x20;
	tab = *(char **)((char *)arg1 + 4);
	mce = *(char **)((char *)arg2 + 0x2bc);

	do {
		col = 0x20;
		j = 0;

		if (nCols != 0) {
			do {
				cols = *(uint16_t *)((char *)arg2 + 6);

				if (j < (int32_t)cols && i < (int32_t)rows) {
					v = *(uint8_t *)tab;

					if (v == 6) {
						uint32_t k = *(uint8_t *)(tab + 0x349);
						int32_t w = (k < 4) ? 0x8040042 : 0x8040040;
						dw = (int32_t *)(mce + (n << 4));
						((void **)dw)[0] = w;
						((void **)dw)[1] = 0x2010;
						((void **)dw)[2] = 0x7c000000;
						((void **)dw)[3] = 0;
					} else if (v == 7) {
						uint32_t k = *(uint8_t *)(tab + 0x349);
						a = 0; b = 0; c = 0; d = 0;
						if (k != 0) {
							c = 0x40;
							if (k == 1) {
								b = 0;
								d = 1;
							} else {
								int32_t x = k ^ 3;
								if (k == 2) {
									a = 0;
									c = 0x40;
									b = 8;
									d = 1;
								} else {
									a = 2;
									c = 0x40;
									b = 8;
									if (x != 0) a = 0;
									if (x != 0) c = 0;
									if (x != 0) b = 0;
									d = (x < 1) ? 1 : 0;
								}
							}
						} else {
							c = 0;
							b = 0;
							d = 1;
						}
						q = mce + (n << 1);
						q[0] |= (char)d;
						q[0] |= (char)b;
						q[0] |= (char)c;
						q[1] |= (char)a;
					}
					n += 1;
				}

				if (col < (int32_t)cols) {
					uint32_t r = *(uint16_t *)((char *)arg2 + 8);

					if (i >= (int32_t)r) {
						if (j < (int32_t)cols)
							goto lab_1a7710;
						goto lab_1a7574;
					}

					v = *(uint8_t *)tab;

					if (v == 6) {
						uint32_t k = *(uint8_t *)(tab + 0x349);
						int32_t w = 0x8040040;
						if (k >= 2) {
							w = 0x8040042;
							if ((k - 2) >= 2)
								w = 0x8040040;
						}
						dw = (int32_t *)(mce + (n << 4));
						((void **)dw)[0] = w;
						((void **)dw)[1] = 0x2010;
						((void **)dw)[2] = 0x7c000000;
						((void **)dw)[3] = 0;
					} else if (v == 7) {
						uint32_t k = *(uint8_t *)(tab + 0x349);
						a = 0; b = 0; c = 0; d = 0;
						if (k != 0) {
							c = 0x40;
							if (k == 1) {
								b = 0;
								d = 1;
							} else {
								int32_t x = k ^ 3;
								if (k == 2) {
									a = 0;
									c = 0x40;
									b = 8;
									d = 1;
								} else {
									a = 2;
									c = 0x40;
									b = 8;
									if (x != 0) a = 0;
									if (x != 0) c = 0;
									if (x != 0) b = 0;
									d = (x < 1) ? 1 : 0;
								}
							}
						} else {
							c = 0;
							b = 0;
							d = 1;
						}
						q = mce + (n << 1);
						q[0] |= (char)d;
						q[0] |= (char)b;
						q[0] |= (char)c;
						q[1] |= (char)a;
					}
					n += 1;

					if (j < (int32_t)cols)
						r = *(uint16_t *)((char *)arg2 + 8);
					goto lab_1a770c;

				lab_1a7734:
					if (col >= (int32_t)cols)
						j += 0x40;
					else
						r = *(uint16_t *)((char *)arg2 + 8);

				lab_1a7574:
					if (t4 >= (int32_t)r) {
						j += 0x40;
					} else {
						v = *(uint8_t *)tab;

						if (v == 6) {
							uint32_t k = *(uint8_t *)(tab + 0x349);
							int32_t w = 0x8040040;
							if (k >= 3) {
								w = 0x8040042;
								if (k != 3)
									w = 0x8040040;
							}
							dw = (int32_t *)(mce + (n << 4));
							((void **)dw)[0] = w;
							((void **)dw)[1] = 0x2010;
							((void **)dw)[2] = 0x7c000000;
							((void **)dw)[3] = 0;
						} else if (v == 7) {
							uint32_t k = *(uint8_t *)(tab + 0x349);
							a = 0; b = 0; c = 0; d = 0;
							if (k == 0) {
								c = 0;
								b = 0;
								d = 1;
							} else {
								c = 0x40;
								if (k == 1) {
									b = 0;
									d = 1;
								} else {
									int32_t x = k ^ 3;
									if (k == 2) {
										c = 0x40;
										b = 8;
										d = 1;
									} else {
										a = 2;
										c = 0x40;
										b = 8;
										if (x != 0) a = 0;
										if (x != 0) c = 0;
										if (x != 0) b = 0;
										d = (x < 1) ? 1 : 0;
									}
								}
							}
							q = mce + (n << 1);
							q[0] |= (char)d;
							q[0] |= (char)b;
							q[0] |= (char)c;
							q[1] |= (char)a;
						}
						n += 1;
						j += 0x40;
					}
				} else if (j >= (int32_t)cols) {
					j += 0x40;
				} else {
					uint32_t r = *(uint16_t *)((char *)arg2 + 8);

				lab_1a770c:
					if (t4 < (int32_t)r) {
						v = *(uint8_t *)tab;

						if (v == 6) {
							uint32_t k = *(uint8_t *)(tab + 0x349);
							int32_t w;
							if (k != 0) {
								w = 0x8040042;
								if ((k - 1) >= 3)
									w = 0x8040040;
							} else {
								w = 0x8040040;
							}
							dw = (int32_t *)(mce + (n << 4));
							((void **)dw)[0] = w;
							((void **)dw)[1] = 0x2010;
							((void **)dw)[2] = 0x7c000000;
							((void **)dw)[3] = 0;
						} else if (v == 7) {
							uint32_t k = *(uint8_t *)(tab + 0x349);
							a = 0; b = 0; c = 0; d = 0;
							if (k != 0) {
								c = 0x40;
								if (k == 1) {
									b = 0;
									d = 1;
								} else if (k == 2) {
									b = 8;
									d = 1;
								} else {
									int32_t x = k ^ 3;
									a = 2;
									c = 0x40;
									b = 8;
									if (x != 0) a = 0;
									if (x != 0) c = 0;
									if (x != 0) b = 0;
									d = (x < 1) ? 1 : 0;
								}
							} else {
								c = 0;
								b = 0;
								d = 1;
							}
							q = mce + (n << 1);
							q[0] |= (char)d;
							q[0] |= (char)b;
							q[0] |= (char)c;
							q[1] |= (char)a;
						}
						n += 1;
						goto lab_1a7734;
					}
					j += 0x40;
				}

			lab_1a7710:
				col += 0x40;
			} while ((nCols << 6) != j);
		}

		i += 0x40;
		t4 += 0x40;
	} while ((nRows << 6) != i);
	}

	return *(uint16_t *)((char *)arg2 + 8);
}
