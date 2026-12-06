int ispointinrect(unsigned short rect_x, unsigned short rect_y,
                  unsigned short rect_w, unsigned short rect_h,
                  unsigned short point_x, unsigned short point_y)
{
	if (point_x < rect_x)
		return 0;
	if (point_x >= rect_x + rect_w)
		return 0;
	if (point_y < rect_y)
		return 0;
	if (point_y >= rect_y + rect_h)
		return 0;
	return 1;
}
