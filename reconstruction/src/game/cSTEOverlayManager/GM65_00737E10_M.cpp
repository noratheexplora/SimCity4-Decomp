struct G65R_00737E10 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct G65B_00737E10 { void Fin(); };
struct G65E_00737E10 { char pad[0xac]; G65B_00737E10 *b; G65R_00737E10 *r; };
#pragma code_seg(".text$00737E10")
void __cdecl F00737E10(G65E_00737E10 *p, G65E_00737E10 *e)
{
    for (; p != e; ++p) {
        G65R_00737E10 *r = p->r;
        if (r) r->Release();
        if (p->b) p->b->Fin();
    }
}
#pragma code_seg()
