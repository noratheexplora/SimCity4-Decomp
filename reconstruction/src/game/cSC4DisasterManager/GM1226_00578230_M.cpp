//@@block 00578230
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterManager_VT {        // vtable 00a9e334, 12 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int AddInstanceToList(int);   // +0x20
    virtual int RemoveInstanceFromList(int);   // +0x24
    virtual int GetActiveInstanceCount();   // +0x28
    virtual int GetInstances();   // +0x2c
};
// ---- end generated types ----
struct G80O_00578230 { virtual void o0(); virtual void AddRef(); };
struct G80N_00578230 { G80N_00578230 *next; G80N_00578230 *prev; G80O_00578230 *val; };
void *__cdecl G80New_0090CF54(unsigned n);
static bool Has_00578230(G80N_00578230 *h, G80O_00578230 *p) {
    G80N_00578230 *f = h->next;
    while (f != h && f->val != p) f = f->next;
    return f != h;
}
struct G80X_00578230 {
  char pad[0xc]; G80N_00578230 *lb; bool useA; char pad2[3]; G80N_00578230 *la;
  void Add(G80O_00578230 *p);
  void PushB(G80O_00578230 *p) {
    G80N_00578230 *hh = lb;
    G80N_00578230 *n = (G80N_00578230 *)G80New_0090CF54(0xc);
    G80O_00578230 **s = &n->val;
    if (s) *s = p;
    G80N_00578230 *t = hh->prev;
    n->prev = t;
    n->next = hh;
    t->next = n;
    hh->prev = n;
  }
};
#include <list>
#include <algorithm>
struct G80L_00578230 {
  char pad[0xc]; std::list<G80O_00578230 *> lb; bool useA; std::list<G80O_00578230 *> la;
  void Add(G80O_00578230 *p);
};
#pragma code_seg(".text$00578230")
void G80L_00578230::Add(G80O_00578230 *p)
{
    if (useA)
    {
        la.push_back(p);
    }
    else
    {
        if (std::find(lb.begin(), lb.end(), p) == lb.end())
        {
            lb.push_back(p);
            p->AddRef();
        }
    }
}
#pragma code_seg()




