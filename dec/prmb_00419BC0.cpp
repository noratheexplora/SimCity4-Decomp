// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AdvisorSystem_00a82a70_VT {        // vtable 00a82a70, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4AdvisorSystem_00a82a88_VT {        // vtable 00a82a88, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AdvisorSystem_00a82ac8_VT {        // vtable 00a82ac8, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddAdvisor(int);   // +0x14
    virtual int RemoveAdvisor(int);   // +0x18
    virtual int GetAdvisor(int);   // +0x1c
    virtual int GetAdvisors();   // +0x20
    virtual int GetTextTitle();   // +0x24
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x28
    virtual int DoLink(int);   // +0x2c
    virtual int SetGlobalValue(int, int);   // +0x30
    virtual int SetGlobalValue_13(int, int, int);   // +0x34
    virtual int SetLocalValue(int, int, int, int);   // +0x38
    virtual int PushEvent(int, int);   // +0x3c
    virtual int SubscribeToEvent(int, int);   // +0x40
    virtual int UnsubscribeFromEvent(int, int);   // +0x44
    virtual int PushContextAdvice(int);   // +0x48
    virtual int PopContextAdvice();   // +0x4c
    virtual int GetContextAdvice();   // +0x50
    virtual int GetAdvicePopupPriorityThreshold();   // +0x54
    virtual int GetDataTag(int);   // +0x58
    virtual int GetCrimeGrid();   // +0x5c
    virtual int startAdvisorWindow();   // +0x60
    virtual int slot25();   // +0x64
    virtual int HideAdvisorWindow();   // +0x68
    virtual int slot27();   // +0x6c
    virtual int IsAdvisorWindowVisible();   // +0x70
};
struct cISC4AdvisorSystem_VT {        // interface of cSC4AdvisorSystem, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddAdvisor(int);   // +0x14
    virtual int RemoveAdvisor(int);   // +0x18
    virtual int GetAdvisor(int);   // +0x1c
    virtual int GetAdvisors();   // +0x20
    virtual int GetTextTitle();   // +0x24
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x28
    virtual int DoLink(int);   // +0x2c
    virtual int SetGlobalValue(int, int);   // +0x30
    virtual int SetGlobalValue_13(int, int, int);   // +0x34
    virtual int SetLocalValue(int, int, int, int);   // +0x38
    virtual int PushEvent(int, int);   // +0x3c
    virtual int SubscribeToEvent(int, int);   // +0x40
    virtual int UnsubscribeFromEvent(int, int);   // +0x44
    virtual int PushContextAdvice(int);   // +0x48
    virtual int PopContextAdvice();   // +0x4c
    virtual int GetContextAdvice();   // +0x50
    virtual int GetAdvicePopupPriorityThreshold();   // +0x54
    virtual int GetDataTag(int);   // +0x58
    virtual int GetCrimeGrid();   // +0x5c
    virtual int startAdvisorWindow();   // +0x60
    virtual int slot25();   // +0x64
    virtual int HideAdvisorWindow();   // +0x68
    virtual int slot27();   // +0x6c
    virtual int IsAdvisorWindowVisible();   // +0x70
};
// ---- end generated types ----
//@@block 00419BC0
void __cdecl g868b_free(void* p);
struct g868b_tag { int _pad_prm[1]; };
struct g868b_INode { int c; g868b_INode* p; g868b_INode* l; g868b_INode* r; unsigned key; };
struct g868b_ITree { g868b_INode* hdr; int count; };
struct g868b_ONode { int c; g868b_ONode* p; g868b_ONode* l; g868b_ONode* r; long key; g868b_ITree inner; };
struct g868b_OIter { g868b_ONode* n; g868b_OIter(g868b_ONode* x) : n(x) {} g868b_OIter(const g868b_OIter& o) : n(o.n) {} };
struct g868b_OTree { g868b_ONode* hdr; bool erase(g868b_OIter it); };
struct g868b_ANode { int c; void* p; void* l; void* r; long key; unsigned adv; };
struct g868b_AIter { g868b_ANode* n; g868b_AIter() {} g868b_AIter(const g868b_AIter& o) : n(o.n) {} };
struct g868b_ATree { g868b_ANode* hdr; g868b_AIter find(const long& k); bool erase(g868b_AIter it); };
struct g868b_Pair { g868b_ONode* a; g868b_INode* b; };
struct g868b_Vec { g868b_Pair* s; g868b_Pair* f; g868b_Pair* e; long ovf(g868b_Pair* pos, const g868b_Pair& x, const g868b_tag& t, unsigned n, bool atend); };
g868b_INode* __cdecl g868b_rebal(g868b_INode* z, g868b_INode*& root, g868b_INode*& lm, g868b_INode*& rm);
void __cdecl g868b_notify(int a, unsigned b);
struct g868b_Sys {
  char pad0[0x4b]; g868b_ATree adv; char pad1[0x68 - 0x50]; g868b_OTree outer;
  unsigned char RemoveAdvisor(long id);
};
#pragma code_seg(".text$00419BC0")
unsigned char g868b_Sys::RemoveAdvisor(long id)
{
    unsigned a;
    g868b_AIter it = adv.find(id);
    if (it.n != adv.hdr)
    {
        g868b_INode *x;
        a = it.n->adv;
        g868b_notify(0, 0x8a09fa69);
        g868b_Vec v;
        g868b_ONode* n = outer.hdr->l;
        v.s = 0;
        g868b_Pair* c_4 = v.f;
        (c_4) = 0;
        (*(g868b_Pair* volatile*)&v.e) = 0;
        if (n != outer.hdr)
        {
            g868b_tag tg;
            do
            {
                g868b_INode* h = n->inner.hdr;
                g868b_INode* y = h;
                if (y == n->inner.hdr)
                {
                    y = h;
                }
                x = h->p;
                while (x != 0)
                {
                    if (x->key >= a)
                    {
                        y = x;
                        x = x->l;
                    }
                    else
                    {
                        x = x->r;
                    }
                }
                if (a < y->key)
                {
                    y = h;
                }
                if (y != n->inner.hdr)
                {
                    g868b_Pair pr;
                    pr.a = n;
                    pr.b = y;
                    if ((c_4) != v.e)
                    {
                        if ((c_4))
                        {
                            *(c_4) = pr;
                        }
                        ++(c_4);
                    }
                    else
                    {
                        g868b_Pair c_261 = pr;
                        v.ovf((c_4), c_261, tg, 1, true);
                    }
                }
                if (n->r != 0)
                {
                    while (n->l)
                    {
                        n = n->l;
                    }
                    g868b_ONode* n_ip557 = n->r;
                }
                else
                {
                    if (n == n->p->r)
                    {
                        do
                        {
                            n = n->p;
                            g868b_ONode* q_ip627 = n->p->p;
                        }
                        while (n == n->p->r);
                    }
                    if (n->p != n->r)
                    {
                        g868b_ONode* n_ip576 = n->p;
                    }
                }
            }
            while (n != outer.hdr);
        }
        g868b_Pair* c_104 = *(g868b_Pair* volatile*)&v.f;
        {
            g868b_Pair* p = (c_104);
            while (v.s != p)
            {
                g868b_ITree& t = p[-1].a->inner;
                g868b_INode* a_4 = p[-1].b;
                g868b_INode* z = g868b_rebal(a_4, t.hdr->p, t.hdr->l, t.hdr->r);
                g868b_INode* c_272 = *(g868b_INode* volatile*)&z;
                if (0 != c_272)
                {
                    g868b_free(c_272);
                }
                if (--t.count == 0)
                {
                    g868b_OIter a_475 = g868b_OIter(p[-1].a);
                    outer.erase(a_475);
                }
                --p;
            }
        }
        return true;
        adv.erase(it);
        if (v.s)
        {
            g868b_free(v.s);
        }
    }
    return false;
}
#pragma code_seg()
