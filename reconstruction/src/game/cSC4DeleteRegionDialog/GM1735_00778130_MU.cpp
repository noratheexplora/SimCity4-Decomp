void *__cdecl FUN_005e55e0_00778130(unsigned n);
struct G1735Tag8130_00778130 {};
inline void *operator new(unsigned int n, G1735Tag8130_00778130) { return FUN_005e55e0_00778130(n); }
struct G1735Sub8130_00778130 { void Ctor_0090d957(); };
struct G1735V8130_00778130 { virtual void a0_00778130(); virtual void AddRef(); virtual void Rel(); virtual void a3_00778130(); virtual void a4_00778130(); virtual int M14(unsigned a); };
struct G1735R8130_00778130 { unsigned vp; unsigned vp2; unsigned s8; unsigned f0c, f10, f14, f18;
  G1735R8130_00778130() {
        vp = 0xa83524;
        ((G1735Sub8130_00778130 *)&vp2)->Ctor_0090d957();
        vp2 = 0xab53ec;
        f0c = 0;
        f10 = 0x8a5ab1ce;
        f14 = 0x6a5ba20c;
        f18 = 0;
        vp = 0xab53c0;
  }
};
#pragma code_seg(".text$00778130")
bool FUN_00778130_00778130(unsigned a)
{
    G1735Tag8130_00778130 t;
    G1735V8130_00778130 *o = (G1735V8130_00778130 *)new (t) G1735R8130_00778130;
    if (o) o->AddRef();
    bool b = o->M14(a) != 0;
    o->Rel();
    return b;
}
#pragma code_seg()
