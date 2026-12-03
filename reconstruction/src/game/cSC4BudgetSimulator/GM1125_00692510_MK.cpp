extern "C++" void* __cdecl FUN_0090cf54(unsigned);
extern "C++" void __cdecl FUN_0090cf63(void*);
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
//@@block 00692510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

typedef unsigned int uint634;

struct Item634 {
    V4
    virtual void Save(void* s);
    V4 V4 V1 V1
    virtual __int64 A();
    virtual __int64 B();
    V4 V4 V4
    virtual void C();
    virtual __int64 D();
    virtual void E(__int64 v);
};
struct RbNode634 {
    int color;
    RbNode634* parent;
    RbNode634* left;
    RbNode634* right;
    int key;
    Item634* value;
};
struct Loan634 {
    Loan634* next;
    Loan634* prev;
    int month;
    int year;
    __int64 amount;
    char p18[8];
    __int64 remaining;
    __int64 paid;
    __int64 payment;
    __int64 balance;
};
struct Dept634 {
    V16 V4 V1 V1
    virtual __int64 Get58();
    virtual __int64 Get5c();
};
struct Px634 {
    V16 V16
    virtual __int64 Get80();
    virtual __int64 Get84();
};
struct Date634 {
    V4 V1 V1
    virtual void GetDate(int* y, int* m, int* d, int* a, int* b);
};
struct Stat634 {
    V4 V4 V4
    virtual void Set(uint634 id, uint634 v);
};
struct Msg634 {
    V1
    virtual void AddRef();
    virtual void Release();
    V1 V1
    virtual void SetType(uint634 t);
    V4 V1 V1
    virtual void SetA(void* p);
    V16 V4
    virtual void SetB(void* p);
    char pad[0x28];
    Msg634();
    static void* operator new(unsigned int n);
};
struct Srv634 {
    V4
    virtual void Post(Msg634* m, int x);
};
struct Stream634 {
    void* vtbl;
    char* begin;
    char* cur;
    char* end;
    int x;
};

extern "C" Date634* DAT_00b43d5c;
extern "C" Px634* DAT_00b43d8c;
extern "C" Stat634* DAT_00b43dc0;
extern "C" Srv634* DAT_00b43ccc;

__forceinline RbNode634* RbNext634(RbNode634* x) {
    if (x->right) {
        x = x->right;
        while (x->left) x = x->left;
    } else {
        RbNode634* y = x->parent;
        while (x == y->right) { x = y; y = y->parent; }
        if (x->right != y) x = y;
    }
    return x;
}

struct cSC4BudgetSimulator634 {
    V4 V1
    virtual void SetFunds(__int64 v);
    virtual __int64 GetFunds();
    char p4[0x14];
    Srv634* m1c;
    char p20[4];
    Dept634* m24;
    __int64 m28;
    __int64 m30;
    __int64 m38;
    __int64 m40;
    __int64 m48;
    char p50[4];
    RbNode634* m54;
    char p58[0x670 - 0x58];
    __int64 m670;
    char p678[8];
    __int64 m680;
    __int64 m688;
    __int64 m690[12];
    __int64 m6f0[12];
    __int64 m750;
    __int64 m758;
    __int64 m760;
    __int64 m768;
    __int64 m770;
    __int64 m778;
    Loan634* m780;
    int m784;
    __int64 m788;
    char p790[0x10];
    __int64 m7a0;
    char p7a8[0x18];
    float m7c0;
    char p7c4[0x830 - 0x7c4];
    __int64 m830;
    char p838[8];
    __int64 m840;
    __int64 ComputeTax();
    void DoMonthlySimulation();
};

#pragma code_seg(".text$00692510")
void cSC4BudgetSimulator634::DoMonthlySimulation()
{
    if (m28 != m30)
    {
        m28 = m30;
    }
    int y, m, d, z;
    int* a_158 = &d;
    int* a_21 = &z;
    DAT_00b43d5c->GetDate(&y, &m, a_158, a_21, &z);
    int curMonth = m;
    int curYear = y;
    int t = m - 1;
    if (t <= 0)
    {
        m = 11;
        y = curYear - 1;
    }
    else
    {
        m = t - 1;
    }
    __int64 tax = ComputeTax();
    m750 += tax;
    m670 = tax;
    __int64 a = m24->Get5c();
    m6f0[m] = a;
    m688 += a;
    Px634* px = DAT_00b43d8c;
    __int64 income = px->Get80() + a + tax;
    RbNode634* it;
    for (it = m54->left; it != m54; it = RbNext634(it))
    {
        income += it->value->B();
    }
    __int64 c = m24->Get58();
    m690[m] = c;
    m680 += c;
    __int64 expense = px->Get84() + c;
    for (it = m54->left; it != m54; it = RbNext634(it))
    {
        Item634* p = it->value;
        p->C();
        __int64 aa = p->A();
        __int64 a_159 = aa + p->D();
        p->E(a_159);
        expense += aa;
        Stream634 s;
        s.begin = 0;
        s.cur = 0;
        s.end = 0;
        char* buf = (char*)FUN_0090cf54(8);
        s.begin = buf;
        s.cur = buf;
        s.end = buf + 8;
        *buf = 0;
        s.vtbl = (void*)0xa80810;
        s.x = 0;
        p->Save(&s);
        s.vtbl = (void*)0xa80810;
        if (s.begin)
        {
            FUN_0090cf63(s.begin);
        }
    }
    Loan634* c_173 = m780->next;
    Loan634* n = c_173;
    while (n != m780)
    {
        int yd = n->year - curYear;
        int md = n->month - curMonth;
        if (0 > md)
        {
            --yd;
            md += 12;
        }
        __int64 pay = n->payment;
        m788 += pay;
        expense += pay;
        n->remaining -= pay;
        n->paid += pay;
        if (0 == yd && md == 0)
        {
            m38 -= n->amount;
            Loan634* next = n->next;
            Loan634* prev = n->prev;
            prev->next = next;
            next->prev = prev;
            FUN_0090cf63(n);
            n = next;
            m784--;
            if (m1c != 0)
            {
                Msg634* msg = new Msg634;
                msg->AddRef();
                msg->SetType(0xca3fbdce);
                msg->SetA(this);
                msg->SetB(this);
                m1c->Post(msg, 0);
                msg->Release();
            }
        }
        else
        {
            float rate = m7c0 * 0.083333336f;
            __int64 bal = n->balance;
            n->balance = bal + ((__int64)(rate * (float)bal) - pay);
            if (0 == yd)
            {
                if (md == 1)
                {
                    n->payment = n->balance;
                }
            }
            n = n->next;
        }
    }
    SetFunds(GetFunds() + (income - expense));
    m48 += income;
    m40 += expense;
    m830 = income;
    m840 = expense;
    uint634 u1 = income > 0xFFFFFFFFLL ? 0xFFFFFFFFu : (uint634)income;
    uint634 u2 = expense > 0xFFFFFFFFLL ? 0xFFFFFFFFu : (uint634)expense;
    uint634 q = (uint634)(GetFunds() / 1000);
    uint634 u3;
    if (q > 0xFFFFFFFFu)
    {
        u3 = 0xFFFFFFFFu;
    }
    else
    {
        u3 = (uint634)q;
    }
    DAT_00b43dc0->Set(0x6a51178b, u1);
    DAT_00b43dc0->Set(0xca5ba3fb, u2);
    DAT_00b43dc0->Set(0x4a5ba3d0, u3);
    m30 = m28;
    if (m == 11)
    {
        m750 = 0;
        m688 = 0;
        m770 = 0;
        m778 = 0;
        m760 = 0;
        m758 = 0;
        m48 = 0;
        m40 = 0;
        for (it = m54->left; it != m54; it = RbNext634(it))
        {
            it->value->E(0);
        }
        m680 = 0;
        m768 = 0;
        m788 = 0;
    }
    if (m28 <= m7a0)
    {
        Msg634* msg = new Msg634;
        msg->AddRef();
        msg->SetType(0xaa5cf1e3);
        DAT_00b43ccc->Post(msg, 0);
        msg->Release();
    }
}
#pragma code_seg()














