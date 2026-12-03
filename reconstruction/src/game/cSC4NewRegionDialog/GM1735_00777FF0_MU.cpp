void *__cdecl FUN_005e55e0_00777FF0(unsigned n);
struct G1735Tag7FF0_00777FF0 {};
inline void *operator new(unsigned int n, G1735Tag7FF0_00777FF0) { return FUN_005e55e0_00777FF0(n); }
struct G1735Sub7FF0_00777FF0 { void Ctor_0090d957(); };
struct G1735V7FF0_00777FF0 { virtual void a0_00777FF0(); virtual void AddRef(); virtual void Rel(); virtual void a3_00777FF0(); virtual void a4_00777FF0(); virtual int M14(int a); };
struct G1735R7FF0_00777FF0 { unsigned vp; unsigned vp2; unsigned s8; unsigned f0c, f10, f14, f18;
  G1735R7FF0_00777FF0() {
        vp = 0xa83524;
        ((G1735Sub7FF0_00777FF0 *)&vp2)->Ctor_0090d957();
        f0c = 0;
        f10 = 0x8a5ab1cb;
        f14 = 0xea5ba0d1;
        f18 = 0x2000;
        vp = 0xab5340;
        vp2 = 0xab536c;
  }
};
#pragma code_seg(".text$00777FF0")
int FUN_00777FF0_00777FF0(int a)
{
    G1735Tag7FF0_00777FF0 t;
    G1735V7FF0_00777FF0 *o = (G1735V7FF0_00777FF0 *)new (t) G1735R7FF0_00777FF0;
    if (o) o->AddRef();
    int r = o->M14(a);
    o->Rel();
    return r;
}
#pragma code_seg()
