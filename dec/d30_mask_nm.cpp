// flags: o1
typedef unsigned char uint8_t;
void *newSvc(unsigned int);   // 0x005E55E0

#pragma code_seg(".text$008962D7")
static __declspec(noinline) uint8_t *MakeBorderMask(int h, int w)
{
	uint8_t *buf = (uint8_t *)newSvc(w * h);
	int x, y;
	for (x = 0; x < w; x++)
	{
		uint8_t *p = buf + x;
		for (y = 0; y < h; y++)
		{
			if (x && y && x != w - 1 && y != h - 1)
				*p = 0;
			else
				*p = 0xFF;
			p += w;
		}
	}
	return buf;
}
#pragma code_seg(".text$00898FDC")
uint8_t *D30CallerA(int a, int b)
{
	uint8_t *m = MakeBorderMask(a, b);
	return m ? m + 1 : 0;
}
uint8_t *D30CallerB(int a, int b)
{
	return MakeBorderMask(a, b);
}
#pragma code_seg()
