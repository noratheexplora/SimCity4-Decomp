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
//@@block 00694650
#define M(T,o) (*(T*)((char*)this+(o)))
#define G(x,T,o) (*(T*)((char*)(x)+(o)))
#define Z(o) M(int, o) = 0
#define VS(o, x) *(void* *)((char*)this+(o)) = (void*)&x
extern int PTR_PTR_00a81174, PTR_PTR_00a80784, PTR_FUN_00ab0908, PTR_FUN_00ab08f8, PTR_FUN_00ab08e0;
char* FUN_0090cf54(int);
int FUN_0090cf63(void*);
struct Pt { float x, y; };
struct PVec { Pt* b; Pt* e; Pt* c; void Aux(Pt*, Pt*, char*, int, int); };
struct Curve { int Ctor(); int Set(PVec*); };
struct cSC4BudgetSimulator { cSC4BudgetSimulator(); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00694650")
cSC4BudgetSimulator::cSC4BudgetSimulator()
{
    Pt *c_248;
    {
        char al;
        {
            Pt *c_384;
            {
                PVec c_233;
                {
                    Pt *c_154;
                    VS(4, PTR_PTR_00a81174);
                    VS(8, PTR_PTR_00a80784);
                    VS(0, PTR_FUN_00ab0908);
                    VS(4, PTR_FUN_00ab08f8);
                    VS(8, PTR_FUN_00ab08e0);
                    M(char, 0xc) = 0;
                    Z(0x10);
                    M(char, 0x14) = 0;
                    Z(0x18);
                    Z(0x1c);
                    Z(0x20);
                    Z(0x24);
                    Z(0x28);
                    Z(0x2c);
                    Z(0x30);
                    Z(0x34);
                    Z(0x38);
                    Z(0x3c);
                    Z(0x40);
                    Z(0x44);
                    Z(0x48);
                    Z(0x4c);
                    Z(0x50);
                    Z(0x54);
                    {
                        char* h = FUN_0090cf54(0x18);
                        M(char*, 0x54) = h;
                        Z(0x58);
                        *h = 0;
                        G(M(char*, 0x54), int, 4) = 0;
                        G(M(char*, 0x54), char*, 8) = M(char*, 0x54);
                        G(M(char*, 0x54), char*, 0xc) = M(char*, 0x54);
                        Z(0x60);
                        h = FUN_0090cf54(0x50);
                        M(char*, 0x60) = h;
                        Z(0x64);
                        *h = 0;
                    }
                    G(M(char*, 0x60), int, 4) = 0;
                    G(M(char*, 0x60), char*, 8) = M(char*, 0x60);
                    G(M(char*, 0x60), char*, 0xc) = M(char*, 0x60);
                    Z(0x670);
                    Z(0x674);
                    M(char, 0x678) = 0;
                    Z(0x680);
                    Z(0x684);
                    Z(0x688);
                    Z(0x68c);
                    Z(0x750);
                    Z(0x754);
                    Z(0x758);
                    Z(0x75c);
                    Z(0x760);
                    Z(0x764);
                    Z(0x768);
                    Z(0x76c);
                    Z(0x770);
                    Z(0x774);
                    Z(0x778);
                    Z(0x77c);
                    Z(0x780);
                    {
                        char* l = FUN_0090cf54(0x40);
                        {
                            {
                                char* c_837 = l;
                                char* c_234 = c_837;
                                *(char**)l = c_234;
                            }
                        }
                        {
                            char* c_115 = l;
                            G(c_115, char*, 4) = c_115;
                            M(char*, 0x780) = c_115;
                        }
                    }
                    Z(0x784);
                    Z(0x788);
                    Z(0x78c);
                    Z(0x790);
                    Z(0x794);
                    Z(0x798);
                    Z(0x79c);
                    Z(0x7a0);
                    Z(0x7a4);
                    Z(0x7a8);
                    Z(0x7ac);
                    Z(0x7b0);
                    Z(0x7b8);
                    Z(0x7bc);
                    Z(0x7c0);
                    Z(0x7c4);
                    Z(0x7f8);
                    Z(0x7fc);
                    Z(0x800);
                    {
                        Pt *c_135;
                        {
                            Curve* cv = &M(Curve, 0x804);
                            cv->Ctor();
                            Z(0x814);
                            Z(0x818);
                            Z(0x81c);
                            Z(0x820);
                            Z(0x824);
                            Z(0x828);
                            Z(0x830);
                            Z(0x834);
                            Z(0x838);
                            Z(0x83c);
                            Z(0x840);
                            Z(0x844);
                            Z(0x848);
                            Z(0x84c);
                            M(char, 0x850) = 0;
                            {
                                unsigned i;
                                i = 0x7c8;
                                if (0x7f5 > i)
                                {
                                    do
                                    {
                                        M(float, i) = 1.0f;
                                        i += 4;
                                    }
                                    while (0x7f4 >= i);
                                }
                            }
                            {
                                PVec vec;
                                {
                                    Pt pt;
                                    {
                                        Pt* c_535 = vec.b;
                                        vec.b = 0;
                                        {
                                            c_154 = vec.e;
                                        }
                                        Pt* *ps_e = &vec.e;
                                        *ps_e = 0;
                                        vec.c = 0;
                                        *W_addr(pt.x) = 0;
                                        pt.y = 0;
                                        vec.Aux(0, &pt, &al, 1, 1);
                                        {
                                            pt.x = 255.0f; pt.y = 10.0f;
                                            {
                                                Pt* c_456 = vec.e;
                                                {
                                                    c_248 = c_456;
                                                    {
                                                        Pt* e = c_248;
                                                        {
                                                            Pt* c_481 = vec.c;
                                                            c_384 = c_481;
                                                            if (e != c_384)
                                                            {
                                                                if (!(e == 0))
                                                                {
                                                                    e->x = 255.0f;
                                                                    e->y = 10.0f;
                                                                    {
                                                                        Pt* c_752 = e;
                                                                        e = vec.e;
                                                                    }
                                                                }
                                                                vec.e = e + 1;
                                                            }
                                                            else
                                                            {
                                                                Pt c_308 = pt;
                                                                PVec c_534 = vec;
                                                                vec.Aux(e, &pt, &al, 1, 1);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                c_233 = vec;
                                cv->Set(&vec);
                                {
                                    c_135 = vec.b;
                                    if (c_135)
                                    {
                                        FUN_0090cf63(c_135);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()


// submitted: devol-tool; model none (volatile removed by script)
// improves: 00694650
// cleaner: volatile removed (automatic)
