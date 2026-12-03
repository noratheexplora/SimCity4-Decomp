struct G179_Sv_004C5D70 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual unsigned short Q(int a, int b); };
struct G179_Ho_004C5D70 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual G179_Sv_004C5D70* Get(int n); };
struct G179_P8_004C5D70 { float Conv(float f); };
struct G179_O2_004C5D70 { int pad[2]; G179_P8_004C5D70* p8; };
struct G179_Ob_004C5D70 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void Range(int a, int* lo, int* hi);
    char pad[0x4c]; G179_O2_004C5D70* o2; };
extern G179_Ho_004C5D70* DAT_00b43d9c;
#pragma code_seg(".text$004C5D70")
int G179_F_004C5D70(G179_Ob_004C5D70* o, int a, int b, int* out)
{
 int lo, hi; o->Range(1, &lo, &hi); int v = 0;
if (o->o2->p8) { unsigned short w = DAT_00b43d9c->Get(2)->Q(a, b); G179_O2_004C5D70* q = o->o2; v = (int)q->p8->Conv((float)w); }
 if (v < lo) { *out = -v; return 2; }
 if (v >= hi) { *out = v / 2; return 0; }
 *out = 0; return 1;
}
#pragma code_seg()
