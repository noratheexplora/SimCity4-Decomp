struct G197O_00442200 { virtual void d0(); virtual void AddRef(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void M14(unsigned v); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void M2C(int v); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void M40(int v); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void M54(int v); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void M6C(void* v); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void M84(void* v); };
struct G197O_00442200;
struct G197S_00442200 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void M1C(G197O_00442200* o, void* x); };
struct G197M_00442200 { G197O_00442200 *Ctor_009134D6(); };
void *__cdecl G197New_009133DA(unsigned n);
extern G197S_00442200 *DAT_00b43ccc;
struct G197W_00442200 {
    char pad[0xc]; char x;
    void F(int a, int b, int c, void* d, void* e);
};
#pragma code_seg(".text$00442200")
void G197W_00442200::F(int a, int b, int c, void* d, void* e)
{
    void *m = G197New_009133DA(0x2c);
    G197O_00442200 *o = m ? ((G197M_00442200 *)m)->Ctor_009134D6() : 0;
    if (o) o->AddRef();
    o->M14(0x4c05a5e6);
    o->M2C(a);
    o->M40(b);
    o->M54(c);
    o->M6C(d);
    o->M84(e);
    DAT_00b43ccc->M1C(o, this ? &x : 0);
    o->Release();
}
#pragma code_seg()
