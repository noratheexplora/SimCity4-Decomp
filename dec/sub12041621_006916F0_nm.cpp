// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4BudgetSimulator_00ab08e0_VT {        // vtable 00ab08e0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4BudgetSimulator_00ab0908_VT {        // vtable 00ab0908, 61 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetTotalFunds(int, int);   // +0x14
    virtual int GetTotalFunds();   // +0x18
    virtual int DepositFunds(int, int);   // +0x1c
    virtual int WithdrawFunds(int, int);   // +0x20
    virtual int GetMinAllowableFunds();   // +0x24
    virtual int GetYTDIncome();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int GetYTDExpenses();   // +0x30
    virtual int slot13();   // +0x34
    virtual int GetTotalMonthlyExpense();   // +0x38
    virtual int GetTotalYearlyExpense();   // +0x3c
    virtual int GetTotalMonthlyIncome();   // +0x40
    virtual int GetTotalYearlyIncome();   // +0x44
    virtual int GetTaxIncome(int);   // +0x48
    virtual int GetTaxIncome_19();   // +0x4c
    virtual int SetTotalMonthlyExpense(int, int);   // +0x50
    virtual int SetTotalYearlyExpense(int, int);   // +0x54
    virtual int SetTotalMonthlyIncome(int, int);   // +0x58
    virtual int SetTotalYearlyIncome(int, int);   // +0x5c
    virtual int ShowBudgetWindow();   // +0x60
    virtual int CreateDepartmentBudget(int, int);   // +0x64
    virtual int RemoveDepartmentBudget(int);   // +0x68
    virtual int GetDepartmentBudget(int);   // +0x6c
    virtual int GetDepartmentBudget_28(int);   // +0x70
    virtual int GetAllGroups(int);   // +0x74
    virtual int SetGroupName(int, int);   // +0x78
    virtual int GetDepartmentBudgetsInGroup(int, int);   // +0x7c
    virtual int FundingPercentageChanged(int);   // +0x80
    virtual int FundingPercentageChanged_33(int);   // +0x84
    virtual int GetFunding(int);   // +0x88
    virtual int GetFunding_35(int);   // +0x8c
    virtual int GetTaxRate(int);   // +0x90
    virtual int SetTaxRate(int, int);   // +0x94
    virtual int GetWeightedAssessedTaxValue(int);   // +0x98
    virtual int GetBondIncrement();   // +0x9c
    virtual int IssueBond(int);   // +0xa0
    virtual int GetTotalBorrowed();   // +0xa4
    virtual int GetCurrentBorrowingLimit();   // +0xa8
    virtual int GetCurrentBondLimit();   // +0xac
    virtual int GetCurrentMaxOutstandingBondsLimit();   // +0xb0
    virtual int GetTotalMonthlyBondPayments();   // +0xb4
    virtual int GetAllLoans(int);   // +0xb8
    virtual int GetLoanTimeInMonths();   // +0xbc
    virtual int GetMonthlyPaymentForLoan(int, int);   // +0xc0
    virtual int GetFullCostOfLoan(int, int);   // +0xc4
    virtual int GetBudgetItemInfo(int, int);   // +0xc8
    virtual int GetBudgetItemForPurpose(int, int, int);   // +0xcc
    virtual int ChangeBudgetItemLine(int, int, int);   // +0xd0
    virtual int ChangeBudgetItemCost(int, int, int, int);   // +0xd4
    virtual int ChangeBudgetItemLocalFunding(int, int, int);   // +0xd8
    virtual int AddBudgetItemToBudget(int, int);   // +0xdc
    virtual int RemoveBudgetItemFromBudget(int, int);   // +0xe0
    virtual int GetLineItemFromBudgetItem(int);   // +0xe4
    virtual int CopyBudgetItemProperties(int, int);   // +0xe8
    virtual int slot59(int);   // +0xec
    virtual int GetSimulatorType();   // +0xf0
};
struct cISC4BudgetSimulator_VT {        // interface of cSC4BudgetSimulator, 61 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetTotalFunds(int, int);   // +0x14
    virtual int GetTotalFunds();   // +0x18
    virtual int DepositFunds(int, int);   // +0x1c
    virtual int WithdrawFunds(int, int);   // +0x20
    virtual int GetMinAllowableFunds();   // +0x24
    virtual int GetYTDIncome();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int GetYTDExpenses();   // +0x30
    virtual int slot13();   // +0x34
    virtual int GetTotalMonthlyExpense();   // +0x38
    virtual int GetTotalYearlyExpense();   // +0x3c
    virtual int GetTotalMonthlyIncome();   // +0x40
    virtual int GetTotalYearlyIncome();   // +0x44
    virtual int GetTaxIncome(int);   // +0x48
    virtual int GetTaxIncome_19();   // +0x4c
    virtual int SetTotalMonthlyExpense(int, int);   // +0x50
    virtual int SetTotalYearlyExpense(int, int);   // +0x54
    virtual int SetTotalMonthlyIncome(int, int);   // +0x58
    virtual int SetTotalYearlyIncome(int, int);   // +0x5c
    virtual int ShowBudgetWindow();   // +0x60
    virtual int CreateDepartmentBudget(int, int);   // +0x64
    virtual int RemoveDepartmentBudget(int);   // +0x68
    virtual int GetDepartmentBudget(int);   // +0x6c
    virtual int GetDepartmentBudget_28(int);   // +0x70
    virtual int GetAllGroups(int);   // +0x74
    virtual int SetGroupName(int, int);   // +0x78
    virtual int GetDepartmentBudgetsInGroup(int, int);   // +0x7c
    virtual int FundingPercentageChanged(int);   // +0x80
    virtual int FundingPercentageChanged_33(int);   // +0x84
    virtual int GetFunding(int);   // +0x88
    virtual int GetFunding_35(int);   // +0x8c
    virtual int GetTaxRate(int);   // +0x90
    virtual int SetTaxRate(int, int);   // +0x94
    virtual int GetWeightedAssessedTaxValue(int);   // +0x98
    virtual int GetBondIncrement();   // +0x9c
    virtual int IssueBond(int);   // +0xa0
    virtual int GetTotalBorrowed();   // +0xa4
    virtual int GetCurrentBorrowingLimit();   // +0xa8
    virtual int GetCurrentBondLimit();   // +0xac
    virtual int GetCurrentMaxOutstandingBondsLimit();   // +0xb0
    virtual int GetTotalMonthlyBondPayments();   // +0xb4
    virtual int GetAllLoans(int);   // +0xb8
    virtual int GetLoanTimeInMonths();   // +0xbc
    virtual int GetMonthlyPaymentForLoan(int, int);   // +0xc0
    virtual int GetFullCostOfLoan(int, int);   // +0xc4
    virtual int GetBudgetItemInfo(int, int);   // +0xc8
    virtual int GetBudgetItemForPurpose(int, int, int);   // +0xcc
    virtual int ChangeBudgetItemLine(int, int, int);   // +0xd0
    virtual int ChangeBudgetItemCost(int, int, int, int);   // +0xd4
    virtual int ChangeBudgetItemLocalFunding(int, int, int);   // +0xd8
    virtual int AddBudgetItemToBudget(int, int);   // +0xdc
    virtual int RemoveBudgetItemFromBudget(int, int);   // +0xe0
    virtual int GetLineItemFromBudgetItem(int);   // +0xe4
    virtual int CopyBudgetItemProperties(int, int);   // +0xe8
    virtual int slot59(int);   // +0xec
    virtual int GetSimulatorType();   // +0xf0
};
// ---- end generated types ----
//@@block 006916F0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V1 V16 V16 V16 V16
#endif
struct J10Bond { int month; int year; __int64 amount; __int64 payment; __int64 remaining; __int64 paid; __int64 rate; __int64 principal; };
struct J10List { int d; void push_back(const J10Bond* b); };
struct J10Date { V4 V1 V1 virtual void GetDate(int*, int*, int, int, int); };
extern J10Date* g_b43d5c;
struct J10Budget {
    V4 V1 V1 V1 virtual void OnDebt(__int64);
    V16 V16 V1 V1 virtual __int64 GetMaxDebt();
    V4 V1 virtual __int64 CalcRate(__int64); virtual int CalcPayment(__int64);
    char p4[0x30]; __int64 debt; char p40[0x780 - 0x40];
    J10List bonds; int numBonds; char p788[0x7a8 - 0x788];
    __int64 unit; int maxBonds; int p7b4; __int64 maxBond; int p7c0; unsigned term;
    void PostBondMessage(unsigned);
    bool IssueBond(unsigned amount);
};
#pragma code_seg(".text$006916F0")
bool J10Budget::IssueBond(unsigned amount)
{
    if (amount > 0 && numBonds < maxBonds)
    {
        amount = (unsigned)(amount / unit) * (unsigned)unit;
        if (amount == 0)
        {
            amount = (unsigned)unit;
        }
        if ((__int64)amount <= maxBond)
        {
            if (debt + amount <= GetMaxDebt())
            {
                J10Bond b;
                __int64 p = CalcPayment(amount);
                b.remaining = p;
                b.paid = 0;
                b.rate = CalcRate(amount);
                b.principal = amount;
                b.amount = amount;
                b.payment = p;
                int y, m;
                g_b43d5c->GetDate(&y, &m, 0, 0, 0);
                b.year = term / 12 + y;
                b.month = m + term % 12;
                if (b.month > 12)
                {
                    b.month -= 12;
                    b.year++;
                }
                ++numBonds;
                bonds.push_back(&b);
                PostBondMessage(0xc772fada);
                debt += amount;
                OnDebt(amount);
                return true;
            }
        }
    }
    return false;
}
#pragma code_seg()


// submitted: draft3-b; model claude-opus-5-5
// improves: 006916F0
