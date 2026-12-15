// flags: o1
typedef unsigned int uint32_t;
void *G20NewArray(unsigned int size);   // 0x005E55E0
struct cIGZWin;
struct cIGZWinFont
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
	virtual int GetHeight();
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
	virtual void GetTextExtent(int text, int *width, int *height);
};
struct cIGZWinGrid
{
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIGZWin *AsIGZWin();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void SetStyleBit(uint32_t bit);
	virtual void vfn_0x2c();
	virtual void ClearStyleBit(uint32_t bit);
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void SetRowCount(int rows);
	virtual void vfn_0x40();
	virtual void SetColor(uint32_t color, int which);
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void SetMargins(int l, int t, int r, int b);
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void SetColumns(int a, int b, int c);
};
struct cIGZWin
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
	virtual void SetChild(cIGZWin *w);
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
	virtual cIGZWinFont *GetFont();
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
	virtual void SetArea(int l, int t, int r, int b);
	virtual void SetSize(int w, int h);
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void SetWinID(uint32_t id);
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void SetFlag(uint32_t flag, bool on);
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
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void SetBackgroundColor(uint32_t color);
	virtual void SetBackgroundRGB(int r, int g, int b);
	virtual uint32_t MakeColor(int r, int g, int b);
};
template <class T> struct cRZAutoPtr
{
	T *p;
	cRZAutoPtr &operator=(T *o);   // 0x005447B0
	operator T *() const { return p; }
	T *operator->() const { return p; }
};
struct cGZWin : cIGZWin
{
	cIGZWin *parent;
	char pad_0x08[0x40];
	int fontText;
	char pad_0x4c[0x8c];
	bool IsInitialized();   // 0x0099BC31
	bool InitBase();   // 0x0099AFA8
};
struct cGZWinStyle
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void SetStyle(uint32_t bit, bool on);
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void SetSpacing(int x, int y);
	char pad_0x04[0x50];
};
struct cIGZWinCandidateBase
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual bool Init(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetCandidateWin(void *w);
	virtual void vfn_0x20();
	virtual void SetTextColor(int which, uint32_t color);
};
struct cIGZWinMgr
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void *GetWindow(uint32_t id);
};
struct cIGZMessageServer
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool AddNotification(cIGZWin *w, uint32_t msg);
};
struct cWinMgrPtr { cIGZWinMgr *p; cWinMgrPtr(); ~cWinMgrPtr(); };   // 0x007B2480 / 0x007B24B0
struct cMsgServerPtr { cIGZMessageServer *p; cMsgServerPtr(); ~cMsgServerPtr(); };   // 0x004D7BB0 / 0x004D7B60
struct cWinSize { int w, h; cWinSize(int a, int b) : w(a), h(b) {} };
struct cGZWinGrid { char data[0x2e8]; cGZWinGrid(uint32_t id); void *operator new(unsigned int size) { return G20NewArray(size); } };   // ctor 0x009ABC95

struct cGZWinIMECandidateList : cIGZWinCandidateBase, cGZWin, cGZWinStyle
{
	uint32_t colors[6];
	cRZAutoPtr<cIGZWinFont> font;
	cRZAutoPtr<cIGZWinGrid> grid;
	int gridParent;
	bool Init();
};

#pragma code_seg(".text$00994554")
bool cGZWinIMECandidateList::Init()
{
	if (IsInitialized())
		return true;
	SetArea(10, 10, 100, 100);
	SetFlag(0x10000, true);
	SetWinID(0xac57ed7);
	font = parent->GetFont();
	if (font)
	{
		cWinSize size(0, font->GetHeight() + 2);
		font->GetTextExtent(fontText, &size.w, &size.h);
		SetSize(size.w, size.h);
	}
	else
		SetSize(0x20, 0x20);
	SetStyle(1, true);
	SetStyle(2, false);
	SetStyle(4, false);
	SetStyle(0x10, false);
	SetStyle(0x20, false);
	SetStyle(0x40, false);
	SetStyle(0x100, true);
	SetStyle(0x200, true);
	SetStyle(0x400, true);
	SetStyle(0x1000, true);
	SetStyle(0x2000, false);
	SetStyle(0x4000, true);
	SetStyle(0x8000, false);
	SetBackgroundRGB(0x80, 0x80, 0x80);
	SetSpacing(0x10, 0x10);
	InitBase();
	if (!gridParent)
	{
		cWinMgrPtr mgr;
		if (mgr.p)
			SetCandidateWin(mgr.p->GetWindow(0x68963c4c));
	}
	SetTextColor(0, MakeColor(0, 0, 0));
	SetTextColor(1, MakeColor(0xff, 0xff, 0xff));
	SetTextColor(2, MakeColor(0, 0, 0));
	SetTextColor(3, MakeColor(0xff, 0xff, 0xff));
	SetTextColor(4, MakeColor(0xff, 0xff, 0xff));
	SetTextColor(5, MakeColor(0, 0, 0));
	grid = (cIGZWinGrid *)new cGZWinGrid(0x19bff);
	grid.p->SetRowCount(gridParent);
	grid.p->SetMargins(0, 0, 0, 0);
	grid.p->SetColumns(2, 1, 1);
	grid.p->ClearStyleBit(2);
	grid.p->ClearStyleBit(4);
	grid.p->SetStyleBit(0x200);
	grid.p->SetStyleBit(0x20);
	grid.p->ClearStyleBit(0x40);
	grid.p->SetStyleBit(0x1000);
	grid.p->ClearStyleBit(1);
	grid.p->AsIGZWin()->SetFlag(2, false);
	grid.p->AsIGZWin()->SetBackgroundColor(colors[1]);
	grid.p->SetColor(colors[0], 0);
	grid.p->SetColor(colors[1], 1);
	grid.p->SetColor(colors[2], 2);
	grid.p->SetColor(colors[3], 3);
	grid.p->SetColor(colors[4], 4);
	grid.p->SetColor(colors[5], 5);
	SetChild(grid.p->AsIGZWin());
	cMsgServerPtr ms;
	if (ms.p)
	{
		ms.p->AddNotification(this, 0x2ac44ed8);
		ms.p->AddNotification(this, 0x2ac44ef0);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
