// cSC4MySimWinProc::DoMessage(cIGZMessage2 *): the message target half of the My Sim window.
typedef unsigned int uint32_t;
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZWin;
struct cGZMessage
{
	cGZMessage(uint32_t t, uint32_t d1, uint32_t d2, uint32_t d3) : type(t), data1(d1), data2(d2), data3(d3) {}

	uint32_t type;
	uint32_t data1;
	uint32_t data2;
	uint32_t data3;
};

class cIGZMessage2
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual uint32_t GetType();   // 0x10
};
class cIGZMessage2Standard : public cIGZMessage2
{
public:
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual cIGZUnknown *GetIGZUnknown();   // 0x80
};

class cISC4AdviceMessage
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual uint32_t GetSimID();   // 0x2c
};
class cISC4Portrait
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual uint32_t GetID();   // 0x14
};
class cISC4MySim
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cISC4Portrait *GetPortrait();   // 0x0c
};
class cIMainWindowOwner
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGZWin *GetMainWindow();   // 0x0c
};

class cIGZWinProc
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoWinProcMessage(cIGZWin *win, cGZMessage &message);   // 0x0c
};
class cIGZMessageTarget2
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2 *message);   // 0x0c
};

class cSC4MySimWinProc : public cIGZWinProc, public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2 *message);

	void FUN_0076F7C0();
	void SetCurrentSim(int index, bool a, bool b);        // 0x00771940
	void SetMySimMainWindow();                            // 0x007719F0
	void FUN_0076EFB0(cISC4AdviceMessage *message);       // appends the message to the list
	void FUN_0076EF40(cISC4AdviceMessage *message);
	void updateBodyTextCtrl();                            // 0x00770740

	char pad_0x08[0x10 - 0x08];
	cIMainWindowOwner *mainWindow;   // 0x10
	char pad_0x14[0x1c - 0x14];
	cISC4MySim *sims[11];            // 0x1c
	int currentSim;                  // 0x48
	uint32_t field_0x4c;
	char pad_0x50[0x58 - 0x50];
	bool field_0x58;
};

#pragma code_seg(".text$007721A0")
bool cSC4MySimWinProc::DoMessage(cIGZMessage2 *message)
{
	switch (message->GetType())
	{
	case 0xaa25827c:
		if (field_0x58)
		{
			int previousSim = currentSim;
			uint32_t previousCount = field_0x4c;
			FUN_0076F7C0();
			if (field_0x4c > previousCount)
				SetCurrentSim(previousSim, true, false);
			if (!sims[currentSim])
				SetMySimMainWindow();
		}
		break;
	case 0x8a09fa64:
		{
			cRZAutoRefCount<cISC4AdviceMessage> advice;
			static_cast<cIGZMessage2Standard *>(message)->GetIGZUnknown()->QueryInterface(0x8a09f5f5, advice.AsPPVoid());
			if (cISC4AdviceMessage *received = advice)
			{
				cISC4MySim *sim = sims[currentSim];
				if (sim)
				{
					uint32_t simID = sim->GetPortrait()->GetID();
					if (received->GetSimID() == simID)
						FUN_0076EFB0(advice);
				}
			}
			updateBodyTextCtrl();
			break;
		}
	case 0xca09fa6c:
		{
			cISC4MySim *sim = sims[currentSim];
			if (!sim)
				break;
			if (sim->GetPortrait())
			{
				cRZAutoRefCount<cISC4AdviceMessage> advice;
				static_cast<cIGZMessage2Standard *>(message)->GetIGZUnknown()->QueryInterface(0x8a09f5f5, advice.AsPPVoid());
				if (advice)
				{
					cISC4MySim *current = sims[currentSim];
					if (current)
					{
						cISC4AdviceMessage *received = advice;
						uint32_t simID = current->GetPortrait()->GetID();
						if (received->GetSimID() == simID)
							FUN_0076EF40(advice);
					}
				}
			}
		}
		// fall through
	case 0x8a09fa65:
		updateBodyTextCtrl();
		break;
	case 0xac08746e:
		DoWinProcMessage(mainWindow->GetMainWindow(), cGZMessage(3, 0x287259f6, 0x2bbaaa68, 0));
		break;
	case 0xac08746f:
		DoWinProcMessage(mainWindow->GetMainWindow(), cGZMessage(3, 0x287259f6, 0xebbaaa70, 0));
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the last call was Show(Find(&key)) with one argument each; the original calls DoWinProcMessage(mainWindow->GetMainWindow(), message) (slot 3 of the first base, 00771B90, two arguments; the inner call takes none)
// improves: 007721A0
