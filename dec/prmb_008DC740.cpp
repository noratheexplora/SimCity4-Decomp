// NM 008DA9A0 FUN_008da9a0: static helper with register args (eax=rows, ecx=dst, edi=w)
// NM 008DC740: orig 480 B, ours 474 B; DX7 surface clear; calls 0x8DA9A0 (register convention in orig, here stack)
typedef unsigned int uint32_t;
typedef unsigned bool uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

struct cDX7Obj { int Fn8E0100(); };          // 0x008E0100
void __cdecl Fn8DD310(int a, int b, int c, int d);        // 0x008DD310
void __cdecl Fn8DD350(int a, int b, int c, int d);        // 0x008DD350
void __cdecl Fn8DDFD0(void *p, int v, int n);             // 0x008DDFD0 (thunk of 0x8DE390)
void __cdecl Fn8DDFE0();                                  // 0x008DDFE0
void __cdecl Fn90FFC8(void *dst, int value, int n);       // 0x0090FFC8
extern long g_B16080;   // 0x00B16080
extern int g_B5C490;   // 0x00B5C490

struct cDX7Sub   // secondary base at +8 of cDX7Thing
{
	void Fn8DC740(unsigned flags);
};


#pragma code_seg(".text$008DA9A0")
static void Fn8DA9A0(void *dst, int h, int w, int stride, int value)
{
	if (w && h)
	{
		do
		{
			Fn8DDFD0(dst, value, w);
			dst = (char *)dst + stride;
			h--;
		} while (h);
		Fn8DDFE0();
	}
}

#pragma code_seg(".text$008DC740")
void cDX7Sub::Fn8DC740(unsigned flags)
{
    ((cDX7Obj *)((char *)this - 8))->Fn8E0100();
    if ((FLD(int, 0xb4) | FLD(int, 0xb8)) == 0 && FLD(int, 0x194) == FLD(int, 0xbc) && FLD(int, 0xc0) == FLD(int, 0x198))
    {
        if ((flags & 0x1000) && FLD(uint8_t, 0x1c9))
        {
            Fn8DD310(FLD(int, 0x194), FLD(int, 0x198), FLD(int, 0xa8), FLD(int, 0xac));
        }
        if (flags & 0x4000)
        {
            Fn8DD350(FLD(int, 0x194), FLD(int, 0x198), FLD(int, 0xa0), FLD(int, 0xa4));
            int *b = FLD(int *, 0x3e4);
            Fn8DDFD0(b, 0, FLD(int *, 0x3e8) - b);
            Fn8DDFE0();
        }
        return;
    }
    if ((flags & 0x1000) && FLD(uint8_t, 0x1c9))
    {
        int stride = FLD(int, 0xac);
        char *dst = (char *)FLD(int, 0xa8) + FLD(int, 0xb4) * 2 + stride * FLD(int, 0xb8);
        int value = g_B16080;
        int w = FLD(int, 0xbc);
        int h = FLD(int, 0xc0);
        if (w && h)
        {
            do
            {
                Fn90FFC8(dst, value, w);
                dst += stride;
                h--;
            }
            while (h != 0);
        }
    }
    if (flags & 0x4000)
    {
        unsigned y = FLD(int, 0xb8);
        unsigned x = FLD(int, 0xb4);
        int w = FLD(int, 0xbc);
        int h = FLD(int, 0xc0);
        Fn8DA9A0((char *)FLD(int, 0xa0) + y * FLD(int, 0xa4) + x * 4, h, w, FLD(int, 0xa4), g_B5C490);
        int y0;
        y0 = y >> 4;
        int cells = FLD(int, 0x408);
        int y1 = (y + h - 1) >> 4;
        int x0 = x >> 4;
        int x1 = (x + w - 1) >> 4;
        Fn8DA9A0((char *)FLD(int, 0x3e4) + (cells * y0 + x0) * 4, y1 - y0 + 1, x1 - x0 + 1, cells * 4, 0);
    }
}

#pragma code_seg()
#pragma code_seg()
