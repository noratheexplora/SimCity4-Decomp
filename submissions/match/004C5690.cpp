typedef unsigned int uint32_t;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class cIGZWin;
class cIGZWinGen : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;   // slot 3
};
class cIGZWinMgr : public cIGZUnknown
{
public:
	virtual cIGZWin *GetMainWindow() = 0;   // slot 3
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual bool GZWinMsgPost(unsigned long type, unsigned long win, unsigned long data) = 0;   // slot 9
};
cIGZWinMgr *RZGetWinMgr();   // 0x00913C46

template <class T> class cRZAutoRefCount
{
public:
	~cRZAutoRefCount() { if (object) object->Release(); }
	void Clear() { if (object) { T *old = object; object = 0; old->Release(); } }
	T *operator->() const { return object; }
	operator T *() const { return object; }
	T *object;
};

class cSC4QueryDialogWinProc
{
public:
	void CloseDialog(uint32_t buttonID);

	uint32_t field_0x00[4];     // vtables 0x00A90B6C, 0x00A90B58 (+8), 0x00A90B48 (+0xc) and the count of the bases
	cRZAutoRefCount<cIGZWinGen> window;   // +0x10, two references: the constructor 0x004C5620 calls AddRef twice
	cIGZUnknown *occupant;                // +0x14, set by slot 6 (0x004C4530)
};

// Tells the window manager that the dialog ended with this button, and lets go of the window.
#pragma code_seg(".text$004C5690")
void cSC4QueryDialogWinProc::CloseDialog(uint32_t buttonID)
{
	RZGetWinMgr()->GZWinMsgPost(15, (unsigned long)window->AsIGZWin(), buttonID);
	window->Release();
	window.Clear();
	if (occupant)
	{
		occupant->Release();
		occupant = 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
