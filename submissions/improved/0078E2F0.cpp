// nSC4UI::GenericNotificationDialog, version that returns the pressed button (0x0078E2F0)
#include "gzcom.h"
#include "cIGZString.h"


// As cRZAutoRefCount.h, with the old pointer read inside the test: the inlined winProc = 0 at 0078E4C2 tests the pointer,
// copies it and tests the copy again. The matched body at 0x005447B0 fits both forms.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};


struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t type_, uint32_t group_, uint32_t instance_)
		: type(type_), group(group_), instance(instance_) {}

	uint32_t type, group, instance;
};
class cIGZWin;
class cGZWinMessage;
// Interface names and slot names follow submissions/match/00775CC0.cpp; Show, SetText and GetWindowProc-like names are guesses.
class cIGZWinProc : public cIGZUnknown
{
public:
	virtual bool DoWinProcMessage(cIGZWin *window, const cGZWinMessage &message);   // 0x0c
	virtual bool DoWinMsg(cIGZWin *window, uint32_t message, uint32_t data1, uint32_t data2, uint32_t data3);   // 0x10
};
class cIGZWin : public cIGZUnknown
{
public:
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
	virtual void Show();   // 0x5c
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
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **ppv);   // 0x94
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual int GetW();   // 0xa4
	virtual int GetH();   // 0xa8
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
	virtual void SetPosition(int x, int y);   // 0xe0
};
class cIGZWinDialog : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void SetWinProc(cIGZWinProc *winProc);   // 0x1c
};
class cIGZWinText : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void SetText(const cIGZString &text);   // 0x10
};
class cIGZWinMgrOwner : public cIGZUnknown
{
public:
	virtual cIGZWin *GetMainWindow();   // 0x0c
};
class cIGZWinMgr
{
public:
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
	virtual void HideWindow(cIGZWin *window);   // 0x5c
	virtual bool IsModal(cIGZWin *window);   // 0x60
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
	virtual cIGZWin *GetModalWindow();   // 0x90
	virtual void EndModal(cIGZWin *window);   // 0x94
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual int DoModal(cIGZWin *window);   // 0xa4
};
class cIGZCanvasInput
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void Pop(cIGZWin *window);   // 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void Push(cIGZWin *window, int flag);   // 0x28
};
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t service, uint32_t iid, void **ppv);   // 0x14
};
extern cIGZCanvasInput *DAT_00b43ce0;
cIGZWinMgr *RZGetWindowManager();   // 0x00913C46
cIGZFramework *RZGetFramework();    // 0x008793EC
bool SC4IsAppReady();               // 0x005F9090, the name is a guess
bool SC4CreateDialog(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t id, uint32_t iid, void **ppv);   // 0x005F9480

class cIGZWinMgrPtr
{
public:
	cIGZWinMgrPtr() : p(0)
	{
		if (cIGZFramework *framework = RZGetFramework())
			framework->GetSystemService(0xa417445e, 0x5a4, (void **)&p);
	}
	~cIGZWinMgrPtr();   // 0x004177F0
	cIGZWinMgrOwner *operator->() const { return p; }

private:
	cIGZWinMgrOwner *p;
};

class cSC4AutoGamePause
{
public:
	cSC4AutoGamePause(bool pause, bool hideUI, bool lockInput, bool restore);   // 0x005F9320
	~cSC4AutoGamePause();                                                       // 0x005F9360

	bool state[4];
};

// Ends the modal state when a button of the dialog is pressed (0x0078DCE0); vtable 0x00AB55C0.
class cNotificationWinProc : public cIGZWinProc
{
public:
	cNotificationWinProc() : refCount(0) {}
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoWinProcMessage(cIGZWin *window, const cGZWinMessage &message);
	virtual bool DoWinMsg(cIGZWin *window, uint32_t message, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual ~cNotificationWinProc() {}

private:
	uint32_t refCount;
};

#pragma code_seg(".text$0078E2F0")
int GenericNotificationDialog(uint32_t dialogKey, uint32_t dialogId)
{
	if (SC4IsAppReady())
	{
		cIGZWinMgr *windowManager = RZGetWindowManager();
		cIGZWin *parent = cIGZWinMgrPtr()->GetMainWindow();
		cIGZWin *previousModal = windowManager->GetModalWindow();
		cRZAutoRefCount<cIGZWin> dialog;
		cRZAutoRefCount<cIGZWinDialog> dialogControl;
		cRZAutoRefCount<cIGZWinProc> winProc;
		SC4CreateDialog(cGZPersistResourceKey(0, 0x96a006b0, dialogKey), parent, dialogId, 0x22ba0121, dialog.AsPPVoid());
		if (dialog)
		{
			cSC4AutoGamePause pause(false, false, true, true);
			dialog->Show();
			dialog->SetPosition((parent->GetW() - dialog->GetW()) / 2, (parent->GetH() - dialog->GetH()) / 3);
			if (dialog->QueryInterface(0x5386d516, dialogControl.AsPPVoid()))
			{
				winProc = new cNotificationWinProc;
				dialogControl->SetWinProc(winProc);
			}
			DAT_00b43ce0->Push(dialog, 1);
			int result = windowManager->DoModal(dialog);
			DAT_00b43ce0->Pop(dialog);
			dialogControl->SetWinProc(0);
			winProc = 0;
			windowManager->HideWindow(dialog);
			if (windowManager->IsModal(previousModal))
				windowManager->EndModal(previousModal);
			return result;
		}
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0078E2F0
