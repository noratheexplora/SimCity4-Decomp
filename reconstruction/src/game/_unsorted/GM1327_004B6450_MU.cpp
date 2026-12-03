//@@block 004B6450
void *__cdecl FUN_0090cf54_004B6450(unsigned);
struct G57_004B6450N_004B6450 { G57_004B6450N_004B6450 *next, *prev; char v[0x28]; };
struct G57_004B6450V_004B6450 { void F4b6030(int a); };
struct G57_004B6450It_004B6450 { G57_004B6450N_004B6450 *n; G57_004B6450It_004B6450(G57_004B6450N_004B6450 *p) : n(p) {} };
struct G57_004B6450_004B6450 { G57_004B6450It_004B6450 W004B6450(G57_004B6450It_004B6450 pos, int a); };
#pragma code_seg(".text$004B6450")
G57_004B6450It_004B6450 G57_004B6450_004B6450::W004B6450(G57_004B6450It_004B6450 pos, int a)
{
    G57_004B6450N_004B6450 *t = (G57_004B6450N_004B6450*)FUN_0090cf54_004B6450(0x30);
    G57_004B6450V_004B6450 *v = (G57_004B6450V_004B6450*)((char*)t + 8);
    if (v != 0)
    {
        v->F4b6030(a);
    }
    G57_004B6450N_004B6450 *n = pos.n;
    G57_004B6450N_004B6450 *p = n->prev;
    t->next = n;
    t->prev = p;
    p->next = t;
    n->prev = t;
    return t;
}
#pragma code_seg()





