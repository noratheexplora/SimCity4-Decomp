// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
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
//@@block 00692FF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern int PTR_FUN_00a80810;
struct Str {
    int* vt; char* b; char* e; char* c; int x;
    Str* FUN_00408480(const char*); int _pad_prm[19]; };
struct Msg { V16 V1 V1 V1 virtual void f4c(void*, int, Str*, int); };
struct Sub { V1 virtual void AddRef(); V1 V1 V1 virtual void f14(void*, int); };
struct Clk { V1 virtual void AddRef(); V16 V4 V1 V1 virtual int f60(); };
struct Reg { V1 V1 V1 virtual void f0c(int, Str*); V1 V1 V1 virtual void f1c(void*, int); };
struct Cfg { V16 V4 V1 virtual char f54(); };
struct Tun { V4 V4 V4 virtual void f30(int, int); virtual void f34(int, int); };
struct M { V4 V1 virtual void f14(unsigned, unsigned, void*); };
struct SP { void* p; void FUN_00424e70(); };
struct Ent { int a; int b; int v[24]; int z[6]; };
struct BudgetSim {
    char p0[4]; char a4[8]; W_prmw<char> b0c; char p0d[7]; char b14; char p15[2];
    Clk* a18; Sub* a1c; Sub* a20; Sub* a24; __int64 a28; __int64 a30;
    char p38[0x38]; Ent ents[12]; char p670[8]; char b678; char p679[0x117];
    __int64* a790; char p794[8]; int a79c; char p7a0[0x80]; int* a820;
    void FUN_00692210();
    void FUN_0068fe10();
    char FUN_00692ff0();
};
M* FUN_008793ec();
void FUN_0090cf63(void*);
void FUN_0068c180(BudgetSim*, const char*, int, int, int, void*);
void FUN_00524970(__int64*, const char*, void*, BudgetSim*, int, BudgetSim*, void*);
long FUN_0058de80(void*, const char*, void*, BudgetSim*, int, BudgetSim*, void*);
extern char FUN_0068ffb0;
extern char FUN_00690030;
extern char DAT_00b47b70;
extern Msg* DAT_00b43d5c;
extern Sub* DAT_00b43ccc;
extern Clk* DAT_00b43cec;
extern Sub* DAT_00b43d88;
extern Sub* DAT_00b43d90;
extern Reg* DAT_00b43cac;
extern Cfg* DAT_00b43c94;
extern Tun* DAT_00b43dc0;
extern const char* DAT_00b0d1a8;
extern const char* DAT_00b0d1ac;
extern const char* DAT_00b0d1b0;
__forceinline void killStr(Str& t)
{
    char* p = t.b;
    t.vt = &PTR_FUN_00a80810;
    if (p) FUN_0090cf63(p);
}
#pragma code_seg(".text$00692FF0")
char BudgetSim::FUN_00692ff0()
{
    Msg *msg;
    if (b0c == 0)
    {
        b0c = 1;
        if (0 == DAT_00b47b70)
        {
            DAT_00b47b70 = 1;
        }
        FUN_00692210();
        msg = DAT_00b43d5c;
        {
            Str name;
            name.FUN_00408480("cSC4BudgetSimulator");
            Str name_s2;
            msg->f4c(a4, 0, &name_s2, 2);
            Str name_s1;
            msg->f4c(a4, 6, &name_s1, 2);
            Str name_s1_s1;
            msg->f4c(a4, 4, &name_s1_s1, 2);
            if (a1c == 0)
            {
                a1c = DAT_00b43ccc;
                a1c->AddRef();
                a1c->f14(a4, 0x26d31ec4);
                a1c->f14(a4, 0x29222f02);
                a1c->f14(a4, 0x8dac3e7);
                a1c->f14(a4, 0x8dac3e8);
            }
            if (a18 == 0)
            {
                a18 = DAT_00b43cec;
                a18->AddRef();
            }
            if (a20 == 0)
            {
                a20 = DAT_00b43d88;
                a20->AddRef();
            }
            if (a24 == 0)
            {
                a24 = DAT_00b43d90;
                a24->AddRef();
            }
            Reg* reg = DAT_00b43cac;
            if (reg != 0)
            {
                Str tmp;
                reg->f0c(0xcbf31943, tmp.FUN_00408480(DAT_00b0d1a8));
                killStr(tmp);
                reg->f1c(a4, 0xcbf31943);
                reg->f0c(0x4ab87766, tmp.FUN_00408480(DAT_00b0d1ac));
                killStr(tmp);
                reg->f1c(a4, 0x4ab87766);
                if (DAT_00b43c94->f54())
                {
                    reg->f0c(0x493f4fe6, tmp.FUN_00408480(DAT_00b0d1b0));
                    killStr(tmp);
                    reg->f1c(a4, 0x493f4fe6);
                }
            }
            if (b14 == 0)
            {
                __int64* sp = &a790[a18->f60()];
                a28 = *sp;
                a30 = *sp;
                FUN_0068fe10();
                Ent* volatile e = ents;
                int n = 12;
                do
                {
                    e->a = a820[a18->f60()];
                    e->v[1] = 0;
                    e->b = a79c;
                    e->v[0] = 0;
                    int* volatile c = e->v;
                    int* d = c + 2;
                    d[0] = c[0];
                    d[1] = c[1];
                    d[2] = c[2];
                    d[3] = c[3];
                    d[4] = c[4];
                    d[5] = c[5];
                    d[6] = c[6];
                    d[7] = c[7];
                    d[8] = c[8];
                    d[9] = c[9];
                    d[10] = c[10];
                    d[11] = c[11];
                    d[12] = c[12];
                    d[13] = c[13];
                    d[14] = c[14];
                    d[15] = c[15];
                    d[16] = c[16];
                    d[17] = c[17];
                    d[18] = c[18];
                    d[19] = c[19];
                    d[20] = c[20];
                    d[21] = c[21];
                    e->z[0] = 0;
                    e->z[1] = 0;
                    e->z[2] = 0;
                    e->z[3] = 0;
                    e->z[4] = 0;
                    e->z[5] = 0;
                    e++;
                }
                while (--n);
                for (int i = 0; i < 12; i++)
                {
                    DAT_00b43dc0->f34(i - 0x55455561, 0x16d);
                }
                DAT_00b43dc0->f30(0x4a5ba3d0, (int)(a28 / 1000));
            }
            if (b678)
            {
                ents[8].a = a820[a18->f60()];
            }
            {
                SP s1;
                s1.p = 0;
                M* m = FUN_008793ec();
                if (m)
                {
                    m->f14(0xebe0e860, 0xe898ed03, &s1.p);
                }
                FUN_0068c180(this, "budget", 0, 0, 0, s1.p);
                s1.FUN_00424e70();
                s1.p = 0;
                M* c_5 = m;
                {
                    M *m_s1 = FUN_008793ec();
                    if (m_s1)
                    {
                        m_s1->f14(0xebe0e860, 0xe898ed03, &s1.p);
                    }
                    FUN_00524970(&a28, "total_funds", &FUN_0068ffb0, this, 0, this, s1.p);
                    s1.FUN_00424e70();
                    void* c_44 = s1.p;
                    s1.p = 0;
                    m_s1 = FUN_008793ec();
                    if (m_s1)
                    {
                        m_s1->f14(0xebe0e860, 0xe898ed03, &s1.p);
                    }
                }
                {
                    FUN_0058de80((&FUN_00690030), "deposit_funds", &FUN_00690030, this, 0, this, s1.p);
                }
                s1.FUN_00424e70();
            }
            killStr(name_s1_s1);
        }
    }
    return 1;
}
#pragma code_seg()
