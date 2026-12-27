// flags: game
#include "gzcom.h"
#include "cRZAutoRefCount.h"
class cISC4BudgetSimulator : public cIGZUnknown
{
public:
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool SetTotalFunds(__int64 funds);
	virtual __int64 GetTotalFunds();                       // +0x18
	virtual bool DepositFunds(__int64 funds);
	virtual bool WithdrawFunds(__int64 funds);
	virtual __int64 GetMinAllowableFunds();
	virtual __int64 GetYTDIncome();
	virtual __int64 GetEstIncome();
	virtual __int64 GetYTDExpenses();
	virtual __int64 GetEstExpenses();
	virtual __int64 GetTotalMonthlyExpense();              // +0x38
	virtual __int64 GetTotalYearlyExpense();               // +0x3c
	virtual __int64 GetTotalMonthlyIncome();               // +0x40
	virtual __int64 GetTotalYearlyIncome();                // +0x44
	virtual __int64 GetTaxIncome(int zone) const;
	virtual __int64 GetTaxIncome() const;
	virtual void SetTotalMonthlyExpense(__int64 funds);
	virtual void SetTotalYearlyExpense(__int64 funds);
	virtual void SetTotalMonthlyIncome(__int64 funds);     // +0x58
	virtual void SetTotalYearlyIncome(__int64 funds);      // +0x5c
};
class cSC4BudgetUIIncomeWinProc
{
public:
	void SetMoneyText(int id, __int64 value);              // 0x00764150
	void UpdateTotals();
private:
	char pad_0x00[0x18];
	cRZAutoRefCount<cISC4BudgetSimulator> mpBudget;        // +0x18
	char pad_0x1c[4];
	// four sources of income, each per month and per year
	__int64 mMonthly0x20, mYearly0x28;
	__int64 mMonthly0x30, mYearly0x38;
	__int64 mMonthly0x40, mYearly0x48;
	__int64 mMonthly0x50, mYearly0x58;
};
#pragma code_seg(".text$007641F0")
// Adds up the monthly income and shows the totals and the balances. The income is a running total that starts from 0, as in the
// integrated counterpart for the expenses (0x00763A70); written as one sum, both balances call their operands in the other order (31 rows).
void cSC4BudgetUIIncomeWinProc::UpdateTotals()
{
	__int64 total = 0;
	total += mMonthly0x20;
	total += mMonthly0x30;
	total += mMonthly0x40;
	total += mMonthly0x50;
	if (mpBudget) mpBudget->SetTotalMonthlyIncome(total);
	SetMoneyText(0x32, total);
	total *= 12;
	if (mpBudget) mpBudget->SetTotalYearlyIncome(total);
	SetMoneyText(0x33, total);
	__int64 monthly = 0;
	if (mpBudget) monthly = mpBudget->GetTotalMonthlyIncome() - mpBudget->GetTotalMonthlyExpense();
	SetMoneyText(0x36, monthly);
	__int64 yearly = 0;
	if (mpBudget) yearly = mpBudget->GetTotalYearlyIncome() - mpBudget->GetTotalYearlyExpense();
	SetMoneyText(0x37, yearly);
	__int64 funds = 0;
	if (mpBudget) funds = mpBudget->GetTotalFunds() + yearly;
	SetMoneyText(0x39, funds);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
