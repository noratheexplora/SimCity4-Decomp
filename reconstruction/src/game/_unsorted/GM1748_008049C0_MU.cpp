extern "C" void __cdecl F5e5620_008049C0(void *p);
struct G1748X_8049C0_008049C0 { void F8090e0(); };
struct G1748E_8049C0_008049C0 { G1748X_8049C0_008049C0 *p; int pad[4]; ~G1748E_8049C0_008049C0() { if (p) p->F8090e0(); } };
struct G1748T_8049C0_008049C0 {
    unsigned short a, rc; int pad[3];
    G1748E_8049C0_008049C0 e[2];
    static void operator delete(void *p) { F5e5620_008049C0(p); }
};
#pragma code_seg(".text$008049C0")
void G1748Rel_8049C0_008049C0(G1748T_8049C0_008049C0 **first, G1748T_8049C0_008049C0 **last)
{
    for (; first != last; ++first)
    {
        G1748T_8049C0_008049C0 *o = *first;
        if (o)
        {
            if (o->rc > 1)
                o->rc--;
            else
                delete o;
        }
    }
}
#pragma code_seg()
