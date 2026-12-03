struct G287_M_0058D9A0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void SetId(unsigned id);
    G287_M_0058D9A0* Ctor_009134d6();
};
struct G287_Q_0058D9A0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Post(G287_M_0058D9A0* m, int a);
};
extern G287_Q_0058D9A0* g_287q;
void* __cdecl GlobalHeapAlloc_009133da(int n);
#pragma code_seg(".text$0058D9A0")
void G287_f()
{
    G287_Q_0058D9A0* q = g_287q;
    if (q) {
        void* b = GlobalHeapAlloc_009133da(0x2c);
        G287_M_0058D9A0* m = b ? ((G287_M_0058D9A0*)b)->Ctor_009134d6() : 0;
        m->SetId(0x697d01ed);
        q->Post(m, 0);
    }
}
#pragma code_seg()
