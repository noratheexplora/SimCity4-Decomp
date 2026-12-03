extern char DAT_00a8281c;
struct G14T { virtual void v0(); };
struct G14C { char p[0xc4]; float f; bool F(int* t); };
#pragma code_seg(".text$00424CD0")
bool G14C::F(int* t) { int* vt = (int*)*t; int n = (int)f; ((void (__cdecl*)(int*, char*, int))vt[0x6c/4])(t, &DAT_00a8281c, n); return true; }
#pragma code_seg()
