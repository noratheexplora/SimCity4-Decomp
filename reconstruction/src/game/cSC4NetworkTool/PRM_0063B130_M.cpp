struct G141P_0063B130 { int x, y; };
struct G141R_0063B130 { char pad[0x4c]; G141P_0063B130* b; G141P_0063B130* e; };
struct G141M_0063B130 { G141R_0063B130& Get(unsigned* k); };
struct G141C_0063B130 { char pad[0x52]; char flag; };
struct G141A_0063B130 { unsigned k; int dx, dy; };
extern G141M_0063B130 DAT_00b452b0;
struct G141T_0063B130 {
    G141C_0063B130* Cell(unsigned key);
    void Mark(G141A_0063B130* a, char f);
};
#pragma code_seg(".text$0063B130")
void G141T_0063B130::Mark(G141A_0063B130* a, char f)
{
    unsigned key = a->k;
    G141R_0063B130& r = DAT_00b452b0.Get(&key);
    G141P_0063B130* p = r.b;
    G141P_0063B130* e = r.e;
    while (p != e)
    {
        unsigned a_1 = (p->y + a->dy << 16) + p->x + a->dx;
        G141C_0063B130* c = Cell(a_1);
        if (c)
        {
            c->flag = f;
        }
        ++p;
    }
}
#pragma code_seg()
