// flags: o1
// MATCH 009DBDA3 cGZWinMgrBase::DoModalWin (cIGZWinMgrB slot 41, inferred name; class d16Mgr is a stand-in with the real offsets)
#include <stddef.h>
#include <time.h>
#include <string>
#include <list>
#include <map>
#include <algorithm>
#include <vector>
#include "models/GZWinCore.h"

// auto-reference with out-of-line members (copy 0x4E4BB0, from-pointer 0x4F20C0, assign 0x5447B0, ref assign 0x54DB10)
class d16WinRef
{
public:
	d16WinRef() : p(0) {}
	d16WinRef(cIGZWin *q);   // 0x004F20C0
	d16WinRef(const d16WinRef &o);   // 0x004E4BB0
	d16WinRef &operator=(cIGZWin *q);   // 0x005447B0
	d16WinRef &operator=(const d16WinRef &o);   // 0x0054DB10
	operator cIGZWin *() const { return p; }
	~d16WinRef()
	{
		if (p)
			p->Release();
	}
	cIGZWin *p;
};

class d16Tick
{
public:
	virtual void S0(); virtual void S1(); virtual void S2(); virtual void S3();
	virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7();
	virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11();
	virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15();
	virtual void Flush();   // slot 16
};

class d16MsgSvc : public cIGZUnknown
{
public:
	virtual void Post(cGZMessage *msg) = 0;   // slot 3
};
d16MsgSvc *d16GetMsgSvc();   // 0x00913B97

class d16MgrI : public cIGZUnknown
{
public:
	virtual cIGZWin *GetMainWindow() = 0;   // 3
	virtual bool SetMainWindow(cIGZWin *win) = 0;
	virtual bool GetMainWinAs(uint32_t riid, void **ppvObj) = 0;
	virtual void Plot() = 0;
	virtual bool AppendToPlotStrategy(cIGZWin *win) = 0;
	virtual bool ExecutePlotStrategy() = 0;
	virtual bool GZWinMsgPost(uint32_t a, uint32_t b, uint32_t c) = 0;   // 9
	virtual bool GZWinMsgPost_Mouse(uint32_t a, int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZWinMsgPost_Keyboard(uint32_t a, uint32_t b, uint32_t c) = 0;
	virtual bool SendMessageToTarget(cIGZWin *win, uint32_t type, uint32_t d1, uint32_t d2, uint32_t d3) = 0;   // 12
	virtual bool SendMessageToTargetMsg(cIGZWin *win, cGZMessage &msg) = 0;
	virtual void PostMessageToTarget(cIGZWin *win, uint32_t type, uint32_t d1, uint32_t d2, uint32_t d3) = 0;
	virtual void PostMessageToTargetMsg(cIGZWin *win, const cGZMessage &msg) = 0;
	virtual void ProcessPostedMessages() = 0;   // 16
	virtual bool ProcessMouseMessage(cGZMessage &msg) = 0;
	virtual bool ProcessKeyboardMessage(cGZMessage &msg) = 0;
	virtual bool FlushInputMessageQueue() = 0;
	virtual bool AddWindowToValidList(cIGZWin *win) = 0;   // 20
	virtual bool RemoveWindowFromValidList(cIGZWin *win) = 0;
	virtual void CleanUpWindowReferences(cIGZWin *win) = 0;
	virtual bool DestroyWindow(cIGZWin *win) = 0;
	virtual bool IsWindowValid(cIGZWin *win) = 0;   // 24
	virtual cIGZWin *GetWindowFromPoint(int32_t x, int32_t z) = 0;
	virtual bool SetCurrentMouseWin(cIGZWin *win) = 0;
	virtual void *GetCanvas() = 0;   // 27
	virtual cIGZWin *GZGetCapture() = 0;
	virtual bool GZSetCapture(cIGZWin *win) = 0;
	virtual bool GZReleaseCapture(cIGZWin *win) = 0;
	virtual uint32_t GZShowCursor(uint32_t show) = 0;   // 31
	virtual cIGZCursorManager *GetCursorManager() = 0;
	virtual void GetCursorScreenPosition(int32_t &x, int32_t &z) = 0;
	virtual void GetCursorRelativePosition(cIGZWin *win, int32_t &x, int32_t &z) = 0;
	virtual bool SetCursorPosition(int32_t x, int32_t z) = 0;
	virtual cIGZWin *GZGetFocus() = 0;   // 36
	virtual cIGZWin *GZSetFocus(cIGZWin *win) = 0;
	virtual cIGZKeyboard *GetKeyboard() = 0;
	virtual void GZRegisterKeyFilter(cIGZWinMessageFilter *filter) = 0;   // 39
	virtual void GZUnregisterKeyFilter(cIGZWinMessageFilter *filter) = 0;
	virtual int32_t DoModalWin(cIGZWin *win) = 0;
	virtual bool IsModal() = 0;   // 42
	virtual int32_t GetModalNestCount() = 0;
	virtual int32_t GZMsgBox(const cIGZString &a, const cIGZString &b, uint32_t c, bool d, uint32_t e) = 0;   // 44
	virtual bool SetGZMsgBoxCMDID(uint32_t a, uint32_t b, bool c) = 0;
	virtual bool GetGZMsgBoxCMDID(uint32_t &a, uint32_t &b, bool &c) = 0;
	virtual bool DebugIsFocusGadgetVisible() = 0;   // 47
	virtual void DebugSetFocusGadgetVisible(bool v) = 0;
	virtual bool DebugIsCaptureGadgetVisible() = 0;
	virtual void DebugSetCaptureGadgetVisible(bool v) = 0;
	virtual bool DebugIsInvalidateGadgetVisible() = 0;
	virtual void DebugSetInvalidateGadgetVisible(bool v) = 0;
	virtual void DebugDumpWindowList() = 0;   // 53
	virtual bool EndModal(cIGZWin *win, uint32_t code) = 0;   // 54
	virtual void Slot55() = 0;
	virtual bool DestroyWindowAbsolute(cIGZWin *win) = 0;   // 56
	virtual bool Slot57() = 0;
	virtual bool Slot58(cIGZWin *win) = 0;
	virtual uint32_t IncrementBusyCount() = 0;   // 59
	virtual uint32_t DecrementBusyCount() = 0;
	virtual bool RunKeyFilters(cGZMessage *msg) = 0;
	virtual void Slot62() = 0;
	virtual int32_t ModalLoop(cIGZWin *win, d16Tick *tick, uint32_t a, uint32_t b) = 0;   // 63
};

class d16Mgr : public d16MgrI
{
public:
	virtual int32_t DoModalWin(cIGZWin *win);   // 0x009DBDA3
	uint8_t pad04[0x30];
	d16WinRef focus;         // +0x34
	d16WinRef modalWin;      // +0x38
	uint8_t pad3C[0x58 - 0x3C];
	d16Tick *tickSvc;        // +0x58
	uint8_t pad5C[0x17C - 0x5C];
	uint32_t modalDepth;     // +0x17C
	uint8_t pad180[0x198 - 0x180];
	std::map<uint32_t, int32_t> results;   // +0x198
	uint8_t pad1A4[0x1AA - 0x198 - sizeof(std::map<uint32_t, int32_t>)];
	bool b1AA, b1AB, b1AC, b1AD, b1AE;
};

#pragma code_seg(".text$009DBDA3")
int32_t d16Mgr::DoModalWin(cIGZWin *win)
{
	int32_t result = 0x80000000;
	if (IsWindowValid(win))
	{
		cIGZWin *mainWin = GetMainWindow();
		cIGZWin *parent = win->GetParentWin();
		if ((parent && IsWindowValid(parent)) || (mainWin && IsWindowValid(mainWin)))
		{
			d16MsgSvc *svc = d16GetMsgSvc();
			if (svc)
			{
				d16WinRef savedFocus(GZGetFocus());
				d16WinRef savedModal(modalWin);
				cGZMessage msg;
				msg.type = 0;
				msg.data1 = 0;
				msg.data2 = 0;
				msg.data3 = 0;
				bool noParent;
				if (parent && IsWindowValid(parent))
					noParent = false;
				else
					noParent = true;
				win->AddRef();
				msg.type = 0x62BA7B42;
				msg.data1 = win->GetID();
				msg.data3 = modalDepth;
				msg.data2 = (uint32_t)win;
				svc->Post(&msg);
				if (parent != 0 || mainWin->ChildAdd(win))
				{
					GZSetFocus(win);
					if (b1AA && win != GZGetCapture())
						GZSetCapture(0);
					if (b1AB)
						win->ShowWindow();
					if (b1AC)
						win->PullToFront();
					modalWin = win;
					win->SetFlag(0x1000, true);
					modalDepth++;
					result = ModalLoop(win, tickSvc, 0x80000000, 0x80000001);
					modalDepth--;
					win->SetFlag(0x1000, false);
					modalWin = savedModal;
					if (modalWin)
					{
						std::map<uint32_t, int32_t>::iterator it = results.find((uint32_t)(cIGZWin *)modalWin);
						if (it != results.end())
						{
							EndModal(modalWin, it->second);
							results.erase(it);
						}
					}
					if (b1AD || (b1AE && noParent))
						win->GetParentWin()->ChildRemove(win);
					if (IsWindowValid(savedFocus) && !win->IsWinInChildChain(savedFocus))
						GZSetFocus(savedFocus);
					else if (IsWindowValid(modalWin) && !win->IsWinInChildChain(modalWin))
						GZSetFocus(modalWin);
					else if (IsWindowValid(focus) && win->IsWinInChildChain(focus))
						GZSetFocus(0);
					tickSvc->Flush();
				}
				msg.type = 0x62BA7B43;
				msg.data1 = win->GetID();
				msg.data3 = modalDepth;
				msg.data2 = (uint32_t)win;
				svc->Post(&msg);
				win->Release();
			}
		}
	}
	return result;
}
#pragma code_seg()
