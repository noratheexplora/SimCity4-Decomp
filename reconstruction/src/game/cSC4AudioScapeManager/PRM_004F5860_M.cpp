struct G71_K_004F5860 { int id; };
struct G71_N2_004F5860 { G71_N2_004F5860 *next; int pv; G71_K_004F5860 *k; };
struct G71_E_004F5860 { char pad[0x24]; G71_N2_004F5860 *l; };
struct G71_N1_004F5860 { G71_N1_004F5860 *next; int pv; G71_E_004F5860 *e; };
struct G71_O_004F5860 { char pad[0x1c]; G71_N1_004F5860 *l; };
#pragma code_seg(".text$004F5860")
bool __stdcall G71_004F5860(G71_O_004F5860 *o, int id)
{
    G71_N1_004F5860 *h = o->l;
    for (G71_N1_004F5860 *n = h->next; n != h; n = n->next)
    {
        G71_E_004F5860 * c_34 = *(G71_E_004F5860 * volatile*)&n->e;
        G71_N2_004F5860 *h2 = c_34->l;
        G71_N2_004F5860 *m = h2->next;
        while (m != h2)
        {
            if (m->k->id == id)
            {
                return false;
            }
            m = m->next;
        }
    }
    return true;
}
#pragma code_seg()
