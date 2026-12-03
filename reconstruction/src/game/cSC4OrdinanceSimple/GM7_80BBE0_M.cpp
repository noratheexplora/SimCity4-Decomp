struct cSC4OrdinanceSimple { char pad[0x98]; int lo, hi; bool ForceMonthlyAdjustedIncome(int a, int b); };
#pragma code_seg(".text$0080BBE0")
bool cSC4OrdinanceSimple::ForceMonthlyAdjustedIncome(int a, int b) { lo = a; hi = b; return true; }
#pragma code_seg()
