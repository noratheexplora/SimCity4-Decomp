struct G125EL_006A2640 { int a, b, c, d, e; };
struct G125P_006A2640 { unsigned long first; G125EL_006A2640 second; };
struct G125N_006A2640 { char hdr[0x10]; G125P_006A2640 v; };
void *G125Alloc_006A2640(unsigned);
struct G125T_006A2640 {
    G125N_006A2640 *F(const G125P_006A2640 &x);
};
#pragma code_seg(".text$006A2640")
G125N_006A2640 *G125T_006A2640::F(const G125P_006A2640 &x)
{
    G125N_006A2640 *n = (G125N_006A2640 *)G125Alloc_006A2640(0x28);
    G125P_006A2640 *p = &n->v;
    if (p) {
        p->first = x.first;
        p->second = x.second;
    }
    return n;
}
#pragma code_seg()
