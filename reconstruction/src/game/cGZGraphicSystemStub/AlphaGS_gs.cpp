// Small members of cGZGraphicSystem (name from the Mac build; layout inferred) and its
// colour-space conversion front ends. Interface methods without this use are plain stdcall functions.
#include <windows.h>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct R3 { int a, b, c; };
struct R8 { int v[8]; };
struct cGZDisplayMetricsStub { uint32_t width, height, bitDepth; };

class SubObj
{
public:
	virtual void S0(); virtual void S1(); virtual void S2(); virtual void S3(); virtual void S4();
	virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9();
	virtual void S10(); virtual void S11(); virtual void S12();
	virtual uint32_t S13();
};

class GSFront
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual void Slot2();
	virtual void Slot3(); virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
	virtual void Slot8(); virtual void Slot9(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
	virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
	virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
	virtual uint32_t VideoMemory(uint32_t type, bool freeMemory);
	char p_04[0x10 - 4];
	char b_10;
	char p_11[0x21 - 0x11];
	char b_21;
	char b_22;
	char p_23[0x48 - 0x23];
	uint32_t i_48;
	char p_4c[0x68 - 0x4c];
};

class cGZGraphicSystemStub : public GSFront, public SubObj
{
public:
	bool QueryInterface98AD80(uint32_t iid, void **out);
	void GetScreenTiming98ACA0(R3 *out);
	void GetScreenPixelFormat98ACF0(R8 *out);
	void Flag98ACE0();
	void DisableScreenBuffer98AD10();
	bool Flag98AD20();
	void Set98AD30(bool b);
	void *Sub98AD40();
	uint8_t Get98AD60();
	uint32_t Inc98AE40();
	uint32_t VideoMemoryFree98ACC0(uint32_t type);
	uint32_t VideoMemoryTotal98ACD0(uint32_t type);
	char p_6c[0xbc - 0x6c];
	R8 pixfmt;
	char p_dc[0xdd - 0xdc];
	char b_dd;
	char p_de[0xe0 - 0xde];
	char b_e0;
	char p_e1[0xec - 0xe1];
	char b_ec;
	char p_ed[0x12c - 0xed];
	R3 timing;
};

#pragma code_seg(".text$0098ACA0")
void cGZGraphicSystemStub::GetScreenTiming98ACA0(R3 *out) { *out = timing; }
#pragma code_seg(".text$0098ACC0")
uint32_t cGZGraphicSystemStub::VideoMemoryFree98ACC0(uint32_t type) { return VideoMemory(type, true); }
#pragma code_seg(".text$0098ACD0")
uint32_t cGZGraphicSystemStub::VideoMemoryTotal98ACD0(uint32_t type) { return VideoMemory(type, false); }
#pragma code_seg(".text$0098ACE0")
void cGZGraphicSystemStub::Flag98ACE0() { if (!b_10) b_21 = 0; }
#pragma code_seg(".text$0098ACF0")
void cGZGraphicSystemStub::GetScreenPixelFormat98ACF0(R8 *out) { *out = pixfmt; }
#pragma code_seg(".text$0098AD10")
void cGZGraphicSystemStub::DisableScreenBuffer98AD10() { b_22 = 1; }
#pragma code_seg(".text$0098AD20")
bool cGZGraphicSystemStub::Flag98AD20() { return b_ec == 0; }
#pragma code_seg(".text$0098AD30")
void cGZGraphicSystemStub::Set98AD30(bool b) { b_dd = b; }
#pragma code_seg(".text$0098AD40")
void *cGZGraphicSystemStub::Sub98AD40()
{
	char *base = (char *)this - 0x170;
	return base ? (char *)this - 0x154 : 0;
}
#pragma code_seg(".text$0098AD60")
uint8_t cGZGraphicSystemStub::Get98AD60() { return b_e0; }
#pragma code_seg(".text$0098AE40")
uint32_t cGZGraphicSystemStub::Inc98AE40() { return ++i_48; }

#pragma code_seg(".text$0098AB70")
void __stdcall RGBToCYM(uint8_t r, uint8_t g, uint8_t b, uint8_t *c, uint8_t *m, uint8_t *y)
{
	*c = 255 - r;
	*m = 255 - g;
	*y = 255 - b;
}
#pragma code_seg(".text$0098ABD0")
void __cdecl RGBToCYMKImpl(uint8_t r, uint8_t g, uint8_t b, uint8_t *c, uint8_t *m, uint8_t *y, uint8_t *k)
{
	*c = 255 - r;
	*m = 255 - g;
	*y = 255 - b;
	uint8_t mn = r;
	if (g < mn) mn = g;
	if (b < mn) mn = b;
	*k = mn;
	*c -= *k;
	*m -= *k;
	*y -= *k;
}
#pragma code_seg(".text$0098ABA0")
void __stdcall RGBToCYMK(uint8_t r, uint8_t g, uint8_t b, uint8_t *c, uint8_t *m, uint8_t *y, uint8_t *k)
{
	RGBToCYMKImpl(r, g, b, c, m, y, k);
}
#pragma code_seg(".text$0098AC30")
void __stdcall CYMKToRGB(uint8_t c, uint8_t m, uint8_t y, uint8_t k, uint8_t *r, uint8_t *g, uint8_t *b)
{
	*r = 255 - c - k;
	*g = 255 - m - k;
	*b = 255 - y - k;
}

// the desktop's metrics: screen size and colour depth
#pragma code_seg(".text$0098ADE0")
cGZDisplayMetricsStub * __stdcall GetDesktopMetrics(cGZDisplayMetricsStub *out)
{
	HDC dc = GetDC(0);
	int planes = GetDeviceCaps(dc, PLANES);
	int bits = GetDeviceCaps(dc, BITSPIXEL);
	ReleaseDC(0, dc);
	int h = GetSystemMetrics(SM_CYSCREEN);
	int w = GetSystemMetrics(SM_CXSCREEN);
	out->width = w;
	out->height = h;
	out->bitDepth = bits * planes;
	return out;
}
#pragma code_seg()
