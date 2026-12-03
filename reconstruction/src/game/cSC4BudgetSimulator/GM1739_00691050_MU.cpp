//@@block 00691050
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4BudgetSimulator_00ab08e0_VT_00691050 {        // vtable 00ab08e0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00691050(int, int);   // +0x0
    virtual int slot1_00691050();   // +0x4
    virtual int slot2_00691050();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4BudgetSimulator_00ab0908_VT_00691050 {        // vtable 00ab0908, 61 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetTotalFunds_00691050(int, int);   // +0x14
    virtual int GetTotalFunds_00691050();   // +0x18
    virtual int DepositFunds_00691050(int, int);   // +0x1c
    virtual int WithdrawFunds_00691050(int, int);   // +0x20
    virtual int GetMinAllowableFunds_00691050();   // +0x24
    virtual int GetYTDIncome_00691050();   // +0x28
    virtual int slot11_00691050();   // +0x2c
    virtual int GetYTDExpenses_00691050();   // +0x30
    virtual int slot13_00691050();   // +0x34
    virtual int GetTotalMonthlyExpense_00691050();   // +0x38
    virtual int GetTotalYearlyExpense_00691050();   // +0x3c
    virtual int GetTotalMonthlyIncome_00691050();   // +0x40
    virtual int GetTotalYearlyIncome_00691050();   // +0x44
    virtual int GetTaxIncome_00691050(int);   // +0x48
    virtual int GetTaxIncome_19_00691050();   // +0x4c
    virtual int SetTotalMonthlyExpense_00691050(int, int);   // +0x50
    virtual int SetTotalYearlyExpense_00691050(int, int);   // +0x54
    virtual int SetTotalMonthlyIncome_00691050(int, int);   // +0x58
    virtual int SetTotalYearlyIncome_00691050(int, int);   // +0x5c
    virtual int ShowBudgetWindow_00691050();   // +0x60
    virtual int CreateDepartmentBudget_00691050(int, int);   // +0x64
    virtual int RemoveDepartmentBudget_00691050(int);   // +0x68
    virtual int GetDepartmentBudget_00691050(int);   // +0x6c
    virtual int GetDepartmentBudget_28_00691050(int);   // +0x70
    virtual int GetAllGroups_00691050(int);   // +0x74
    virtual int SetGroupName_00691050(int, int);   // +0x78
    virtual int GetDepartmentBudgetsInGroup_00691050(int, int);   // +0x7c
    virtual int FundingPercentageChanged_00691050(int);   // +0x80
    virtual int FundingPercentageChanged_33_00691050(int);   // +0x84
    virtual int GetFunding_00691050(int);   // +0x88
    virtual int GetFunding_35_00691050(int);   // +0x8c
    virtual int GetTaxRate_00691050(int);   // +0x90
    virtual int SetTaxRate_00691050(int, int);   // +0x94
    virtual int GetWeightedAssessedTaxValue_00691050(int);   // +0x98
    virtual int GetBondIncrement_00691050();   // +0x9c
    virtual int IssueBond_00691050(int);   // +0xa0
    virtual int GetTotalBorrowed_00691050();   // +0xa4
    virtual int GetCurrentBorrowingLimit_00691050();   // +0xa8
    virtual int GetCurrentBondLimit_00691050();   // +0xac
    virtual int GetCurrentMaxOutstandingBondsLimit_00691050();   // +0xb0
    virtual int GetTotalMonthlyBondPayments_00691050();   // +0xb4
    virtual int GetAllLoans_00691050(int);   // +0xb8
    virtual int GetLoanTimeInMonths_00691050();   // +0xbc
    virtual int GetMonthlyPaymentForLoan_00691050(int, int);   // +0xc0
    virtual int GetFullCostOfLoan_00691050(int, int);   // +0xc4
    virtual int GetBudgetItemInfo_00691050(int, int);   // +0xc8
    virtual int GetBudgetItemForPurpose_00691050(int, int, int);   // +0xcc
    virtual int ChangeBudgetItemLine(int, int, int);   // +0xd0
    virtual int ChangeBudgetItemCost_00691050(int, int, int, int);   // +0xd4
    virtual int ChangeBudgetItemLocalFunding_00691050(int, int, int);   // +0xd8
    virtual int AddBudgetItemToBudget_00691050(int, int);   // +0xdc
    virtual int RemoveBudgetItemFromBudget_00691050(int, int);   // +0xe0
    virtual int GetLineItemFromBudgetItem_00691050(int);   // +0xe4
    virtual int CopyBudgetItemProperties_00691050(int, int);   // +0xe8
    virtual int slot59_00691050(int);   // +0xec
    virtual int GetSimulatorType_00691050();   // +0xf0
};
struct cISC4BudgetSimulator_VT_00691050 {        // interface of cSC4BudgetSimulator, 61 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetTotalFunds_00691050(int, int);   // +0x14
    virtual int GetTotalFunds_00691050();   // +0x18
    virtual int DepositFunds_00691050(int, int);   // +0x1c
    virtual int WithdrawFunds_00691050(int, int);   // +0x20
    virtual int GetMinAllowableFunds_00691050();   // +0x24
    virtual int GetYTDIncome_00691050();   // +0x28
    virtual int slot11_00691050();   // +0x2c
    virtual int GetYTDExpenses_00691050();   // +0x30
    virtual int slot13_00691050();   // +0x34
    virtual int GetTotalMonthlyExpense_00691050();   // +0x38
    virtual int GetTotalYearlyExpense_00691050();   // +0x3c
    virtual int GetTotalMonthlyIncome_00691050();   // +0x40
    virtual int GetTotalYearlyIncome_00691050();   // +0x44
    virtual int GetTaxIncome_00691050(int);   // +0x48
    virtual int GetTaxIncome_19_00691050();   // +0x4c
    virtual int SetTotalMonthlyExpense_00691050(int, int);   // +0x50
    virtual int SetTotalYearlyExpense_00691050(int, int);   // +0x54
    virtual int SetTotalMonthlyIncome_00691050(int, int);   // +0x58
    virtual int SetTotalYearlyIncome_00691050(int, int);   // +0x5c
    virtual int ShowBudgetWindow_00691050();   // +0x60
    virtual int CreateDepartmentBudget_00691050(int, int);   // +0x64
    virtual int RemoveDepartmentBudget_00691050(int);   // +0x68
    virtual int GetDepartmentBudget_00691050(int);   // +0x6c
    virtual int GetDepartmentBudget_28_00691050(int);   // +0x70
    virtual int GetAllGroups_00691050(int);   // +0x74
    virtual int SetGroupName_00691050(int, int);   // +0x78
    virtual int GetDepartmentBudgetsInGroup_00691050(int, int);   // +0x7c
    virtual int FundingPercentageChanged_00691050(int);   // +0x80
    virtual int FundingPercentageChanged_33_00691050(int);   // +0x84
    virtual int GetFunding_00691050(int);   // +0x88
    virtual int GetFunding_35_00691050(int);   // +0x8c
    virtual int GetTaxRate_00691050(int);   // +0x90
    virtual int SetTaxRate_00691050(int, int);   // +0x94
    virtual int GetWeightedAssessedTaxValue_00691050(int);   // +0x98
    virtual int GetBondIncrement_00691050();   // +0x9c
    virtual int IssueBond_00691050(int);   // +0xa0
    virtual int GetTotalBorrowed_00691050();   // +0xa4
    virtual int GetCurrentBorrowingLimit_00691050();   // +0xa8
    virtual int GetCurrentBondLimit_00691050();   // +0xac
    virtual int GetCurrentMaxOutstandingBondsLimit_00691050();   // +0xb0
    virtual int GetTotalMonthlyBondPayments_00691050();   // +0xb4
    virtual int GetAllLoans_00691050(int);   // +0xb8
    virtual int GetLoanTimeInMonths_00691050();   // +0xbc
    virtual int GetMonthlyPaymentForLoan_00691050(int, int);   // +0xc0
    virtual int GetFullCostOfLoan_00691050(int, int);   // +0xc4
    virtual int GetBudgetItemInfo_00691050(int, int);   // +0xc8
    virtual int GetBudgetItemForPurpose_00691050(int, int, int);   // +0xcc
    virtual int ChangeBudgetItemLine(int, int, int);   // +0xd0
    virtual int ChangeBudgetItemCost_00691050(int, int, int, int);   // +0xd4
    virtual int ChangeBudgetItemLocalFunding_00691050(int, int, int);   // +0xd8
    virtual int AddBudgetItemToBudget_00691050(int, int);   // +0xdc
    virtual int RemoveBudgetItemFromBudget_00691050(int, int);   // +0xe0
    virtual int GetLineItemFromBudgetItem_00691050(int);   // +0xe4
    virtual int CopyBudgetItemProperties_00691050(int, int);   // +0xe8
    virtual int slot59_00691050(int);   // +0xec
    virtual int GetSimulatorType_00691050();   // +0xf0
};
// ---- end generated types ----
void __cdecl G133_00691050Free_0090cf63_00691050(void *p);
struct G133_AP_00691050 { unsigned *c; G133_AP_00691050(unsigned *x) : c(x) {} };
struct G133_00691050VecB_00691050 { unsigned *b, *e; G133_AP_00691050 c; G133_00691050VecB_00691050() : b(0), e(0), c(0) {} ~G133_00691050VecB_00691050() { if (b) G133_00691050Free_0090cf63_00691050(b); } };
struct G133_00691050Vec_00691050 : G133_00691050VecB_00691050 { };
struct G133_00691050Obj_00691050 { G133_00691050Obj_00691050 *Init_005fde50(unsigned id); };
void *__cdecl G133_00691050Alloc_005fd840_00691050(int n);
void __cdecl G133_00691050Get_005ff510_00691050(void *o, unsigned id, G133_00691050Vec_00691050 *v);
void __cdecl G133_00691050Set_005fe6b0_00691050(void *o, unsigned id, G133_00691050Vec_00691050 *v);
struct G133_00691050Tgt_00691050 {
  virtual void d0_00691050();
  virtual void d1_00691050();
  virtual void d2_00691050();
  virtual void d3_00691050();
  virtual void d4_00691050();
  virtual void d5_00691050();
  virtual void d6_00691050();
  virtual void d7_00691050();
  virtual void d8_00691050();
  virtual void d9_00691050();
  virtual void d10_00691050();
  virtual void d11_00691050();
  virtual void d12_00691050();
  virtual void d13_00691050();
  virtual void d14_00691050();
  virtual void F3C(G133_00691050Obj_00691050 *p, int f);
};
struct G133_00691050Self_00691050 { void ChangeBudgetItemLine(G133_00691050Tgt_00691050 *t, unsigned idx, unsigned val); };
#pragma code_seg(".text$00691050")
void G133_00691050Self_00691050::ChangeBudgetItemLine(G133_00691050Tgt_00691050 *t, unsigned idx, unsigned val)
{
    G133_00691050Vec_00691050 v;
    G133_00691050Get_005ff510_00691050(t, 0xea54d284, &v);
    if (idx >= (unsigned)(v.e - v.b))
        return;
    v.b[idx] = val;
    void *m = G133_00691050Alloc_005fd840_00691050(0x1c);
    G133_00691050Obj_00691050 *o = m ? ((G133_00691050Obj_00691050 *)m)->Init_005fde50(0xea54d284) : 0;
    t->F3C(o, 0);
    G133_00691050Set_005fe6b0_00691050(t, 0xea54d284, &v);
}
#pragma code_seg()





