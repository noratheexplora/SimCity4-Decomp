struct GM55C_004A9F40 { double d[4]; };
struct GM55D_004A9F40 { GM55C_004A9F40* Get(int* k); };
struct GM55B_004A9F40 { char p[0x180]; GM55D_004A9F40 m; double f(int k); };
#pragma code_seg(".text$004A9F40")
double GM55B_004A9F40::f(int k) { return m.Get(&k)->d[3]; }
#pragma code_seg()
