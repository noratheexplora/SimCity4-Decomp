struct G66I_N_005A12E0 { int color; G66I_N_005A12E0* parent; G66I_N_005A12E0* left; G66I_N_005A12E0* right; int key[4]; };
bool __cdecl G66I_Less_005A12E0(const void* a, const void* b);
struct G66I_0_005A12E0 {
    G66I_N_005A12E0* head;
    G66I_N_005A12E0* F(const void* k);
};
#pragma code_seg(".text$005A12E0")
G66I_N_005A12E0* G66I_0_005A12E0::F(const void* k)
{
    G66I_N_005A12E0* y = head;
    G66I_N_005A12E0* x = y->parent;
    G66I_N_005A12E0* r = y;
    while (x)
    {
        if (!G66I_Less_005A12E0(&x->key, k))
        {
            r = x;
            x = x->left;
        }
        else
        {
            x = x->right;
        }
    }
    G66I_N_005A12E0* r_15 = r;
    if (r == y || G66I_Less_005A12E0(k, &r->key))
    {
        r_15 = y;
    }
    return r_15;
}
#pragma code_seg()
