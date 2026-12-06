int32_t pixel_ssd_s_16(const int16_t *diff, int32_t pitch) {
  const int16_t *end = diff + 16;
  int32_t i = 16;
  int64_t ssd = 0;

  do {
    const int16_t *ptr = diff;
    do {
      int32_t v = *ptr;
      ssd += (int64_t)v * v;
      ptr = ptr + 1;
    } while (end != ptr);
    i -= 1;
    diff = diff + pitch;
  } while (i != 0);

  return (int32_t)ssd;
}
