// NM 008DA9A0 FUN_008da9a0: static helper with register args (eax=rows, ecx=dst, edi=w)
// NM 008DC740: orig 480 B, ours 474 B; DX7 surface clear; calls 0x8DA9A0 (register convention in orig, here stack)
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

struct cDX7Obj_008DA9A0 { void Fn8E0100(); };          // 0x008E0100
void __cdecl Fn8DD310(int a, int b, int c, int d);        // 0x008DD310
void __cdecl Fn8DD350(int a, int b, int c, int d);        // 0x008DD350
void __cdecl Fn8DDFD0(void *p, int v, int n);             // 0x008DDFD0 (thunk of 0x8DE390)
void __cdecl Fn8DDFE0();                                  // 0x008DDFE0
void __cdecl Fn90FFC8(void *dst, int value, int n);       // 0x0090FFC8
extern int g_B16080;   // 0x00B16080
extern int g_B5C490;   // 0x00B5C490

struct cDX7Sub_008DA9A0   // secondary base at +8 of cDX7Thing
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

#pragma code_seg()
