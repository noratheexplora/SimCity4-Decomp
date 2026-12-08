//@@block 006937B0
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
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined8 __fastcall FUN_0068fd10(int param_1);
undefined8  FUN_0068fd40();
float10 __fastcall FUN_0068fd50(int param_1, int _edx, int param_2);
void __fastcall FUN_0068fd70(int param_1, int _edx, int param_2, undefined4 param_3);
int FUN_0068fda0(...);
void __fastcall FUN_0068fe80(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_0068fef0(int param_1);
int FUN_0068ff50(...);
void  FUN_00690090(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
int __fastcall FUN_006900c0(int *param_1);
void __fastcall FUN_006900f0(int param_1);
void __fastcall FUN_00690140(int param_1, int _edx, int param_2, char param_3);
int FUN_00690170(...);
undefined4 __fastcall FUN_00690200(int *param_1, int _edx, uint param_2, int param_3);
void  FUN_006903a0(int param_1);
void  FUN_006903e0(int param_1, int param_2, undefined4 *param_3);
void  FUN_00690420(undefined4 *param_1, int param_2, undefined4 *param_3);
void __fastcall FUN_00690450(int param_1);
void __fastcall FUN_00690490(int param_1);
void __fastcall FUN_006904c0(int param_1);
void __fastcall FUN_00690500(int param_1);
bool __fastcall FUN_00690530(int param_1, int _edx, int *param_2);
longlong __fastcall FUN_00690990(int param_1);
longlong __fastcall FUN_00690a30(int *param_1);
int FUN_00690ae0(...);
int FUN_00690b90(...);
int FUN_00690c50(...);
void  FUN_00691030(int *param_1);
void  FUN_00691050(int *param_1, uint param_2, undefined4 param_3);
void  FUN_00691100(int *param_1, uint param_2, undefined4 param_3, undefined4 param_4);
void  FUN_006911d0(undefined4 param_1, int *param_2);
int FUN_00691410(...);
int FUN_00691450(...);
int FUN_00691500(...);
void __fastcall FUN_006915e0(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, undefined4 *param_5, char param_6);
int FUN_00691a50(...);
char FUN_00691b50(...);
int FUN_00691d00(...);
int FUN_00692110(...);
int FUN_00692150(...);
int FUN_006921b0(...);
int FUN_00692c70(...);
int FUN_00692e20(...);
int FUN_00692e80(...);
int FUN_00692f30(...);
int FUN_00693450(...);
int FUN_00693710(...);
int FUN_00693770(...);
undefined4  FUN_006937b0(uint param_1, int *param_2);
int FUN_00693d30(...);
undefined4 *  FUN_00693df0(undefined4 *param_1, int param_2, undefined4 *param_3);
int FUN_00693e80(...);
int FUN_00693ec0(...);
int FUN_00693fb0(...);
int FUN_00694080(...);
int FUN_00694140(...);
undefined4  FUN_00694240();
undefined4 __fastcall FUN_00694250(int param_1);
void __fastcall FUN_00694280(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_006942a0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_006942c0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_006942e0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
int FUN_00694340(...);
int FUN_00694440(...);
int FUN_00694650(...);
int FUN_00694950(...);
int FUN_00694970(...);
int FUN_00694990(...);
int FUN_00694a50(...);
int FUN_006950b0(...);
int FUN_00695160(...);
undefined4  FUN_00695260(byte param_1);
undefined4  FUN_00695280();
undefined4 __fastcall FUN_00695290(int *param_1, int _edx, uint param_2, int *param_3);
uint  FUN_00695340(int param_1, int param_2);
bool  FUN_00695390(int param_1, int param_2);
void __fastcall FUN_00695570(int *param_1, int _edx, int param_2);
void __fastcall FUN_00695610(int param_1, int _edx, undefined4 param_2, int *param_3);
void __fastcall FUN_006956a0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined4 __fastcall FUN_00695740(int param_1, int _edx, int *param_2);
int FUN_00407fa0(...);
int FUN_00408420(...);
int FUN_004089b0(...);
int FUN_00408a70(...);
int FUN_0040d5e0(...);
int FUN_00419490(...);
int FUN_004426c0(...);
int FUN_0045d4f0(...);
int FUN_0046f820(...);
int FUN_00497520(...);
int FUN_0051ca60(...);
int FUN_005650a0(...);
int FUN_005d17c0(...);
int FUN_005d99a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005f4480(...);
int FUN_005fd840(...);
int FUN_005fde50(...);
int FUN_005fe6b0(...);
int FUN_005fe750(...);
int FUN_005fe7f0(...);
int FUN_005ff510(...);
int FUN_005ffcc0(...);
int FUN_005ffd80(...);
int FUN_00603580(...);
int FUN_006809e0(...);
int FUN_0068fe10(...);
int FUN_00690e80(...);
int FUN_00692510(...);
int FUN_006e9150(...);
int FUN_007c61a0(...);
int FUN_007d0410(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090eac5(...);
int FUN_0090fc6f(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_00913a29(...);
int FUN_00913e8a(...);
int FUN_00914e14(...);
int FUN_009eef04(...);
int FUN_009efc60(...);
int FUN_00a647f0(...);
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d3c;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d8c;
extern undefined DAT_00b43dc0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab08e0;
extern undefined PTR_FUN_00ab08f8;
extern undefined PTR_FUN_00ab0908;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;


struct V0 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50(); virtual int s51(); virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55(); virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59(); virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63(); virtual int s64(); virtual int s65(); virtual int s66(); virtual int s67(); virtual int s68(); virtual int s69(); virtual int s70(); virtual int s71(); virtual int s72(); virtual int s73(); virtual int s74(); virtual int s75(); virtual int s76(); virtual int s77(); virtual int s78(); virtual int s79(); virtual int s80(); virtual int s81(); virtual int s82(); virtual int s83(); virtual int s84(); virtual int s85(); virtual int s86(); virtual int s87(); virtual int s88(); virtual int s89(); virtual int s90(); virtual int s91(); virtual int s92(); virtual int s93(); virtual int s94(); virtual int s95(); virtual int s96(); virtual int s97(); virtual int s98(); virtual int s99(); virtual int s100(); virtual int s101(); virtual int s102(); virtual int s103(); virtual int s104(); virtual int s105(); virtual int s106(); virtual int s107(); virtual int s108(); virtual int s109(); virtual int s110(); virtual int s111(); virtual int s112(); virtual int s113(); virtual int s114(); virtual int s115(); virtual int s116(); virtual int s117(); virtual int s118(); virtual int s119(); virtual int s120(); virtual int s121(); virtual int s122(); virtual int s123(); virtual int s124(); virtual int s125(); virtual int s126(); virtual int s127(); };
struct V1 { virtual int s0(int); virtual int s1(int); virtual int s2(int); virtual int s3(int); virtual int s4(int); virtual int s5(int); virtual int s6(int); virtual int s7(int); virtual int s8(int); virtual int s9(int); virtual int s10(int); virtual int s11(int); virtual int s12(int); virtual int s13(int); virtual int s14(int); virtual int s15(int); virtual int s16(int); virtual int s17(int); virtual int s18(int); virtual int s19(int); virtual int s20(int); virtual int s21(int); virtual int s22(int); virtual int s23(int); virtual int s24(int); virtual int s25(int); virtual int s26(int); virtual int s27(int); virtual int s28(int); virtual int s29(int); virtual int s30(int); virtual int s31(int); virtual int s32(int); virtual int s33(int); virtual int s34(int); virtual int s35(int); virtual int s36(int); virtual int s37(int); virtual int s38(int); virtual int s39(int); virtual int s40(int); virtual int s41(int); virtual int s42(int); virtual int s43(int); virtual int s44(int); virtual int s45(int); virtual int s46(int); virtual int s47(int); virtual int s48(int); virtual int s49(int); virtual int s50(int); virtual int s51(int); virtual int s52(int); virtual int s53(int); virtual int s54(int); virtual int s55(int); virtual int s56(int); virtual int s57(int); virtual int s58(int); virtual int s59(int); virtual int s60(int); virtual int s61(int); virtual int s62(int); virtual int s63(int); virtual int s64(int); virtual int s65(int); virtual int s66(int); virtual int s67(int); virtual int s68(int); virtual int s69(int); virtual int s70(int); virtual int s71(int); virtual int s72(int); virtual int s73(int); virtual int s74(int); virtual int s75(int); virtual int s76(int); virtual int s77(int); virtual int s78(int); virtual int s79(int); virtual int s80(int); virtual int s81(int); virtual int s82(int); virtual int s83(int); virtual int s84(int); virtual int s85(int); virtual int s86(int); virtual int s87(int); virtual int s88(int); virtual int s89(int); virtual int s90(int); virtual int s91(int); virtual int s92(int); virtual int s93(int); virtual int s94(int); virtual int s95(int); virtual int s96(int); virtual int s97(int); virtual int s98(int); virtual int s99(int); virtual int s100(int); virtual int s101(int); virtual int s102(int); virtual int s103(int); virtual int s104(int); virtual int s105(int); virtual int s106(int); virtual int s107(int); virtual int s108(int); virtual int s109(int); virtual int s110(int); virtual int s111(int); virtual int s112(int); virtual int s113(int); virtual int s114(int); virtual int s115(int); virtual int s116(int); virtual int s117(int); virtual int s118(int); virtual int s119(int); virtual int s120(int); virtual int s121(int); virtual int s122(int); virtual int s123(int); virtual int s124(int); virtual int s125(int); virtual int s126(int); virtual int s127(int); };
struct V2 { virtual int s0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3(int,int); virtual int s4(int,int); virtual int s5(int,int); virtual int s6(int,int); virtual int s7(int,int); virtual int s8(int,int); virtual int s9(int,int); virtual int s10(int,int); virtual int s11(int,int); virtual int s12(int,int); virtual int s13(int,int); virtual int s14(int,int); virtual int s15(int,int); virtual int s16(int,int); virtual int s17(int,int); virtual int s18(int,int); virtual int s19(int,int); virtual int s20(int,int); virtual int s21(int,int); virtual int s22(int,int); virtual int s23(int,int); virtual int s24(int,int); virtual int s25(int,int); virtual int s26(int,int); virtual int s27(int,int); virtual int s28(int,int); virtual int s29(int,int); virtual int s30(int,int); virtual int s31(int,int); virtual int s32(int,int); virtual int s33(int,int); virtual int s34(int,int); virtual int s35(int,int); virtual int s36(int,int); virtual int s37(int,int); virtual int s38(int,int); virtual int s39(int,int); virtual int s40(int,int); virtual int s41(int,int); virtual int s42(int,int); virtual int s43(int,int); virtual int s44(int,int); virtual int s45(int,int); virtual int s46(int,int); virtual int s47(int,int); virtual int s48(int,int); virtual int s49(int,int); virtual int s50(int,int); virtual int s51(int,int); virtual int s52(int,int); virtual int s53(int,int); virtual int s54(int,int); virtual int s55(int,int); virtual int s56(int,int); virtual int s57(int,int); virtual int s58(int,int); virtual int s59(int,int); virtual int s60(int,int); virtual int s61(int,int); virtual int s62(int,int); virtual int s63(int,int); virtual int s64(int,int); virtual int s65(int,int); virtual int s66(int,int); virtual int s67(int,int); virtual int s68(int,int); virtual int s69(int,int); virtual int s70(int,int); virtual int s71(int,int); virtual int s72(int,int); virtual int s73(int,int); virtual int s74(int,int); virtual int s75(int,int); virtual int s76(int,int); virtual int s77(int,int); virtual int s78(int,int); virtual int s79(int,int); virtual int s80(int,int); virtual int s81(int,int); virtual int s82(int,int); virtual int s83(int,int); virtual int s84(int,int); virtual int s85(int,int); virtual int s86(int,int); virtual int s87(int,int); virtual int s88(int,int); virtual int s89(int,int); virtual int s90(int,int); virtual int s91(int,int); virtual int s92(int,int); virtual int s93(int,int); virtual int s94(int,int); virtual int s95(int,int); virtual int s96(int,int); virtual int s97(int,int); virtual int s98(int,int); virtual int s99(int,int); virtual int s100(int,int); virtual int s101(int,int); virtual int s102(int,int); virtual int s103(int,int); virtual int s104(int,int); virtual int s105(int,int); virtual int s106(int,int); virtual int s107(int,int); virtual int s108(int,int); virtual int s109(int,int); virtual int s110(int,int); virtual int s111(int,int); virtual int s112(int,int); virtual int s113(int,int); virtual int s114(int,int); virtual int s115(int,int); virtual int s116(int,int); virtual int s117(int,int); virtual int s118(int,int); virtual int s119(int,int); virtual int s120(int,int); virtual int s121(int,int); virtual int s122(int,int); virtual int s123(int,int); virtual int s124(int,int); virtual int s125(int,int); virtual int s126(int,int); virtual int s127(int,int); };
struct V3 { virtual int s0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3(int,int,int); virtual int s4(int,int,int); virtual int s5(int,int,int); virtual int s6(int,int,int); virtual int s7(int,int,int); virtual int s8(int,int,int); virtual int s9(int,int,int); virtual int s10(int,int,int); virtual int s11(int,int,int); virtual int s12(int,int,int); virtual int s13(int,int,int); virtual int s14(int,int,int); virtual int s15(int,int,int); virtual int s16(int,int,int); virtual int s17(int,int,int); virtual int s18(int,int,int); virtual int s19(int,int,int); virtual int s20(int,int,int); virtual int s21(int,int,int); virtual int s22(int,int,int); virtual int s23(int,int,int); virtual int s24(int,int,int); virtual int s25(int,int,int); virtual int s26(int,int,int); virtual int s27(int,int,int); virtual int s28(int,int,int); virtual int s29(int,int,int); virtual int s30(int,int,int); virtual int s31(int,int,int); virtual int s32(int,int,int); virtual int s33(int,int,int); virtual int s34(int,int,int); virtual int s35(int,int,int); virtual int s36(int,int,int); virtual int s37(int,int,int); virtual int s38(int,int,int); virtual int s39(int,int,int); virtual int s40(int,int,int); virtual int s41(int,int,int); virtual int s42(int,int,int); virtual int s43(int,int,int); virtual int s44(int,int,int); virtual int s45(int,int,int); virtual int s46(int,int,int); virtual int s47(int,int,int); virtual int s48(int,int,int); virtual int s49(int,int,int); virtual int s50(int,int,int); virtual int s51(int,int,int); virtual int s52(int,int,int); virtual int s53(int,int,int); virtual int s54(int,int,int); virtual int s55(int,int,int); virtual int s56(int,int,int); virtual int s57(int,int,int); virtual int s58(int,int,int); virtual int s59(int,int,int); virtual int s60(int,int,int); virtual int s61(int,int,int); virtual int s62(int,int,int); virtual int s63(int,int,int); virtual int s64(int,int,int); virtual int s65(int,int,int); virtual int s66(int,int,int); virtual int s67(int,int,int); virtual int s68(int,int,int); virtual int s69(int,int,int); virtual int s70(int,int,int); virtual int s71(int,int,int); virtual int s72(int,int,int); virtual int s73(int,int,int); virtual int s74(int,int,int); virtual int s75(int,int,int); virtual int s76(int,int,int); virtual int s77(int,int,int); virtual int s78(int,int,int); virtual int s79(int,int,int); virtual int s80(int,int,int); virtual int s81(int,int,int); virtual int s82(int,int,int); virtual int s83(int,int,int); virtual int s84(int,int,int); virtual int s85(int,int,int); virtual int s86(int,int,int); virtual int s87(int,int,int); virtual int s88(int,int,int); virtual int s89(int,int,int); virtual int s90(int,int,int); virtual int s91(int,int,int); virtual int s92(int,int,int); virtual int s93(int,int,int); virtual int s94(int,int,int); virtual int s95(int,int,int); virtual int s96(int,int,int); virtual int s97(int,int,int); virtual int s98(int,int,int); virtual int s99(int,int,int); virtual int s100(int,int,int); virtual int s101(int,int,int); virtual int s102(int,int,int); virtual int s103(int,int,int); virtual int s104(int,int,int); virtual int s105(int,int,int); virtual int s106(int,int,int); virtual int s107(int,int,int); virtual int s108(int,int,int); virtual int s109(int,int,int); virtual int s110(int,int,int); virtual int s111(int,int,int); virtual int s112(int,int,int); virtual int s113(int,int,int); virtual int s114(int,int,int); virtual int s115(int,int,int); virtual int s116(int,int,int); virtual int s117(int,int,int); virtual int s118(int,int,int); virtual int s119(int,int,int); virtual int s120(int,int,int); virtual int s121(int,int,int); virtual int s122(int,int,int); virtual int s123(int,int,int); virtual int s124(int,int,int); virtual int s125(int,int,int); virtual int s126(int,int,int); virtual int s127(int,int,int); };
struct V4 { virtual int s0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3(int,int,int,int); virtual int s4(int,int,int,int); virtual int s5(int,int,int,int); virtual int s6(int,int,int,int); virtual int s7(int,int,int,int); virtual int s8(int,int,int,int); virtual int s9(int,int,int,int); virtual int s10(int,int,int,int); virtual int s11(int,int,int,int); virtual int s12(int,int,int,int); virtual int s13(int,int,int,int); virtual int s14(int,int,int,int); virtual int s15(int,int,int,int); virtual int s16(int,int,int,int); virtual int s17(int,int,int,int); virtual int s18(int,int,int,int); virtual int s19(int,int,int,int); virtual int s20(int,int,int,int); virtual int s21(int,int,int,int); virtual int s22(int,int,int,int); virtual int s23(int,int,int,int); virtual int s24(int,int,int,int); virtual int s25(int,int,int,int); virtual int s26(int,int,int,int); virtual int s27(int,int,int,int); virtual int s28(int,int,int,int); virtual int s29(int,int,int,int); virtual int s30(int,int,int,int); virtual int s31(int,int,int,int); virtual int s32(int,int,int,int); virtual int s33(int,int,int,int); virtual int s34(int,int,int,int); virtual int s35(int,int,int,int); virtual int s36(int,int,int,int); virtual int s37(int,int,int,int); virtual int s38(int,int,int,int); virtual int s39(int,int,int,int); virtual int s40(int,int,int,int); virtual int s41(int,int,int,int); virtual int s42(int,int,int,int); virtual int s43(int,int,int,int); virtual int s44(int,int,int,int); virtual int s45(int,int,int,int); virtual int s46(int,int,int,int); virtual int s47(int,int,int,int); virtual int s48(int,int,int,int); virtual int s49(int,int,int,int); virtual int s50(int,int,int,int); virtual int s51(int,int,int,int); virtual int s52(int,int,int,int); virtual int s53(int,int,int,int); virtual int s54(int,int,int,int); virtual int s55(int,int,int,int); virtual int s56(int,int,int,int); virtual int s57(int,int,int,int); virtual int s58(int,int,int,int); virtual int s59(int,int,int,int); virtual int s60(int,int,int,int); virtual int s61(int,int,int,int); virtual int s62(int,int,int,int); virtual int s63(int,int,int,int); virtual int s64(int,int,int,int); virtual int s65(int,int,int,int); virtual int s66(int,int,int,int); virtual int s67(int,int,int,int); virtual int s68(int,int,int,int); virtual int s69(int,int,int,int); virtual int s70(int,int,int,int); virtual int s71(int,int,int,int); virtual int s72(int,int,int,int); virtual int s73(int,int,int,int); virtual int s74(int,int,int,int); virtual int s75(int,int,int,int); virtual int s76(int,int,int,int); virtual int s77(int,int,int,int); virtual int s78(int,int,int,int); virtual int s79(int,int,int,int); virtual int s80(int,int,int,int); virtual int s81(int,int,int,int); virtual int s82(int,int,int,int); virtual int s83(int,int,int,int); virtual int s84(int,int,int,int); virtual int s85(int,int,int,int); virtual int s86(int,int,int,int); virtual int s87(int,int,int,int); virtual int s88(int,int,int,int); virtual int s89(int,int,int,int); virtual int s90(int,int,int,int); virtual int s91(int,int,int,int); virtual int s92(int,int,int,int); virtual int s93(int,int,int,int); virtual int s94(int,int,int,int); virtual int s95(int,int,int,int); virtual int s96(int,int,int,int); virtual int s97(int,int,int,int); virtual int s98(int,int,int,int); virtual int s99(int,int,int,int); virtual int s100(int,int,int,int); virtual int s101(int,int,int,int); virtual int s102(int,int,int,int); virtual int s103(int,int,int,int); virtual int s104(int,int,int,int); virtual int s105(int,int,int,int); virtual int s106(int,int,int,int); virtual int s107(int,int,int,int); virtual int s108(int,int,int,int); virtual int s109(int,int,int,int); virtual int s110(int,int,int,int); virtual int s111(int,int,int,int); virtual int s112(int,int,int,int); virtual int s113(int,int,int,int); virtual int s114(int,int,int,int); virtual int s115(int,int,int,int); virtual int s116(int,int,int,int); virtual int s117(int,int,int,int); virtual int s118(int,int,int,int); virtual int s119(int,int,int,int); virtual int s120(int,int,int,int); virtual int s121(int,int,int,int); virtual int s122(int,int,int,int); virtual int s123(int,int,int,int); virtual int s124(int,int,int,int); virtual int s125(int,int,int,int); virtual int s126(int,int,int,int); virtual int s127(int,int,int,int); };
struct V5 { virtual int s0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3(int,int,int,int,int); virtual int s4(int,int,int,int,int); virtual int s5(int,int,int,int,int); virtual int s6(int,int,int,int,int); virtual int s7(int,int,int,int,int); virtual int s8(int,int,int,int,int); virtual int s9(int,int,int,int,int); virtual int s10(int,int,int,int,int); virtual int s11(int,int,int,int,int); virtual int s12(int,int,int,int,int); virtual int s13(int,int,int,int,int); virtual int s14(int,int,int,int,int); virtual int s15(int,int,int,int,int); virtual int s16(int,int,int,int,int); virtual int s17(int,int,int,int,int); virtual int s18(int,int,int,int,int); virtual int s19(int,int,int,int,int); virtual int s20(int,int,int,int,int); virtual int s21(int,int,int,int,int); virtual int s22(int,int,int,int,int); virtual int s23(int,int,int,int,int); virtual int s24(int,int,int,int,int); virtual int s25(int,int,int,int,int); virtual int s26(int,int,int,int,int); virtual int s27(int,int,int,int,int); virtual int s28(int,int,int,int,int); virtual int s29(int,int,int,int,int); virtual int s30(int,int,int,int,int); virtual int s31(int,int,int,int,int); virtual int s32(int,int,int,int,int); virtual int s33(int,int,int,int,int); virtual int s34(int,int,int,int,int); virtual int s35(int,int,int,int,int); virtual int s36(int,int,int,int,int); virtual int s37(int,int,int,int,int); virtual int s38(int,int,int,int,int); virtual int s39(int,int,int,int,int); virtual int s40(int,int,int,int,int); virtual int s41(int,int,int,int,int); virtual int s42(int,int,int,int,int); virtual int s43(int,int,int,int,int); virtual int s44(int,int,int,int,int); virtual int s45(int,int,int,int,int); virtual int s46(int,int,int,int,int); virtual int s47(int,int,int,int,int); virtual int s48(int,int,int,int,int); virtual int s49(int,int,int,int,int); virtual int s50(int,int,int,int,int); virtual int s51(int,int,int,int,int); virtual int s52(int,int,int,int,int); virtual int s53(int,int,int,int,int); virtual int s54(int,int,int,int,int); virtual int s55(int,int,int,int,int); virtual int s56(int,int,int,int,int); virtual int s57(int,int,int,int,int); virtual int s58(int,int,int,int,int); virtual int s59(int,int,int,int,int); virtual int s60(int,int,int,int,int); virtual int s61(int,int,int,int,int); virtual int s62(int,int,int,int,int); virtual int s63(int,int,int,int,int); virtual int s64(int,int,int,int,int); virtual int s65(int,int,int,int,int); virtual int s66(int,int,int,int,int); virtual int s67(int,int,int,int,int); virtual int s68(int,int,int,int,int); virtual int s69(int,int,int,int,int); virtual int s70(int,int,int,int,int); virtual int s71(int,int,int,int,int); virtual int s72(int,int,int,int,int); virtual int s73(int,int,int,int,int); virtual int s74(int,int,int,int,int); virtual int s75(int,int,int,int,int); virtual int s76(int,int,int,int,int); virtual int s77(int,int,int,int,int); virtual int s78(int,int,int,int,int); virtual int s79(int,int,int,int,int); virtual int s80(int,int,int,int,int); virtual int s81(int,int,int,int,int); virtual int s82(int,int,int,int,int); virtual int s83(int,int,int,int,int); virtual int s84(int,int,int,int,int); virtual int s85(int,int,int,int,int); virtual int s86(int,int,int,int,int); virtual int s87(int,int,int,int,int); virtual int s88(int,int,int,int,int); virtual int s89(int,int,int,int,int); virtual int s90(int,int,int,int,int); virtual int s91(int,int,int,int,int); virtual int s92(int,int,int,int,int); virtual int s93(int,int,int,int,int); virtual int s94(int,int,int,int,int); virtual int s95(int,int,int,int,int); virtual int s96(int,int,int,int,int); virtual int s97(int,int,int,int,int); virtual int s98(int,int,int,int,int); virtual int s99(int,int,int,int,int); virtual int s100(int,int,int,int,int); virtual int s101(int,int,int,int,int); virtual int s102(int,int,int,int,int); virtual int s103(int,int,int,int,int); virtual int s104(int,int,int,int,int); virtual int s105(int,int,int,int,int); virtual int s106(int,int,int,int,int); virtual int s107(int,int,int,int,int); virtual int s108(int,int,int,int,int); virtual int s109(int,int,int,int,int); virtual int s110(int,int,int,int,int); virtual int s111(int,int,int,int,int); virtual int s112(int,int,int,int,int); virtual int s113(int,int,int,int,int); virtual int s114(int,int,int,int,int); virtual int s115(int,int,int,int,int); virtual int s116(int,int,int,int,int); virtual int s117(int,int,int,int,int); virtual int s118(int,int,int,int,int); virtual int s119(int,int,int,int,int); virtual int s120(int,int,int,int,int); virtual int s121(int,int,int,int,int); virtual int s122(int,int,int,int,int); virtual int s123(int,int,int,int,int); virtual int s124(int,int,int,int,int); virtual int s125(int,int,int,int,int); virtual int s126(int,int,int,int,int); virtual int s127(int,int,int,int,int); };
#define VC0(o,n) ((V0*)(o))->s##n()
#define VC1(o,n,a0) ((V1*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

char __cdecl ABI_005ff510(int,int,int);
__int64 __cdecl ABI_0090cf63(int);
char __cdecl ABI_005ffd80(int,int,int);
char __cdecl ABI_005ffcc0(int,int,int);
struct TC_00a647f0_2 { int FUN_00a647f0(int,int); };
struct TC_00693710_1 { void FUN_00693710(int); };
#pragma code_seg(".text$006937B0")
undefined4  FUN_006937b0(uint param_1, int *param_2)
{
    float fVar1;
    int iVar2;
    char cVar3;
    int iVar4;
    uint uVar5;
    uint uVar6;
    undefined4 uVar7;
    int iVar8;
    undefined4 uVar9;
    undefined4 uVar10;
    int local_3c;
    int local_38;
    undefined4 local_34;
    int local_30;
    int local_2c;
    undefined4 local_28;
    int local_24;
    int local_20;
    undefined4 local_1c;
    int local_18;
    int local_14;
    undefined4 local_10;
    int local_c;
    int local_8;
    undefined4 local_4;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    cVar3 = ABI_005ff510((int)(param_1),(int)(0xea54d283),(int)(&local_c));
    if (cVar3 == '\0')
    {
        if (local_3c != 0)
        {
            ABI_0090cf63((int)(local_3c));
        }
        if (local_30 != 0)
        {
            ABI_0090cf63((int)(local_30));
        }
        if (local_24 != 0)
        {
            ABI_0090cf63((int)(local_24));
        }
        if (local_18 != 0)
        {
            ABI_0090cf63((int)(local_18));
        }
        if (local_c != 0)
        {
            ABI_0090cf63((int)(local_c));
            return 0;
        }
        return 0;
    }
    ABI_005ff510((int)(param_1),(int)(0xea54d284),(int)(&local_18));
    ABI_005ff510((int)(param_1),(int)(0xea54d285),(int)(&local_24));
    int local_30_s1;
    ABI_005ffd80((int)(param_1),(int)(0xea54d286),(int)(&local_30_s1));
    ABI_005ffcc0((int)(param_1),(int)(0xea54d287),(int)(&local_3c));
    iVar8 = local_8 - local_c >> 2;
    if (iVar8 == 0)
    {
        if (local_3c != 0)
        {
            ABI_0090cf63((int)(local_3c));
        }
        if (local_30_s1 != 0)
        {
            ABI_0090cf63((int)(local_30_s1));
        }
        if (local_24 != 0)
        {
            ABI_0090cf63((int)(local_24));
        }
        if (local_18 != 0)
        {
            ABI_0090cf63((int)(local_18));
        }
        if (local_c != 0)
        {
            ABI_0090cf63((int)(local_c));
        }
        return 0;
    }
    ((TC_00693710_1*)(0))->FUN_00693710((int)(iVar8));
    ((TC_00a647f0_2*)(*param_2))->FUN_00a647f0((int)(param_2[1]),(int)(0));
    uVar5 = 0;
    if (iVar8 >= 4)
    {
        iVar4 = 0;
        do
        {
            uVar7 = 0;
            *(undefined4 *)(iVar4 + *param_2) = *(undefined4 *)(local_c + uVar5 * 4);
            if (uVar5 < (uint)(local_14 - local_18 >> 2))
            {
                uVar10 = *(undefined4 *)(local_18 + uVar5 * 4);
            }
            else
            {
                uVar10 = 0;
            }
            *(undefined4 *)(iVar4 + 4 + *param_2) = uVar10;
            if (uVar5 < (uint)(local_20 - local_24 >> 2))
            {
                uVar10 = *(undefined4 *)(local_24 + uVar5 * 4);
                *(undefined4 *)(iVar4 + 8 + *param_2) = uVar10;
            }
            else
            {
                uVar10 = 0;
                *(undefined4 *)(iVar4 + 8 + *param_2) = uVar10;
            }
            if (uVar5 < (uint)(local_2c - local_30_s1 >> 3))
            {
                uVar10 = *(undefined4 *)(local_30_s1 + uVar5 * 8);
                uVar9 = *(undefined4 *)(local_30_s1 + 4 + uVar5 * 8);
                iVar2 = *param_2;
                *(undefined4 *)(iVar4 + 0x14 + iVar2) = uVar9;
                *(undefined4 *)(iVar4 + 0x10 + iVar2) = uVar10;
                *(uint *)(iVar4 + 0x18 + *param_2) = uVar5;
            }
            else
            {
                uVar9 = 0;
                uVar10 = 0;
                iVar2 = *param_2;
                *(undefined4 *)(iVar4 + 0x10 + iVar2) = uVar10;
                *(undefined4 *)(iVar4 + 0x14 + iVar2) = uVar9;
                *(uint *)(iVar4 + 0x18 + *param_2) = uVar5;
            }
            if (uVar5 < (uint)(local_38 - local_3c >> 2))
            {
                fVar1 = *(float *)(local_3c + uVar5 * 4);
            }
            else
            {
                fVar1 = 100.0f;
            }
            *(float *)(iVar4 + 0x1c + *param_2) = fVar1 * 0.01f;
            *(undefined4 *)(iVar4 + 0x20 + *param_2) = *(undefined4 *)(local_c + 4 + uVar5 * 4);
            uVar6 = param_1 - 1;
            uint c_215 = uVar6;
            if (c_215 < (uint)(local_14 - local_18 >> 2))
            {
                uVar10 = *(undefined4 *)(local_18 + 4 + uVar5 * 4);
            }
            else
            {
                uVar10 = 0;
            }
            *(undefined4 *)(iVar4 + 0x24 + *param_2) = uVar10;
            if (uVar6 < (uint)(local_20 - local_24 >> 2))
            {
                uVar10 = *(undefined4 *)(local_24 + 4 + uVar5 * 4);
            }
            else
            {
                uVar10 = 0;
            }
            *(undefined4 *)(iVar4 + 0x28 + *param_2) = uVar10;
            if (uVar6 < (uint)(local_2c - local_30_s1 >> 3))
            {
                uVar10 = *(undefined4 *)(local_30_s1 + 8 + uVar5 * 8);
                uVar7 = *(undefined4 *)(local_30_s1 + 0xc + uVar5 * 8);
            }
            else
            {
                uVar10 = 0;
            }
            iVar2 = *param_2;
            *(undefined4 *)(iVar4 + 0x30 + iVar2) = uVar10;
            *(undefined4 *)(iVar4 + 0x34 + iVar2) = uVar7;
            *(uint *)(iVar4 + 0x38 + *param_2) = uVar6;
            if (uVar6 < (uint)(local_38 - local_3c >> 2))
            {
                fVar1 = *(float *)(local_3c + 4 + uVar5 * 4);
            }
            else
            {
                fVar1 = 100.0f;
            }
            *(float *)(iVar4 + 0x3c + *param_2) = fVar1 * 0.01f;
            *(undefined4 *)(iVar4 + 0x40 + *param_2) = *(undefined4 *)(local_c + 8 + uVar5 * 4);
            if (param_1 < (uint)(local_14 - local_18 >> 2))
            {
                uVar7 = *(undefined4 *)(local_18 + 8 + uVar5 * 4);
            }
            else
            {
                uVar7 = 0;
            }
            *(undefined4 *)(iVar4 + 0x44 + *param_2) = uVar7;
            if (param_1 < (uint)(local_20 - local_24 >> 2))
            {
                uVar7 = *(undefined4 *)(local_24 + 8 + uVar5 * 4);
            }
            else
            {
                uVar7 = 0;
            }
            *(undefined4 *)(iVar4 + 0x48 + *param_2) = uVar7;
            if (param_1 < (uint)(local_2c - local_30_s1 >> 3))
            {
                uVar10 = *(undefined4 *)(local_30_s1 + 0x14 + uVar5 * 8);
                uVar7 = *(undefined4 *)(local_30_s1 + 0x10 + uVar5 * 8);
                iVar2 = *param_2;
                *(undefined4 *)(iVar4 + 0x54 + iVar2) = uVar10;
                *(undefined4 *)(iVar4 + 0x50 + iVar2) = uVar7;
            }
            else
            {
                uVar10 = 0;
                uVar7 = 0;
                iVar2 = *param_2;
                *(undefined4 *)(iVar4 + 0x50 + iVar2) = uVar7;
                *(undefined4 *)(iVar4 + 0x54 + iVar2) = uVar10;
            }
            if (param_1 < (uint)(local_38 - local_3c >> 2))
            {
                fVar1 = *(float *)(local_3c + 8 + uVar5 * 4);
            }
            else
            {
                fVar1 = 100.0f;
            }
            *(uint *)(iVar4 + 0x58 + *param_2) = param_1;
            *(float *)(iVar4 + 0x5c + *param_2) = fVar1 * 0.01;
            *(undefined4 *)(iVar4 + 0x60 + *param_2) = *(undefined4 *)(local_c + 0xc + uVar5 * 4);
            uVar6 = param_1 + 1;
            if (uVar6 < (uint)(local_14 - local_18 >> 2))
            {
                uVar7 = *(undefined4 *)(local_18 + 0xc + uVar5 * 4);
            }
            else
            {
                uVar7 = 0;
            }
            *(undefined4 *)(iVar4 + 100 + *param_2) = uVar7;
            if (uVar6 < (uint)(local_20 - local_24 >> 2))
            {
                uVar7 = *(undefined4 *)(local_24 + 0xc + uVar5 * 4);
            }
            else
            {
                uVar7 = 0;
            }
            *(undefined4 *)(iVar4 + 0x68 + *param_2) = uVar7;
            if (uVar6 < (uint)(local_2c - local_30_s1 >> 3))
            {
                uVar10 = *(undefined4 *)(local_30_s1 + 0x1c + uVar5 * 8);
                uVar7 = *(undefined4 *)(local_30_s1 + 0x18 + uVar5 * 8);
            }
            else
            {
                uVar7 = 0;
                uVar10 = 0;
            }
            iVar2 = *param_2;
            *(undefined4 *)(iVar4 + 0x70 + iVar2) = uVar7;
            *(undefined4 *)(iVar4 + 0x74 + iVar2) = uVar10;
            *(uint *)(iVar4 + 0x78 + *param_2) = uVar6;
            if (uVar6 < (uint)(local_38 - local_3c >> 2))
            {
                fVar1 = *(float *)(local_3c + 0xc + uVar5 * 4);
            }
            else
            {
                fVar1 = 100.0f;
            }
            param_1 = param_1 + 4;
            *(float *)(iVar4 + 0x7c + *param_2) = fVar1 * 0.01f;
            uVar5 = uVar5 + 4;
            iVar4 = iVar4 + 0x80;
        }
        while ((int)uVar5 < iVar8 + -3);
        param_1 = 2;
    }
    if ((int)uVar5 < iVar8)
    {
        do
        {
            *(undefined4 *)(iVar4 + *param_2) = *(undefined4 *)(local_c + uVar5 * 4);
            if (uVar5 < (uint)(local_14 - local_18 >> 2))
            {
                uVar7 = *(undefined4 *)(local_18 + uVar5 * 4);
            }
            else
            {
                uVar7 = 0;
            }
            *(undefined4 *)(iVar4 + 4 + *param_2) = uVar7;
            if (uVar5 < (uint)(local_20 - local_24 >> 2))
            {
                uVar7 = *(undefined4 *)(local_24 + uVar5 * 4);
            }
            else
            {
                uVar7 = 0;
            }
            *(undefined4 *)(iVar4 + 8 + *param_2) = uVar7;
            if (uVar5 < (uint)(local_2c - local_30_s1 >> 3))
            {
                uVar7 = *(undefined4 *)(local_30_s1 + uVar5 * 8);
                iVar2 = *param_2;
                *(undefined4 *)(iVar4 + 0x10 + iVar2) = uVar7;
                uVar10 = *(undefined4 *)(local_30_s1 + 4 + uVar5 * 8);
            }
            else
            {
                uVar10 = 0;
                uVar7 = 0;
                iVar2 = *param_2;
                *(undefined4 *)(iVar4 + 0x10 + iVar2) = uVar7;
            }
            *(undefined4 *)(iVar4 + 0x14 + iVar2) = uVar10;
            *(uint *)(iVar4 + 0x18 + *param_2) = uVar5;
            if (uVar5 < (uint)(local_38 - local_3c >> 2))
            {
                fVar1 = *(float *)(local_3c + uVar5 * 4);
            }
            else
            {
                fVar1 = 100.0f;
            }
            uVar5 = uVar5 + 1;
            *(float *)(iVar4 + 0x1c + *param_2) = fVar1 * 0.01f;
            int iVar4_ip216 = iVar4 + 0x20;
        }
        while ((int)uVar5 < iVar8);
        iVar4 = uVar5 << 5;
    }
    if (local_3c != 0)
    {
        ABI_0090cf63((int)(local_3c));
    }
    if (local_30_s1 != 0)
    {
        ABI_0090cf63((int)(local_30_s1));
    }
    if (local_24 != 0)
    {
        ABI_0090cf63((int)(local_24));
    }
    if (local_18 != 0)
    {
        ABI_0090cf63((int)(local_18));
    }
    if (local_c != 0)
    {
        ABI_0090cf63((int)(local_c));
    }
    return 1;
}
#pragma code_seg()
