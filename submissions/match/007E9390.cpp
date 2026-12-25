// cSC4View3DWin::RemoveCurrentViewInputControl: takes the current input control off the stack and
// restores the cursor of the control below it, or the default cursor.
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

#define SLOT_(n) virtual void vfn_##n();
#define SLOT(n) SLOT_(n)
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

class cIGZCursor;

class cISC4ViewInputControl : public cIGZUnknown
{
public:
	SLOT(0x0c)
	virtual void vfn_0x10();
	SLOT(0x14) SLOT(0x18)
	virtual cIGZCursor *GetCursor();                                // +0x1c, the name is a guess
	SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5)
	virtual void vfn_0x60();
};

class cIGZCursorManager
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20)
	virtual cIGZCursor *GetCursor(uint32_t id);                     // +0x24, the name is a guess
};

class cISC4View3DWin
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5)
	virtual cISC4ViewInputControl *GetCurrentViewInputControl();    // +0x60
	uint32_t pad_0x04[2];
};

class cGZWin
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf)
	SLOT4(0x10) SLOT4(0x11) SLOT4(0x12) SLOT4(0x13) SLOT4(0x14) SLOT(0x150)
	virtual void SetCursor(cIGZCursor *cursor, int flag);           // +0x154, the name is a guess

	bool WinMgrCall30();                                            // 0x0099BE1E
	cIGZCursorManager *GetCursorManager();                          // 0x0099BF14
	char pad_0x04[0x128 - 4];
};

class cSC4View3DWin : public cISC4View3DWin, public cGZWin
{
public:
	virtual bool RemoveCurrentViewInputControl(bool keepCursor);
private:
	void SendViewInputControlChanged(cISC4ViewInputControl *oldControl, cISC4ViewInputControl *newControl);   // 0x007E8090, the name is a guess
	std::vector<cISC4ViewInputControl *> inputControls;             // +0x134
};

#pragma code_seg(".text$007E9390")
bool cSC4View3DWin::RemoveCurrentViewInputControl(bool keepCursor)
{
	cRZAutoRefCount<cISC4ViewInputControl> control(GetCurrentViewInputControl());
	if (control)
	{
		WinMgrCall30();
		inputControls.pop_back();
		control->vfn_0x60();
		control->vfn_0x10();
		control->Release();
		if (!keepCursor)
		{
			cRZAutoRefCount<cISC4ViewInputControl> next(GetCurrentViewInputControl());
			if (next)
			{
				cIGZCursor *cursor = next->GetCursor();
				SetCursor(cursor, 1);
				SendViewInputControlChanged(control, next);
			}
			else
			{
				cIGZCursor *cursor = GetCursorManager()->GetCursor(0xc16c4e1b);
				if (cursor)
					SetCursor(cursor, 1);
			}
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
