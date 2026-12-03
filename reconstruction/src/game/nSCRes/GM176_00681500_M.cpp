struct G176_V_00681500 { int d[6]; void Init_00680DE0(const G176_V_00681500 *v); };
struct G176_N_00681500 { int color; G176_N_00681500 *parent; G176_N_00681500 *left; G176_N_00681500 *right; G176_V_00681500 val; };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G176_Rebal_0040D5E0(G176_N_00681500 *z, G176_N_00681500 **root);
struct G176_C_00681500 { bool Less_004B5E10(const G176_V_00681500 *a, const G176_V_00681500 *b); };
struct G176_00681500 {
    G176_N_00681500 *head; int count; G176_C_00681500 cmp;
    void Ins(G176_N_00681500 **out, G176_N_00681500 *x, G176_N_00681500 *y, const G176_V_00681500 *v, int w);
};
#pragma code_seg(".text$00681500")
void G176_00681500::Ins(G176_N_00681500 **out, G176_N_00681500 *x, G176_N_00681500 *y, const G176_V_00681500 *v, int w)
{
    G176_N_00681500 *z;
    if (y == head || (w == 0 && (x != 0 || cmp.Less_004B5E10(v, &y->val)))) {
        z = (G176_N_00681500 *)G176_Alloc_0090CF54(0x28);
        G176_V_00681500 *p = &z->val;
        if (p) p->Init_00680DE0(v);
        y->left = z;
        if (y == head) {
            head->parent = z;
            head->right = z;
        } else if (y == head->left)
            head->left = z;
    } else {
        z = (G176_N_00681500 *)G176_Alloc_0090CF54(0x28);
        G176_V_00681500 *p = &z->val;
        if (p) p->Init_00680DE0(v);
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
