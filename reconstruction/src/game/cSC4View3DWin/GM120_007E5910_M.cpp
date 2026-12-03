#define D8(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d(); virtual void n##e(); virtual void n##f(); virtual void n##g(); virtual void n##h();
void *__cdecl G120_New_005E55E0(unsigned);
struct G120O_007E5910 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    G120O_007E5910 *Ctor_004D9430(unsigned a, unsigned b);
};
struct G120_007E5910 {
    D8(a) D8(b) D8(c)
    virtual void z0();
    virtual void Add(G120O_007E5910 *o, int k);
    void M(unsigned a, unsigned b);
};
#pragma code_seg(".text$007E5910")
void G120_007E5910::M(unsigned a, unsigned b)
{
    void *m = G120_New_005E55E0(0x130);
    G120O_007E5910 *o = m ? ((G120O_007E5910 *)m)->Ctor_004D9430(a, b) : 0;
    o->AddRef();
    Add(o, 2);
    o->Release();
}
#pragma code_seg()
