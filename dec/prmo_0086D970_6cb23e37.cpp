template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G20Lot { virtual void d1_a(); virtual void d2_a(); virtual void d3_a(); virtual void d4_a(); virtual void d5_a(); virtual void d6_a(); virtual void d7_a(); virtual void d8_a(); virtual void d9_a(); virtual void d10_a(); virtual void d11_a(); virtual void d12_a(); virtual void d13_a();  virtual void SetFlag(int c); char pad[0x79 - 4]; signed char flag; void PostCityInit(); };
struct G20Pol { virtual void d1_a(); virtual void d2_a(); virtual void d3_a(); virtual void d4_a(); virtual void d5_a(); virtual void d6_a(); virtual void d7_a(); virtual void d8_a(); virtual void d9_a(); virtual void d10_a(); virtual void d11_a(); virtual void d12_a(); virtual void d13_a(); virtual void d14_a(); virtual void d15_a(); virtual void d16_a(); virtual void d17_a(); virtual void d18_a(); virtual void d19_a(); virtual void d20_a(); virtual void d21_a(); virtual void d22_a(); virtual void d23_a(); virtual void d24_a(); virtual void d25_a(); virtual void d26_a(); virtual void d27_a(); virtual void d28_a(); virtual void d29_a(); virtual void d30_a(); virtual void d31_a(); virtual void d32_a(); virtual void d33_a(); virtual void d34_a(); virtual void d35_a(); virtual void d36_a(); virtual void d37_a(); virtual void d38_a(); virtual void d39_a(); virtual void d40_a(); virtual void d41_a(); virtual void d42_a(); virtual void d43_a(); virtual void d44_a(); virtual void d45_a(); virtual void d46_a(); virtual void d47_a(); virtual void d48_a(); virtual void d49_a(); virtual void d50_a(); virtual void d51_a(); virtual void d52_a();  virtual void Query(unsigned iid, void *a, int *b); void GetCap(void *a, int *b); };
struct G20Str { char pad[4]; W_prmw<int> begin; int end; };
struct G20Obj { char pad[8]; G20Str s; };
struct G20Url { void F00823a90(int a, G20Str *s); void Change(int a, G20Obj *p); };
struct G20Ctl { bool F005fb100(unsigned id, void **ppv); void F004bdf00(); unsigned char QI(unsigned id, void **ppv); };
struct G20Rc { int l, t, r, b; };
struct G20Path { char pad[0x18]; G20Rc rc; void SetStartRect(int a, char b, unsigned char c, int d); };
struct G20Sp { virtual void d1_a(); virtual void d2_a();  virtual void Rel(); };
struct G20Scr { char pad[0x109]; G20Sp *sp; bool F0099bc31(); void F0099d2fe(); unsigned char Shutdown(); };
struct G20Chan { char pad[0xc8]; unsigned a; char pad2[0x30]; int (*fn)(int); char pad3[16]; };
extern G20Chan *DAT_00b50900;
struct G20Svc { virtual void d1_a(); virtual void d2_a(); virtual void d3_a(); virtual void d4_a(); virtual void d5_a(); virtual void d6_a(); virtual void d7_a();  virtual void S7(int x); virtual void d1_b(); virtual void d2_b(); virtual void d3_b(); virtual void d4_b(); virtual void d5_b(); virtual void d6_b(); virtual void d7_b(); virtual void d8_b(); virtual void d9_b(); virtual void d10_b();  virtual char S18(); };
struct G20Sys { bool SetID(G20Svc *s); };
#pragma code_seg(".text$0086D970")
int G20GetCurFrame(int i)
{
    G20Chan *c;
    {
        int a_223 = ((c->a));
        G20Chan * c_132 = DAT_00b50900;
        c = &DAT_00b50900[i];
        return c->fn(a_223);
    }
    G20Chan * c_109 = DAT_00b50900;
    i = (int)(DAT_00b50900);
}
#pragma code_seg()
