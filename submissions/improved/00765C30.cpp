// codegen-only: the root interface has no vtable stores in this object; plain form tested alone (24 bytes more, one more vtable store per string).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"

#include "cRZAutoRefCount.h"

// As cIGZString.h.
// codegen-only: novtable, because the original constructors store only the cRZString vtable; plain form tested alone (24 bytes more).
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};

// As cRZString.h, with the default constructor and the one from a string inline: both are expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};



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
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);   // +0x8C
	virtual void vfn_0x90();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **child);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual int GetW();   // +0xA4
	virtual int GetH();   // +0xA8
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC();
	virtual void GZWinMoveTo(int x, int y);   // +0xE0
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0();
	virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual bool GetFlag(int flags);   // +0x10C
	virtual void SetFlag(uint32_t flag, bool on);   // +0x110
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void SetCaption(const cIGZString &caption);   // +0x128
};
class cIGZWinSpinner
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void SetValue(int value);   // +0x24
	virtual void SetMinMax(int low, int high);   // +0x28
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
	virtual uint32_t GetBondIncrement();   // +0x9C
	virtual void vfn_0xA0();
	virtual int64_t GetTotalBorrowed();   // +0xA4
	virtual int64_t GetCurrentBorrowingLimit();   // +0xA8
	virtual int64_t GetCurrentBondLimit();   // +0xAC
	virtual int64_t GetCurrentMaxOutstandingBondsLimit();   // +0xB0
	virtual void vfn_0xB4();
	virtual void GetAllLoans(std::vector<cLoanInfo> *loans);   // +0xB8
	virtual uint32_t GetLoanTimeInMonths();   // +0xBC
	virtual int64_t GetMonthlyPaymentForLoan(int64_t amount);   // +0xC0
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

class cIGZWinProcHost
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cIGZWin *GetMainWindow();   // +0x0C
};
class cISC4Simulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();   // +0x28
};
class cModalWindowHost
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void EndModal(cIGZWin *window);   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void BeginModal(cIGZWin *window, bool pause);   // +0x28
};
class cISC4View3DWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cIGZWin *AsIGZWin();   // +0x0C
};
class cIGZWinMgr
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
	virtual cIGZWin *GZSetFocus(cIGZWin *window);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual int32_t DoModalWin(cIGZWin *window);   // +0xA4
};
extern cISC4Simulator *gpSimulator;   // 0x00B43D5C
extern cModalWindowHost *gpModalControl;             // 0x00B43CE0
extern cISC4View3DWin *gpView3DWin;           // 0x00B43DC4
cIGZWinMgr *RZGetWindowManager();              // 0x00913C46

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
	uint32_t mNewLoanAmount;                              // +0x190
	int field_0x194;
	int mShowPerYear;                                // +0x198
};

#pragma code_seg(".text$00765C30")
void cSC4BudgetUIWinProc::UpdateLoanWindow()
{
	uint32_t multiplier = 1;
	cRZString emptyText;
	cIGZWin *window = mHost->GetMainWindow()->GetParentWin();
	mFirstLoan = 0;
	field_0x18C = 0;
	mNewLoanAmount = 0;
	if (!mBudget)
		mBudget = gpCity->GetBudgetSimulator();
	if (!mShowPerYear)
		window->GetChildWindowFromIDRecursive(0x0a4c34be)->SetCaption(cSLString(0x6a3ff01c, 0x8a569bd2, true));
	else
	{
		window->GetChildWindowFromIDRecursive(0x0a4c34be)->SetCaption(cSLString(0x6a3ff01c, 0x4a569ce4, true));
		multiplier = 12;
	}

	// four rows of term, amount, balance and payment
	window->GetChildWindowFromIDRecursive(0x4a4c33ad)->SetCaption(emptyText);
	window->GetChildWindowFromIDRecursive(0x8a4c33d0)->SetCaption(emptyText);
	window->GetChildWindowFromIDRecursive(0x0a4c3405)->SetCaption(emptyText);
	window->GetChildWindowFromIDRecursive(0xca4c3426)->SetCaption(emptyText);
	window->GetChildWindowFromIDRecursive(0x4a4c33ae)->SetCaption(emptyText);
	window->GetChildWindowFromIDRecursive(0x8a4c33d1)->SetCaption(emptyText);
	window->GetChildWindowFromIDRecursive(0x0a4c3406)->SetCaption(emptyText);
	window->GetChildWindowFromIDRecursive(0xca4c3427)->SetCaption(emptyText);
	window->GetChildWindowFromIDRecursive(0x4a4c33af)->SetCaption(emptyText);
	window->GetChildWindowFromIDRecursive(0x8a4c33d2)->SetCaption(emptyText);
	window->GetChildWindowFromIDRecursive(0x0a4c3407)->SetCaption(emptyText);
	window->GetChildWindowFromIDRecursive(0xca4c3428)->SetCaption(emptyText);
	window->GetChildWindowFromIDRecursive(0x4a4c33b0)->SetCaption(emptyText);
	window->GetChildWindowFromIDRecursive(0x8a4c33d3)->SetCaption(emptyText);
	window->GetChildWindowFromIDRecursive(0x0a4c3408)->SetCaption(emptyText);
	window->GetChildWindowFromIDRecursive(0xca4c3429)->SetCaption(emptyText);

	cRZAutoRefCount<cIGZWinSpinner> amountSpinner;
	if (window->GetChildAsRecursive(0x8a4c34d4, 0x612ce0c3, amountSpinner.AsPPVoid()))
	{
		int64_t available = mBudget->GetCurrentBorrowingLimit() - mBudget->GetTotalBorrowed();
		if (available != 0)
		{
			if (mBudget->GetCurrentBorrowingLimit() - mBudget->GetTotalBorrowed() < mBudget->GetCurrentBondLimit())
				amountSpinner->SetMinMax(mBudget->GetBondIncrement(), (int)(mBudget->GetCurrentBorrowingLimit() - mBudget->GetTotalBorrowed()));
			else
				amountSpinner->SetMinMax(mBudget->GetBondIncrement(), (int)mBudget->GetCurrentBondLimit());
			amountSpinner->SetValue(mBudget->GetBondIncrement());
			window->GetChildWindowFromIDRecursive(0xaa4c33e6)->SetFlag(2, true);
		}
		else
		{
			amountSpinner->SetMinMax(0, 0);
			amountSpinner->SetValue(0);
			window->GetChildWindowFromIDRecursive(0xaa4c33e6)->SetFlag(2, false);
		}
	}
	SetMoneyText(0xea4c34a6, mBudget->GetCurrentBorrowingLimit());
	SetMoneyText(0xca4c349d, mBudget->GetTotalBorrowed());
	mNewLoanAmount = mBudget->GetBondIncrement();
	SetMoneyText(0xca4c34e2, !mShowPerYear ? mBudget->GetMonthlyPaymentForLoan(mNewLoanAmount) : mBudget->GetMonthlyPaymentForLoan(mNewLoanAmount * 12));

	cRZString termText;
	uint32_t years = mBudget->GetLoanTimeInMonths() / 12;
	uint32_t months = mBudget->GetLoanTimeInMonths() - years * 12;
	RZSprintf(termText, cSLString(0x6a3ff01c, 0xea569d4b, true).ToChar(), years, months);
	window->GetChildWindowFromIDRecursive(0x0a4c34db)->SetCaption(termText);

	int totalPayment = 0;
	mLoans.clear();
	mBudget->GetAllLoans(&mLoans);
	mLoanCount = mLoans.size();
	field_0x188 = mLoanCount;
	uint32_t row = 0;
	for (uint32_t i = 0; i < mLoanCount; i++)
	{
		if (i >= mFirstLoan && row < 4)
		{
			cRZString text;
			RZSprintf(text, cSLString(0x6a3ff01c, 0xea569d4b, true).ToChar(), mLoans[i].years, mLoans[i].months);
			window->GetChildWindowFromIDRecursive(0x4a4c33ad + row)->SetCaption(text);
			SetMoneyText(0x8a4c33d0 + row, mLoans[i].amount);
			SetMoneyText(0x0a4c3405 + row, mLoans[i].balance);
			SetMoneyText(0xca4c3426 + row, mLoans[i].payment * multiplier);
			row++;
		}
		totalPayment += (int)mLoans[i].payment * multiplier;
	}
	SetMoneyText(0x6a4c3494, totalPayment);
	window->GetChildWindowFromIDRecursive(0x2a4c33a6)->SetFlag(1, false);
	if (mFirstLoan < mLoanCount - 4 && mLoanCount > 4)
		window->GetChildWindowFromIDRecursive(0xaa4c339c)->SetFlag(1, true);
	else
		window->GetChildWindowFromIDRecursive(0xaa4c339c)->SetFlag(1, false);

	cRZAutoRefCount<cIGZWin> dialog(window->GetChildWindowFromIDRecursive(0xca4c332d));
	dialog->SetFlag(1, true);
	dialog->SetFlag(0x800, true);
	dialog->vfn_0x5C();
	dialog->SetFlag(0x800, false);
	dialog->GetParentWin()->GetW();
	dialog->GZWinMoveTo((dialog->GetParentWin()->GetW() - dialog->GetW()) / 2, (dialog->GetParentWin()->GetH() - dialog->GetH()) / 2);

	gpCity->GetBudgetSimulator()->GetCurrentMaxOutstandingBondsLimit();
	if (mLoans.size() == gpCity->GetBudgetSimulator()->GetCurrentMaxOutstandingBondsLimit())
	{
		cRZAutoRefCount<cIGZWinSpinner> spinner;
		if (window->GetChildAsRecursive(0x8a4c34d4, 0x612ce0c3, spinner.AsPPVoid()))
		{
			spinner->SetMinMax(0, 0);
			spinner->SetValue(0);
			window->GetChildWindowFromIDRecursive(0xaa4c33e6)->SetFlag(2, false);
		}
	}
	gpSimulator->vfn_0x28();
	gpModalControl->BeginModal(dialog, true);
	RZGetWindowManager()->DoModalWin(dialog);
	if (dialog->GetFlag(1))
		RemoveLoanWindow();
	cISC4View3DWin *view = gpView3DWin;
	RZGetWindowManager()->GZSetFocus(view->AsIGZWin());
	gpModalControl->EndModal(dialog);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00765C30
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00765C30
