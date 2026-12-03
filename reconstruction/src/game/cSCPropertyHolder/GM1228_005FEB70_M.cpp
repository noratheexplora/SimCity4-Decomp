//@@block 005FEB70
struct G65P_005FEB70 { unsigned k; int v; };
G65P_005FEB70 * __cdecl G65L_005FE940(G65P_005FEB70 *f, G65P_005FEB70 *l, G65P_005FEB70 *kk, unsigned k, int z);
struct G65C_005FEB70 { char pad[8]; G65P_005FEB70 *first; G65P_005FEB70 *last; int Get(unsigned k); };
#pragma code_seg(".text$005FEB70")
int G65C_005FEB70::Get(unsigned k)
{
    G65P_005FEB70 key;
    G65P_005FEB70 *e = last;
    key.v = 0;
    key.k = k;
    G65P_005FEB70 *p = G65L_005FE940(first, e, &key, (unsigned)(*(int * volatile*)&k), 0);
    if (p != e && p->k == k)
        return p->v;
    return 0;
}
#pragma code_seg()



