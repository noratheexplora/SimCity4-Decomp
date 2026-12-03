struct G77_T_006DAD50 { int **rows; };
struct G77_P_006DAD50 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual G77_T_006DAD50 *Tab(); };
struct G77_006DAD50 { char pad[0x34]; G77_P_006DAD50 *p; bool Is3(int row, int col); };
#pragma code_seg(".text$006DAD50")
bool G77_006DAD50::Is3(int row, int col){ return ((((unsigned char *)p->Tab()->rows[row * 3])[col]) & 3) == 3; }
#pragma code_seg()
