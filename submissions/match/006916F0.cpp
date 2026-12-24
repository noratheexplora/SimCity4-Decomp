// cSC4BudgetSimulator::IssueBond (0x006916F0): takes out a loan, rounded down to whole bond increments.
#include <list>

typedef int int32_t;
typedef unsigned int uint32_t;
typedef __int64 int64_t;

class cISC4Simulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void GetSimDate(int32_t *year, int32_t *month, int32_t *day, int32_t *hour, int32_t *minute);   // +0x18
};
extern cISC4Simulator *DAT_00b43d5c;

struct cBond
{
	int32_t month;             // month and year of the last payment
	int32_t year;
	int64_t amount;
	int64_t fullCost;
	int64_t remaining;
	int64_t paid;
	int64_t monthlyPayment;
	int64_t principal;
};

class cIGZSerializable
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
};
class cISC4BudgetSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool DepositFunds(int64_t amount);                      // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual int64_t GetCurrentBorrowingLimit();                     // +0xA8
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual int64_t GetMonthlyPaymentForLoan(int64_t amount);       // +0xC0
	virtual int32_t GetFullCostOfLoan(int64_t amount);              // +0xC4
};
class cSC4BudgetSimulator : public cISC4BudgetSimulator, public cIGZSerializable
{
public:
	bool IssueBond(uint32_t amount);
	void SendBudgetMessage(uint32_t message);                       // 0x0068FE80

	int32_t pad_0x08[12];
	int64_t mTotalBorrowed;    // +0x38
	int32_t pad_0x40[464];
	std::list<cBond> mBonds;   // +0x780
	int32_t mBondCount;        // +0x784
	int32_t pad_0x788[8];
	int64_t mBondIncrement;    // +0x7A8
	int32_t mMaxBonds;         // +0x7B0
	int32_t pad_0x7b4;
	int64_t mMaxBondAmount;    // +0x7B8
	int32_t pad_0x7c0;
	uint32_t mLoanTimeInMonths;   // +0x7C4
};

#pragma code_seg(".text$006916F0")
bool cSC4BudgetSimulator::IssueBond(uint32_t amount)
{
	if (amount > 0 && mBondCount < mMaxBonds)
	{
		amount = (uint32_t)(amount / mBondIncrement) * (uint32_t)mBondIncrement;
		if (amount == 0)
			amount = (uint32_t)mBondIncrement;
		if ((int64_t)amount <= mMaxBondAmount)
		{
			if (mTotalBorrowed + amount <= GetCurrentBorrowingLimit())
			{
				cBond bond;
				int64_t fullCost = GetFullCostOfLoan(amount);
				bond.remaining = fullCost;
				bond.paid = 0;
				bond.monthlyPayment = GetMonthlyPaymentForLoan(amount);
				bond.principal = amount;
				bond.amount = amount;
				bond.fullCost = fullCost;
				int32_t year, month;
				DAT_00b43d5c->GetSimDate(&year, &month, 0, 0, 0);
				bond.year = mLoanTimeInMonths / 12 + year;
				bond.month = month + mLoanTimeInMonths % 12;
				if (bond.month > 12)
				{
					bond.month -= 12;
					bond.year++;
				}
				++mBondCount;
				mBonds.push_back(bond);
				SendBudgetMessage(0xc772fada);
				mTotalBorrowed += amount;
				DepositFunds(amount);
				return true;
			}
		}
	}
	return false;
}
// submitted: noratheexplora; model Claude Opus 5.6
