#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
typedef __int64 int64_t;

// a localized string: a cRZString with its resource key
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);   // 0x00603580
private:
	uint32_t mKey[3];
};
void RZSprintf(cRZString &text, const char *format, ...);      // 0x0090F574

class cIGZWin
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cIGZWin *GetParentWin();   // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C();   // +0x5C
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);   // +0x8C
	virtual void vfn_0x90();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **child);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual int GetW();   // +0xA4
	virtual int GetH();   // +0xA8
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC();
	virtual void SetPosition(int x, int y);   // +0xE0
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0();
	virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual bool RunModal(int flags);   // +0x10C
	virtual void SetFlag(uint32_t flag, bool on);   // +0x110
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void SetCaption(const cIGZString &caption);   // +0x128
};
class cIGZWinSlider
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void SetValue(int value);   // +0x24
	virtual void SetRange(int low, int high);   // +0x28
};

struct cLoanInfo   // 0x20 bytes
{
	uint32_t months;
	uint32_t years;
	int64_t amount;    // +0x08
	int64_t balance;   // +0x10
	int64_t payment;   // +0x18, per month
};

class cISC4BudgetSimulator
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual int GetLoanIncrement();   // +0x9C
	virtual void vfn_0xA0();
	virtual int64_t GetTotalLoans();   // +0xA4
	virtual int64_t GetMaxTotalLoans();   // +0xA8
	virtual int64_t GetMaxLoan();   // +0xAC
	virtual int64_t GetMaxLoanCount();   // +0xB0
	virtual void vfn_0xB4();
	virtual void GetLoans(std::vector<cLoanInfo> *loans);   // +0xB8
	virtual uint32_t GetLoanTerm();   // +0xBC
	virtual int64_t GetLoanPayment(int amount, int flags);   // +0xC0
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual cISC4BudgetSimulator *GetBudgetSimulator();   // +0xD0
};
extern cISC4City *gpCity;             // 0x00B43CEC

class cISC4View3DWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cIGZWin *AsIGZWin();   // +0x2C
};
class cIGZWinProcHost
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cISC4View3DWin *GetMainWindow();   // +0x0C
};
class cISC4SimulationControl
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();   // +0x28
};
class cISC4ModalControl
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void EndModal(cIGZWin *window);   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void BeginModal(cIGZWin *window, bool pause);   // +0x28
};
class cISC4CursorControl
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual uint32_t GetCursor();   // +0x0C
};
class cIGZWindowService
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90();
	virtual void SetCursor(uint32_t cursor);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual void ShowWindow(cIGZWin *window);   // +0xA4
};
extern cISC4SimulationControl *gpSimulationControl;   // 0x00B43D5C
extern cISC4ModalControl *gpModalControl;             // 0x00B43CE0
extern cISC4CursorControl *gpCursorControl;           // 0x00B43DC4
cIGZWindowService *RZGetWindowService();              // 0x00913C46

class cSC4BudgetUIWinProc
{
public:
	void UpdateLoanWindow();

private:
	void SetMoneyText(uint32_t id, int64_t value);   // 0x00765800
	void RemoveLoanWindow();                         // 0x00764CF0

	char pad_0x00[0x10];
	cIGZWinProcHost *mHost;                          // +0x10
	cRZAutoRefCount<cISC4BudgetSimulator> mBudget;   // +0x14
	int pad_0x18;
	std::vector<cLoanInfo> mLoans;                   // +0x1C
	char pad_0x28[0x180 - 0x28];
	uint32_t mFirstLoan;                             // +0x180
	uint32_t mLoanCount;                             // +0x184
	uint32_t field_0x188;
	uint32_t field_0x18C;
	int mNewLoanAmount;                              // +0x190
	int field_0x194;
	int mShowPerYear;                                // +0x198
};

#pragma code_seg(".text$00765C30")
void cSC4BudgetUIWinProc::UpdateLoanWindow()
{
	uint32_t multiplier = 1;
	cRZString emptyText;
	cIGZWin *window = mHost->GetMainWindow()->AsIGZWin();
	mFirstLoan = 0;
	field_0x18C = 0;
	mNewLoanAmount = 0;
	if (!mBudget)
		mBudget = gpCity->GetBudgetSimulator();
	if (!mShowPerYear)
		window->GetChildWindowFromID(0x0a4c34be)->SetCaption(cSLString(0x6a3ff01c, 0x8a569bd2, true));
	else
	{
		window->GetChildWindowFromID(0x0a4c34be)->SetCaption(cSLString(0x6a3ff01c, 0x4a569ce4, true));
		multiplier = 12;
	}

	// four rows of term, amount, balance and payment
	window->GetChildWindowFromID(0x4a4c33ad)->SetCaption(emptyText);
	window->GetChildWindowFromID(0x8a4c33d0)->SetCaption(emptyText);
	window->GetChildWindowFromID(0x0a4c3405)->SetCaption(emptyText);
	window->GetChildWindowFromID(0xca4c3426)->SetCaption(emptyText);
	window->GetChildWindowFromID(0x4a4c33ae)->SetCaption(emptyText);
	window->GetChildWindowFromID(0x8a4c33d1)->SetCaption(emptyText);
	window->GetChildWindowFromID(0x0a4c3406)->SetCaption(emptyText);
	window->GetChildWindowFromID(0xca4c3427)->SetCaption(emptyText);
	window->GetChildWindowFromID(0x4a4c33af)->SetCaption(emptyText);
	window->GetChildWindowFromID(0x8a4c33d2)->SetCaption(emptyText);
	window->GetChildWindowFromID(0x0a4c3407)->SetCaption(emptyText);
	window->GetChildWindowFromID(0xca4c3428)->SetCaption(emptyText);
	window->GetChildWindowFromID(0x4a4c33b0)->SetCaption(emptyText);
	window->GetChildWindowFromID(0x8a4c33d3)->SetCaption(emptyText);
	window->GetChildWindowFromID(0x0a4c3408)->SetCaption(emptyText);
	window->GetChildWindowFromID(0xca4c3429)->SetCaption(emptyText);

	cRZAutoRefCount<cIGZWinSlider> amountSlider;
	if (window->GetChildAs(0x8a4c34d4, 0x612ce0c3, amountSlider.AsPPVoid()))
	{
		if (mBudget->GetMaxTotalLoans() - mBudget->GetTotalLoans() != 0)
		{
			if (mBudget->GetMaxTotalLoans() - mBudget->GetTotalLoans() < mBudget->GetMaxLoan())
				amountSlider->SetRange(mBudget->GetLoanIncrement(), (int)(mBudget->GetMaxTotalLoans() - mBudget->GetTotalLoans()));
			else
				amountSlider->SetRange(mBudget->GetLoanIncrement(), (int)mBudget->GetMaxLoan());
			amountSlider->SetValue(mBudget->GetLoanIncrement());
			window->GetChildWindowFromID(0xaa4c33e6)->SetFlag(2, true);
		}
		else
		{
			amountSlider->SetRange(0, 0);
			amountSlider->SetValue(0);
			window->GetChildWindowFromID(0xaa4c33e6)->SetFlag(2, false);
		}
	}
	SetMoneyText(0xea4c34a6, mBudget->GetMaxTotalLoans());
	SetMoneyText(0xca4c349d, mBudget->GetTotalLoans());
	mNewLoanAmount = mBudget->GetLoanIncrement();
	SetMoneyText(0xca4c34e2, mBudget->GetLoanPayment(mShowPerYear ? mNewLoanAmount * 12 : mNewLoanAmount, 0));

	cRZString termText;
	uint32_t years = mBudget->GetLoanTerm() / 12;
	uint32_t months = mBudget->GetLoanTerm() - years * 12;
	RZSprintf(termText, cSLString(0x6a3ff01c, 0xea569d4b, true).ToChar(), years, months);
	window->GetChildWindowFromID(0x0a4c34db)->SetCaption(termText);

	int totalPayment = 0;
	mLoans.clear();
	mBudget->GetLoans(&mLoans);
	mLoanCount = mLoans.size();
	field_0x188 = mLoans.size();
	uint32_t id = 0x8a4c33d0;
	for (uint32_t i = 0; i < mLoanCount; i++)
	{
		if (i >= mFirstLoan && id - 0x8a4c33d0 < 4)
		{
			cRZString text;
			RZSprintf(text, cSLString(0x6a3ff01c, 0xea569d4b, true).ToChar(), mLoans[i].years, mLoans[i].months);
			window->GetChildWindowFromID(id - 0x40000023)->SetCaption(text);
			SetMoneyText(id, mLoans[i].amount);
			SetMoneyText(id + 0x80000035, mLoans[i].balance);
			SetMoneyText(id + 0x40000056, mLoans[i].payment * multiplier);
			id++;
		}
		totalPayment += (int)mLoans[i].payment * multiplier;
	}
	SetMoneyText(0x6a4c3494, totalPayment);
	window->GetChildWindowFromID(0x2a4c33a6)->SetFlag(1, false);
	if (mFirstLoan < mLoanCount - 4 && mLoanCount > 4)
		window->GetChildWindowFromID(0xaa4c339c)->SetFlag(1, true);
	else
		window->GetChildWindowFromID(0xaa4c339c)->SetFlag(1, false);

	cRZAutoRefCount<cIGZWin> dialog(window->GetChildWindowFromID(0xca4c332d));
	dialog->SetFlag(1, true);
	dialog->SetFlag(0x800, true);
	dialog->vfn_0x5C();
	dialog->SetFlag(0x800, false);
	dialog->GetParentWin()->GetW();
	dialog->SetPosition((dialog->GetParentWin()->GetW() - dialog->GetW()) / 2, (dialog->GetParentWin()->GetH() - dialog->GetH()) / 2);

	gpCity->GetBudgetSimulator()->GetMaxLoanCount();
	if (mLoans.size() == gpCity->GetBudgetSimulator()->GetMaxLoanCount())
	{
		cRZAutoRefCount<cIGZWinSlider> slider;
		if (window->GetChildAs(0x8a4c34d4, 0x612ce0c3, slider.AsPPVoid()))
		{
			slider->SetRange(0, 0);
			slider->SetValue(0);
			window->GetChildWindowFromID(0xaa4c33e6)->SetFlag(2, false);
		}
	}
	gpSimulationControl->vfn_0x28();
	gpModalControl->BeginModal(dialog, true);
	RZGetWindowService()->ShowWindow(dialog);
	if (dialog->RunModal(1))
		RemoveLoanWindow();
	RZGetWindowService()->SetCursor(gpCursorControl->GetCursor());
	gpModalControl->EndModal(dialog);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00765C30
