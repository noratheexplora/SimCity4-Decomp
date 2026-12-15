// flags: o1
typedef unsigned int uint32_t;

struct cGZWinIMEBase
{
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void SetTextColor(int which, uint32_t color);
	int pad_0x04;
};
struct cGZWinDrawColors
{
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual uint32_t GetBackgroundColor();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void SetBackgroundColor(uint32_t color);
	virtual void vfn_0x1ac();
	virtual uint32_t MakeColor(int r, int g, int b);
	char pad_0x0c[0xd4];
};
struct cGZWinColorTable
{
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void SetTableColor(int which, uint32_t color);
	virtual void vfn_0x34();
	virtual void GetTableColor(int which, uint32_t *color);
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual uint32_t GetDefaultColor();
	char pad_0xe4[0x1d8];
};
struct cGZWinIMEComposition : cGZWinIMEBase, cGZWinDrawColors, cGZWinColorTable
{
	cGZWinDrawColors *parent;
	cGZWinColorTable *colors;
	int mode;
	char pad_0x2c8[0xc];
	uint32_t textColor;
	uint32_t backColor;
	uint32_t backColor2;
	uint32_t selColor;
	void SetWindowColors();
};

#pragma code_seg(".text$0099425F")
void cGZWinIMEComposition::SetWindowColors()
{
	uint32_t color;
	SetTextColor(0, MakeColor(0, 0, 0));
	SetTextColor(1, MakeColor(0xff, 0xff, 0xff));
	SetTextColor(2, MakeColor(0, 0, 0));
	SetTextColor(3, MakeColor(0xff, 0xff, 0xff));
	SetTextColor(4, MakeColor(0, 0, 0));
	SetTextColor(5, MakeColor(0xff, 0xff, 0xff));
	SetTextColor(6, MakeColor(0xff, 0, 0));
	SetTextColor(7, MakeColor(0x80, 0x80, 0x80));
	textColor = MakeColor(0xff, 0xff, 0xff);
	backColor = MakeColor(0, 0, 0);
	backColor2 = MakeColor(0, 0, 0);
	selColor = MakeColor(0xc0, 0, 0);
	SetBackgroundColor(MakeColor(0xff, 0xff, 0xff));
	if (colors)
	{
		colors->GetTableColor(0, &color);
		SetTableColor(0, color);
		backColor = color;
		backColor2 = color;
		colors->GetTableColor(1, &color);
		SetTableColor(1, color);
		textColor = color;
		colors->GetTableColor(2, &color);
		SetTableColor(2, color);
		colors->GetTableColor(3, &color);
		SetTableColor(3, color);
		colors->GetTableColor(4, &color);
		SetTableColor(4, color);
		colors->GetTableColor(5, &color);
		SetTableColor(5, color);
		SetBackgroundColor(parent->GetBackgroundColor());
	}
	if (mode == 0x14)
	{
		GetTableColor(4, &color);
		SetTableColor(0, color);
		color = GetDefaultColor();
		SetTableColor(1, color);
		SetBackgroundColor(color);
	}
}
#pragma code_seg()
// submitted: noratheexplora
