// flags: o2 (default flags: the body shows /O2 code)
// Near miss: ClipLine (0x00930F70), Cohen-Sutherland line clipping against
// (xmin, ymin, xmax, ymax); the structure is right but the register
// allocation and the placement of the outcode temporaries differ (the
// original recomputes the outcodes through stack temporaries).
#include "gzcom.h"

// Cohen-Sutherland line clipping
static inline int32_t OutCode(int32_t x, int32_t y, int32_t xmin, int32_t ymin, int32_t xmax, int32_t ymax)
{
	int32_t code = 0;
	if (x < xmin)
		code = 4;
	if (x > xmax)
		code += 8;
	if (y < ymin)
		code++;
	if (y > ymax)
		code += 2;
	return code;
}

#pragma code_seg(".text$00930F70")
bool ClipLine(int32_t *x1, int32_t *y1, int32_t *x2, int32_t *y2, int32_t xmin, int32_t ymin, int32_t xmax, int32_t ymax)
{
	int32_t code1 = OutCode(*x1, *y1, xmin, ymin, xmax, ymax);
	int32_t code2 = OutCode(*x2, *y2, xmin, ymin, xmax, ymax);
	while ((code1 | code2) != 0)
	{
		if (code1 & code2)
			return false;
		int32_t code = code1 ? code1 : code2;
		int32_t x, y;
		if (code & 1)
		{
			y = ymin;
			x = (ymin - *y1) * (*x2 - *x1) / (*y2 - *y1) + *x1;
		}
		else if (code & 2)
		{
			y = ymax;
			x = (ymax - *y1) * (*x2 - *x1) / (*y2 - *y1) + *x1;
		}
		else if (code & 8)
		{
			x = xmax;
			y = (xmax - *x1) * (*y2 - *y1) / (*x2 - *x1) + *y1;
		}
		else if (code & 4)
		{
			x = xmin;
			y = (xmin - *x1) * (*y2 - *y1) / (*x2 - *x1) + *y1;
		}
		if (code == code1)
		{
			*x1 = x;
			*y1 = y;
			code1 = OutCode(*x1, y, xmin, ymin, xmax, ymax);
		}
		else
		{
			*x2 = x;
			*y2 = y;
			code2 = OutCode(*x2, y, xmin, ymin, xmax, ymax);
		}
	}
	return true;
}
#pragma code_seg()
