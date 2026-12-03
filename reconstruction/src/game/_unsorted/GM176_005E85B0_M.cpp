struct G176_V_005E85B0 { int d[12]; void Init_005E7C50(const G176_V_005E85B0 *v); };
struct G176_N_005E85B0 { int color; G176_N_005E85B0 *parent; G176_N_005E85B0 *left; G176_N_005E85B0 *right; G176_V_005E85B0 val; };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G176_Rebal_0040D5E0(G176_N_005E85B0 *z, G176_N_005E85B0 **root);
struct G176_C_005E85B0 { bool Less_004B5E10(const G176_V_005E85B0 *a, const G176_V_005E85B0 *b); };
struct G176_005E85B0 {
    G176_N_005E85B0 *head; int count; G176_C_005E85B0 cmp;
    void Ins(G176_N_005E85B0 **out, G176_N_005E85B0 *x, G176_N_005E85B0 *y, const G176_V_005E85B0 *v, int w);
};
#pragma code_seg(".text$005E85B0")
void G176_005E85B0::Ins(G176_N_005E85B0 **out, G176_N_005E85B0 *x, G176_N_005E85B0 *y, const G176_V_005E85B0 *v, int w)
{
    G176_N_005E85B0 *z;
    if (y == head || (w == 0 && (x != 0 || cmp.Less_004B5E10(v, &y->val)))) {
        z = (G176_N_005E85B0 *)G176_Alloc_0090CF54(0x40);
        G176_V_005E85B0 *p = &z->val;
        if (p) p->Init_005E7C50(v);
        y->left = z;
        if (y == head) {
            head->parent = z;
            head->right = z;
        } else if (y == head->left)
            head->left = z;
    } else {
        z = (G176_N_005E85B0 *)G176_Alloc_0090CF54(0x40);
        G176_V_005E85B0 *p = &z->val;
        if (p) p->Init_005E7C50(v);
        y->right = z;
        if (y == head->right)
            head->right = z;
    }
    z->parent = y;
    z->left = 0;
    z->right = 0;
    G176_Rebal_0040D5E0(z, &head->parent);
    count++;
    *out = z;
}
#pragma code_seg()
