struct G58I_005E86B0 { virtual void s0(); virtual void s1(); virtual void Release(); };
struct G58_005E86B0 { int a; G58I_005E86B0 *p; bool F005E8510(); bool Run(); };
#pragma code_seg(".text$005E86B0")
bool G58_005E86B0::Run() { F005E8510(); if (p) { G58I_005E86B0 *q = p; p = 0; q->Release(); } return true; }
#pragma code_seg()
