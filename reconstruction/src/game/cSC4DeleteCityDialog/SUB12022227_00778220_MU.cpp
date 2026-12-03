void *__cdecl G20NewArray_00778220(unsigned n);
struct G88Tag_00778220 {};
inline void *operator new(unsigned int n, G88Tag_00778220) { return G20NewArray_00778220(n); }
struct G88RefCount_00778220 { void Construct(); };      // 0x90d957
struct G88Dialog_00778220 {
    virtual void QI_00778220(); virtual void AddRef(); virtual void Release();
    virtual void s3_00778220(); virtual void s4_00778220(); virtual int DoModal(unsigned a);
};
struct G88DialogImpl_00778220 {
    unsigned vp; unsigned vp2; unsigned s8; unsigned f0c, f10, f14, f18;
    G88DialogImpl_00778220() {
        vp = 0xa83524;
        ((G88RefCount_00778220 *)&vp2)->Construct();
        vp2 = 0xab542c;
        f0c = 0;
        f10 = 0x8a5ab1d0;
        f14 = 0x8a5ab1d0;
        f18 = 0;
        vp = 0xab5400;
    }
};
#pragma code_seg(".text$00778220")
bool FUN_00778220_00778220(unsigned a)
{
    G88Tag_00778220 t;
    G88Dialog_00778220 *d = (G88Dialog_00778220 *)new (t) G88DialogImpl_00778220;
    if (d) d->AddRef();
    bool b = d->DoModal(a) != 0;
    d->Release();
    return b;
}
#pragma code_seg()
// submitted: exp-e; model claude-opus-5-5
