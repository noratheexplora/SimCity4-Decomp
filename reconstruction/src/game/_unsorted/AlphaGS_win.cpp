// Small members of a framework window class around 0x991800 (names inferred): its area is at
// +8..+0x14 (left, top, right, bottom) and a second rectangle at +0x64
typedef unsigned int uint32_t;

class GZWinBase
{
public:
	virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
	virtual void Slot6();
	virtual void Slot7();
};

struct WRect { int l, t, r, b; };
struct WPoint { int x, y; };

class GZWinPart
{
public:
	virtual void V0();
	void GetArea991980(WRect *out);
	void GetRect9919B0(WRect *out);
	void *RectAddr9919A0();
	void *Base991970();
	int GetW991A40();
	int GetH991A50();
	void OffsetRect991900(WRect *r);
	void OffsetPoint991930(WPoint *p);
	bool ClearFlag991810();
	uint32_t Dec9917F0();
	bool Set991870(uint32_t flags);
	bool Add991830(uint32_t flags);
	bool Set826490(uint32_t flags);
	void Clear826640();
	virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6();
	virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12();
	virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18();
	virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
	virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30();
	virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36();
	virtual void V37(); virtual void V38(); virtual void V39();
	virtual void Slot40(bool arg);
	char pad[8 - 4];
	WRect area;   // +8
	char pad18[0x2c - 0x18];
	uint32_t count2c;
	char pad30[0x38 - 0x30];
	unsigned short counter38;
	char pad3a[0x44 - 0x3a];
	uint32_t flags44;
	char pad48[0x50 - 0x48];
	bool flag50;
	char pad51[0x64 - 0x51];
	WRect rect64;   // +0x64
};

#pragma code_seg(".text$00991980")
void GZWinPart::GetArea991980(WRect *out) { *out = area; }
#pragma code_seg(".text$009919B0")
void GZWinPart::GetRect9919B0(WRect *out) { *out = rect64; }
#pragma code_seg(".text$009919A0")
void *GZWinPart::RectAddr9919A0() { return &rect64; }
#pragma code_seg(".text$00991970")
void *GZWinPart::Base991970() { return (char *)this - 0x4c; }
#pragma code_seg(".text$00991A40")
int GZWinPart::GetW991A40() { return area.r - area.l; }
#pragma code_seg(".text$00991A50")
int GZWinPart::GetH991A50() { return area.b - area.t; }
#pragma code_seg(".text$00991900")
void GZWinPart::OffsetRect991900(WRect *r)
{
	r->l += area.l;
	r->t += area.t;
	r->r += area.l;
	r->b += area.t;
}
#pragma code_seg(".text$00991930")
void GZWinPart::OffsetPoint991930(WPoint *p)
{
	p->x += area.l;
	p->y += area.t;
}
#pragma code_seg(".text$009917F0")
uint32_t GZWinPart::Dec9917F0()
{
	if (count2c > 1)
		return --count2c;
	Slot40(true);
	return 0;
}
#pragma code_seg(".text$00991810")
bool GZWinPart::ClearFlag991810()
{
	if (!flag50)
		return false;
	*((char *)this + 8) = 0;
	return true;
}
#pragma code_seg(".text$00991870")
bool GZWinPart::Set991870(uint32_t flags)
{
	if (flags & 0xFE0)
		return false;
	return Set826490(flags);
}
#pragma code_seg(".text$00991830")
bool GZWinPart::Add991830(uint32_t flags)
{
	if (flags & 0xFE0)
		return false;
	if (flags & 0x8000)
		Clear826640();
	flags44 |= flags;
	counter38++;
	return true;
}
#pragma code_seg()
