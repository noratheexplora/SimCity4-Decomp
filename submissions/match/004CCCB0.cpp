// Opens the query dialog of a zone type, runs it as a modal dialog and reports whether it was confirmed.
// Class, member and function names are inferred.
typedef unsigned int uint32_t;

#define SC4_SLOT_(line, n) virtual void vfn_##line##_##n();
#define SC4_SLOT(line, n) SC4_SLOT_(line, n)
#define SC4_SLOTS4(n) SC4_SLOT(__LINE__, n##0) SC4_SLOT(__LINE__, n##1) SC4_SLOT(__LINE__, n##2) SC4_SLOT(__LINE__, n##3)
#define SC4_SLOTS16(n) SC4_SLOTS4(n##0) SC4_SLOTS4(n##1) SC4_SLOTS4(n##2) SC4_SLOTS4(n##3)

class cAdvisorSystem
{
public:
	virtual void vfn_0x00(); virtual void AddRef(); virtual void Release();
	SC4_SLOTS4(a) SC4_SLOTS4(b)
	virtual void vfn_0x2c(int, uint32_t id, int, int, int);
};
class cDialogWindow
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out); virtual void AddRef(); virtual void Release();
	SC4_SLOTS16(a) SC4_SLOTS4(b)
	virtual void vfn_0x5c();
	SC4_SLOTS4(c) SC4_SLOTS4(d)
	virtual void SetCallback(uint32_t id, void *callback, void *data);   // +0x80
};
class cWinProcHost
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void Release();
	SC4_SLOTS4(a)
	virtual void AddWinProc(void *winProc);                              // +0x1c
};
class cRefCounted
{
public:
	virtual void vfn_0x00(); virtual void AddRef(); virtual void Release();
	int refCount;
};
class cWinProcInterface
{
public:
	virtual void vfn_0x00();
};
class cDialogWinProc : public cRefCounted, public cWinProcInterface
{
public:
	cDialogWinProc(cWinProcHost *host);
	char pad_0x0c[0xc];
};
class cDialogCallback
{
public:
	virtual void vfn_0x00(); virtual void AddRef(); virtual void Release();
};
class cIGZWin;
class cIGZWinMgr
{
public:
	SC4_SLOTS16(a) SC4_SLOTS4(b)
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void DestroyWindow(cDialogWindow *dialog);                    // +0x5c
	SC4_SLOTS4(c) SC4_SLOTS4(d) SC4_SLOTS4(e)
	virtual void vfn_0x90();
	virtual void GZSetFocus(cIGZWin *window);                                   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual int DoModalWin(cDialogWindow *dialog);                         // +0xa4
};
class cModalWindowHost
{
public:
	SC4_SLOTS4(a)
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void Pop(cDialogWindow *dialog);                             // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void Push(cDialogWindow *dialog, int);                       // +0x28
};
class cISC4View3DWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cIGZWin *AsIGZWin();                                             // +0x0c
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
};
struct tQueryContext
{
	int x, z;
	int flags;
	int field_0x0c;
};

extern cAdvisorSystem *DAT_00b43cb8;
extern cModalWindowHost *DAT_00b43ce0;
extern cISC4View3DWin *DAT_00b43dc4;
extern tQueryContext *DAT_00b21840;
extern int DAT_00b21844;
extern void *DAT_00b21848;
extern cDialogWindow *DAT_00b2184c;
extern "C" cDialogWindow *__cdecl CreateDialogFromKey(cGZPersistResourceKey *key, int, uint32_t);   // 0x005F9390
cIGZWinMgr *RZGetWinMgr();
void FUN_004c4340();
void FUN_004c4370();
void FUN_004cc660();
void FUN_004cc6a0();

#pragma code_seg(".text$004CCCB0")
bool DoZoneBasedQueryDialog(int type, int x, int z)
{
	bool result = false;
	// zone types other than these three leave id unset, as in the original: it reads the stack slot that id shares
	// with the type (0x004CCD07), although the type is still in eax there
	uint32_t id;
	switch (type)
	{
		case 0xe:
		{
			id = 0xaa561f93;
			cAdvisorSystem *advisors = DAT_00b43cb8;
			if (advisors)
			{
				advisors->AddRef();
				advisors->vfn_0x2c(1, 0x2a62c927, 0, 0, 0);
				advisors->Release();
			}
			break;
		}
		case 0xc:
			id = 0x4a562da5;
			break;
		case 0xb:
			id = 0x6a561b3a;
			break;
	}
	cGZPersistResourceKey key;
	key.type = 0;
	key.group = 0x96a006b0;
	key.instance = id;
	cDialogWindow *dialog = CreateDialogFromKey(&key, 0, 0x10000005);
	if (dialog)
	{
		dialog->vfn_0x5c();
		cDialogWinProc *winProc = 0;
		cWinProcHost *host;
		if (dialog->QueryInterface(0x5386d516, (void **)&host))
		{
			cDialogWinProc *newWinProc = new cDialogWinProc(host);
			if (newWinProc)
			{
				newWinProc->AddRef();
				winProc = newWinProc;
			}
			host->AddWinProc((cWinProcInterface *)newWinProc);
			host->Release();
		}
		cDialogCallback *callback = new cDialogCallback;
		if (callback)
		{
			callback->AddRef();
		}
		dialog->SetCallback(0x22ba0121, (void *)FUN_004c4340, callback);
		tQueryContext context;
		context.x = x;
		context.z = z;
		DAT_00b21840 = &context;
		DAT_00b21844 = 0;
		DAT_00b21848 = (void *)FUN_004cc660;
		DAT_00b2184c = dialog;
		context.flags = 0x200;
		context.field_0x0c = 0;
		dialog->AddRef();
		dialog->SetCallback(0x22ba0121, (void *)FUN_004cc660, &context);
		cIGZWinMgr *windowManager = RZGetWinMgr();
		DAT_00b43ce0->Push(dialog, 1);
		int answer = windowManager->DoModalWin(dialog);
		DAT_00b43ce0->Pop(dialog);
		DAT_00b21848 = 0;
		DAT_00b21840 = 0;
		DAT_00b21844 = 0;
		bool confirmed = answer == 0;
		dialog->Release();
		DAT_00b2184c = 0;
		if (confirmed)
		{
			dialog->SetCallback(0x22ba0121, (void *)FUN_004cc6a0, &context);
		}
		dialog->SetCallback(0x22ba0121, (void *)FUN_004c4370, callback);
		windowManager->DestroyWindow(dialog);
		dialog->Release();
		windowManager->GZSetFocus(DAT_00b43dc4->AsIGZWin());
		if (callback)
		{
			callback->Release();
		}
		if (winProc)
		{
			winProc->Release();
		}
		result = confirmed;
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
