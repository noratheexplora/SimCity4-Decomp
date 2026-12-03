struct G90N_0057F1D0 { G90N_0057F1D0 *next; };
struct G90L_0057F1D0 { G90N_0057F1D0 *head;
  unsigned size() const { unsigned n = 0; for (G90N_0057F1D0 *p = head->next; p != head; p = p->next) n++; return n; } };
struct G90I_0057F1D0 { virtual void v0(); virtual void AddRef(); virtual void Release(); char pad[0x38]; G90L_0057F1D0 lst; };
struct G90P_0057F1D0 { G90I_0057F1D0 *GetInst(); };
struct G90S_0057F1D0 { unsigned Count(); };
#pragma code_seg(".text$0057F1D0")
unsigned G90S_0057F1D0::Count()
{
    G90N_0057F1D0 *h = *(G90N_0057F1D0 **)((char*)this - 0x10);
    if (h->next == h) return 0;
    G90I_0057F1D0 *i = ((G90P_0057F1D0*)((char*)this - 0x24))->GetInst();
    if (i) i->AddRef();
    unsigned n = i->lst.size();
    if (i) i->Release();
    return n;
}
#pragma code_seg()
