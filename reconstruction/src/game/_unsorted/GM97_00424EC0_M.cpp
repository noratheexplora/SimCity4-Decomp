typedef unsigned int u32;
struct G97E_Rel_00424EC0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G97E_S_00424EC0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10();  virtual bool V11(void *p); virtual void x12(); virtual bool V13(void *p); virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9();  virtual bool V24(void *p); };
struct G97E_S2_00424EC0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12();  virtual bool V13(void *p); };
struct G97E_S3_00424EC0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();  virtual bool V24(void *p); };
struct G97E_5D1990_00424EC0 { virtual void vv0(); char ok; char pad[3]; G97E_S_00424EC0 *s; int Get(void *p); };
struct G97E_5D1A20_00424EC0 { virtual void vv0(); char ok; char pad[3]; G97E_S2_00424EC0 *s; int Get(void *p); };
struct G97E_5D1B10_00424EC0 { virtual void vv0(); char ok; char pad[3]; G97E_S3_00424EC0 *s; int Get(void *p); };
struct G97E_Pt_00424EC0 { int x, y; };
extern G97E_Rel_00424EC0 *DAT_00b46830;
struct G97E_004B9D60_00424EC0 { bool Key(u32 k, u32 f); };
bool __stdcall G97E_F505be0(u32 k, u32 f);
#pragma code_seg(".text$00424EC0")
int G97E_00424EC0(const G97E_Pt_00424EC0 *a, const G97E_Pt_00424EC0 *b)
{
    if (a->x == b->x && a->y == b->y) return 1;
    return 0;
}
#pragma code_seg()
