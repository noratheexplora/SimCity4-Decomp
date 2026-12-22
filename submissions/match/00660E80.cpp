typedef unsigned int uint32_t;

// one network intersection piece; the four arrow/tab links name the piece shown next
struct cSC4NetworkIntersectionRule
{
	char pad_0x00[0xec];
	int homePiece;     // +0xec
	int endPiece;      // +0xf0
	int backTabPiece;  // +0xf4
	int tabPiece;      // +0xf8
};
cSC4NetworkIntersectionRule *GetIntersectionRule(int piece);   // 0x00625380

class cIGZWin;
class cIGZWinMgr
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void GetCursorPosition(cIGZWin *win, int *x, int *z);   // +0x88
};
class cIGZWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cIGZWinMgr *GetWinMgr();   // +0x18
};
class cISC4View3DWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cIGZWin *AsIGZWin();   // +0x0c
};
// codegen-only: small class with operator=, plain uint32_t and inline setter tested (the store then moves
// behind the vtable load; the binary stores the id first)
struct cCursorID
{
	uint32_t id;
	cCursorID &operator=(uint32_t newID) { id = newID; return *this; }
};
class cSC4ViewInputControl
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void OnMouseMove(int x, int z, uint32_t modifiers);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void EndInput();   // +0x6c
	bool IsOnTop();            // 0x005FB190
	char pad_0x04[0x1c - 4];
	cISC4View3DWin *view;      // +0x1c
	char pad_0x20[0x30 - 0x20];
	cCursorID cursorID;        // +0x30
	char pad_0x34[0x4c - 0x34];
};
class cSC4ViewInputControlNetworkIntxTool : public cSC4ViewInputControl
{
public:
	bool OnKeyDown(uint32_t key, uint32_t modifiers);
	// codegen-only: __forceinline, plain form tested (stays out of line)
	__forceinline void RefreshPiece()
	{
		int x, z;
		view->AsIGZWin()->GetWinMgr()->GetCursorPosition(view->AsIGZWin(), &x, &z);
		cursorID = 0x501502f9;
		OnMouseMove(x, z, 0);
	}
	int piece;   // +0x4c
};

// codegen-only: __forceinline on the three getters, plain form tested (stays out of line)
__forceinline int GetHomePiece(int piece)
{
	cSC4NetworkIntersectionRule *rule = GetIntersectionRule(piece);
	return rule == 0 ? piece : rule->homePiece;
}
__forceinline int GetBackTabPiece(int piece)
{
	cSC4NetworkIntersectionRule *rule = GetIntersectionRule(piece);
	return rule == 0 ? piece : rule->backTabPiece;
}
__forceinline int GetTabPiece(int piece)
{
	cSC4NetworkIntersectionRule *rule = GetIntersectionRule(piece);
	return rule == 0 ? piece : rule->tabPiece;
}
#pragma code_seg(".text$00660E60")
// codegen-only: static noinline, the binary passes the piece in esi
static __declspec(noinline) int GetEndPiece(int piece)
{
	cSC4NetworkIntersectionRule *rule = GetIntersectionRule(piece);
	return rule == 0 ? piece : rule->endPiece;
}
#pragma code_seg(".text$00660E80")
bool cSC4ViewInputControlNetworkIntxTool::OnKeyDown(uint32_t key, uint32_t modifiers)
{
	if (IsOnTop())
	{
		switch (key)
		{
		case 0x1b:
			EndInput();
			return true;
		case 0x23:
			piece = GetEndPiece(piece);
			RefreshPiece();
			return true;
		case 0x24:
			piece = GetHomePiece(piece);
			RefreshPiece();
			return true;
		case 9:
			if (modifiers & 1)
				piece = GetBackTabPiece(piece);
			else
				piece = GetTabPiece(piece);
			RefreshPiece();
			return true;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
