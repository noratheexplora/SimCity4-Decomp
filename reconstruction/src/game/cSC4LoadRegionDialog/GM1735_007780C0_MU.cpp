void *__cdecl FUN_005e55e0_007780C0(unsigned n);
struct G1735Tag80C0_007780C0 {};
inline void *operator new(unsigned int n, G1735Tag80C0_007780C0) { return FUN_005e55e0_007780C0(n); }
struct G1735Sub80C0_007780C0 { void Ctor_0090d957(); };
struct G1735V80C0_007780C0 { virtual void a0_007780C0(); virtual void AddRef(); virtual void Rel(); virtual void a3_007780C0(); virtual void a4_007780C0(); virtual int M14(int a); };
struct G1735R80C0_007780C0 { unsigned vp; unsigned vp2; unsigned s8; unsigned f0c, f10, f14, f18;
  G1735R80C0_007780C0() {
        vp = 0xa83524;
        ((G1735Sub80C0_007780C0 *)&vp2)->Ctor_0090d957();
        f0c = 0;
        f10 = 0x8a5ab1cc;
        f14 = 0x4a5ba0e7;
        f18 = 0x1000;
        vp = 0xab5380;
        vp2 = 0xab53ac;
  }
};
#pragma code_seg(".text$007780C0")
int FUN_007780C0_007780C0(int a)
{
    G1735Tag80C0_007780C0 t;
    G1735V80C0_007780C0 *o = (G1735V80C0_007780C0 *)new (t) G1735R80C0_007780C0;
    if (o) o->AddRef();
    int r = o->M14(a);
    o->Rel();
    return r;
}
#pragma code_seg()
