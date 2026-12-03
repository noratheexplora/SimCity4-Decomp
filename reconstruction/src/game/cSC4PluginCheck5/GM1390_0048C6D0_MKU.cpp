//@@block 0048C6D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IAllocSvc_0048C6D0 { V1 V1 V1 virtual void* fC(unsigned n); virtual void f10(void* p); };
struct IFramework_0048C6D0 { V4 V1 virtual bool f14(unsigned a, unsigned b, void** out); };
IFramework_0048C6D0* RZGetFramework();
struct SvcTmp_0048C6D0 { void* p; __forceinline SvcTmp_0048C6D0() : p(0) {} ~SvcTmp_0048C6D0(); };
extern IAllocSvc_0048C6D0* g_alloc_b207e4_0048C6D0;
__forceinline IAllocSvc_0048C6D0* GetAlloc_0048C6D0()
{
    if (!g_alloc_b207e4_0048C6D0) {
        SvcTmp_0048C6D0 t;
        IFramework_0048C6D0* fw = RZGetFramework();
        if (fw) fw->f14(0x3ae4bea3, 0x3ae4beab, &t.p);
        g_alloc_b207e4_0048C6D0 = (IAllocSvc_0048C6D0*)t.p;
    }
    return g_alloc_b207e4_0048C6D0;
}
struct LNode_0048C6D0 { LNode_0048C6D0* next; LNode_0048C6D0* prev; void* data; };
struct OccList5_0048C6D0 {
    LNode_0048C6D0* head;
    __forceinline OccList5_0048C6D0() { head = 0; LNode_0048C6D0* n = (LNode_0048C6D0*)GetAlloc_0048C6D0()->fC(0xc); n->next = n; n->prev = n; head = n; }
    void clear();
    __forceinline ~OccList5_0048C6D0() { clear(); LNode_0048C6D0* h = head; GetAlloc_0048C6D0()->f10(h); }
};
void __cdecl FUN_0090cf63_0048C6D0(void*);
struct PairRet5_0048C6D0 { void* it; void* ht; bool ok; PairRet5_0048C6D0(); };
struct HashSet5_0048C6D0 {
    char hf[4]; unsigned* b; unsigned* e; unsigned* c; unsigned num;
    __forceinline HashSet5_0048C6D0(unsigned n) { b = 0; e = 0; c = 0; num = 0; init(n); }
    void init(unsigned n);
    void clear();
    void resize(unsigned n);
    PairRet5_0048C6D0 insert_unique_noresize(const unsigned& v);
    __forceinline PairRet5_0048C6D0 insert(const unsigned& v) { resize(num + 1); return insert_unique_noresize(v); }
    __forceinline ~HashSet5_0048C6D0() { clear(); if (b) FUN_0090cf63_0048C6D0(b); }
};
struct IOcc5_0048C6D0 { V1 V1 virtual void Release(); V1 V1 V1 virtual void* f18(); };
struct R5_0048C6D0 { char pad[0xc]; int a; int b; void Set(int x, int y) { a = x; b = y; } };
struct IOM5_0048C6D0 { V16 V16 V4 V1 V1 virtual void f98(OccList5_0048C6D0* l, int x, int y, R5_0048C6D0* r, int n); };
struct cSC4MissingPluginPacksDialog_0048C6D0 {
    virtual void v0_0048C6D0(); virtual void AddRef(); virtual void Release();
    long m4_0048C6D0;
    __forceinline cSC4MissingPluginPacksDialog_0048C6D0() : m4_0048C6D0(0) {}
    bool DoDialog(HashSet5_0048C6D0* s);
};
struct DlgRef_0048C6D0 {
    cSC4MissingPluginPacksDialog_0048C6D0* p;
    __forceinline DlgRef_0048C6D0(cSC4MissingPluginPacksDialog_0048C6D0* x) : p(x) { if (p) p->AddRef(); }
    __forceinline ~DlgRef_0048C6D0() { if (p) p->Release(); }
};
bool GetPropertyValue_0048C6D0(void* holder, unsigned id, unsigned* out);
bool SC4GetPopupModalDialogsEnabled_0048C6D0();
extern R5_0048C6D0* g_view_b43dd8_0048C6D0;
extern IOM5_0048C6D0* g_om_b43d0c_0048C6D0;
struct cSC4PluginCheck5_0048C6D0 { char pad[0x10]; R5_0048C6D0* m10; bool Check(); };
#pragma code_seg(".text$0048C6D0")
bool cSC4PluginCheck5_0048C6D0::Check()
{
    bool ok;
    ok = true;
    unsigned v;
    HashSet5_0048C6D0 set(100);
    R5_0048C6D0* g = g_view_b43dd8_0048C6D0;
    if (g)
    {
        m10->Set(g->a, g->b);
    }
    IOM5_0048C6D0* om = g_om_b43d0c_0048C6D0;
    if (!om)
    {
        return false;
    }
    OccList5_0048C6D0 list;
    int a_106 = -1;
    om->f98(&list, 0, 0, m10, a_106);
    LNode_0048C6D0* c_27 = list.head;
    for (LNode_0048C6D0* n = c_27->next; n != c_27; n = n->next)
    {
        IOcc5_0048C6D0* o = (IOcc5_0048C6D0*)n->data;
        if (GetPropertyValue_0048C6D0(o->f18(), 0x6a871b82, &v))
        {
            set.insert(v);
        }
        o->Release();
    }
    if (set.num)
    {
        if (SC4GetPopupModalDialogsEnabled_0048C6D0())
        {
            DlgRef_0048C6D0 d(new cSC4MissingPluginPacksDialog_0048C6D0);
            ok = d.p->DoDialog(&set);
        }
    }
    return ok;
}
#pragma code_seg()





