struct G113V_0048A3F0_0048A3F0 { void *p; };
struct G113N_0048A3F0_0048A3F0 { int color; G113N_0048A3F0_0048A3F0 *parent, *left, *right; int key; G113V_0048A3F0_0048A3F0 *val; };
G113N_0048A3F0_0048A3F0 *__cdecl G113E_0040DAF0_0048A3F0(G113N_0048A3F0_0048A3F0 *z, G113N_0048A3F0_0048A3F0 *&root, G113N_0048A3F0_0048A3F0 *&l, G113N_0048A3F0_0048A3F0 *&r);
void __cdecl G113F_0090CF63_0048A3F0(void *p);
void __cdecl G113D_005E5620_0048A3F0(void *p);
struct G113It_0048A3F0_0048A3F0 { G113N_0048A3F0_0048A3F0 *n; };
struct G113T_0048A3F0_0048A3F0 {
    G113N_0048A3F0_0048A3F0 *head; int count;
    G113It_0048A3F0_0048A3F0 find(const int &k);
};
struct G113S_0048A3F0_0048A3F0 {
    char pad[0x20]; G113T_0048A3F0_0048A3F0 t;
    void Unreg(int key);
};
#pragma code_seg(".text$0048A3F0")
void G113S_0048A3F0_0048A3F0::Unreg(int key)
{
    G113T_0048A3F0_0048A3F0 *tp = &t;
    G113N_0048A3F0_0048A3F0 *x;
    {
        G113It_0048A3F0_0048A3F0 it = tp->find(key);
        x = it.n;
    }
    if (x != tp->head)
    {
        G113V_0048A3F0_0048A3F0 *v = x->val;
        if (v)
        {
            if (v->p)
                G113F_0090CF63_0048A3F0(v->p);
            G113D_005E5620_0048A3F0(v);
        }
        G113N_0048A3F0_0048A3F0 *r = G113E_0040DAF0_0048A3F0(x, tp->head->parent, tp->head->left, tp->head->right);
        if (r)
            G113F_0090CF63_0048A3F0(r);
        tp->count--;
    }
}
#pragma code_seg()
