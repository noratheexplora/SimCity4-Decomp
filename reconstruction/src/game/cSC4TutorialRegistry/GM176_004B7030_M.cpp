struct G176_V_004B7030 { int d[6]; void Init_004B6AA0(const G176_V_004B7030 *v); };
struct G176_N_004B7030 { int color; G176_N_004B7030 *parent; G176_N_004B7030 *left; G176_N_004B7030 *right; G176_V_004B7030 val; };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G176_Rebal_0040D5E0(G176_N_004B7030 *z, G176_N_004B7030 **root);
struct G176_C_004B7030 { bool Less_004B5E10(const G176_V_004B7030 *a, const G176_V_004B7030 *b); };
struct G176_004B7030 {
    G176_N_004B7030 *head; int count; G176_C_004B7030 cmp;
    void Ins(G176_N_004B7030 **out, G176_N_004B7030 *x, G176_N_004B7030 *y, const G176_V_004B7030 *v, int w);
};
#pragma code_seg(".text$004B7030")
void G176_004B7030::Ins(G176_N_004B7030 **out, G176_N_004B7030 *x, G176_N_004B7030 *y, const G176_V_004B7030 *v, int w)
{
    G176_N_004B7030 *z;
    if (y == head || (w == 0 && (x != 0 || cmp.Less_004B5E10(v, &y->val)))) {
        z = (G176_N_004B7030 *)G176_Alloc_0090CF54(0x28);
        G176_V_004B7030 *p = &z->val;
        if (p) p->Init_004B6AA0(v);
        y->left = z;
        if (y == head) {
            head->parent = z;
            head->right = z;
        } else if (y == head->left)
            head->left = z;
    } else {
        z = (G176_N_004B7030 *)G176_Alloc_0090CF54(0x28);
        G176_V_004B7030 *p = &z->val;
        if (p) p->Init_004B6AA0(v);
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
