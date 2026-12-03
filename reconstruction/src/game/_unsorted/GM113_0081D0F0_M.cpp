extern char DAT_00a80810[];
void __cdecl G113F_0090CF63(void *);
struct G113B_0081D0F0 { void *b; ~G113B_0081D0F0() { if (b) G113F_0090CF63(b); } };
struct G113S_0081D0F0 {
    char *a; G113B_0081D0F0 bb; int c[3];
    ~G113S_0081D0F0() { a = DAT_00a80810; }
};
struct G113N_0081D0F0 {
    char pad[8]; G113N_0081D0F0 *left; G113N_0081D0F0 *right;
    G113S_0081D0F0 k; G113S_0081D0F0 v;
};
struct G113T_0081D0F0 {
    void Erase(G113N_0081D0F0 *x);
};
#pragma code_seg(".text$0081D0F0")
void G113T_0081D0F0::Erase(G113N_0081D0F0 *x)
{
    while (x) {
        Erase(x->right);
        G113N_0081D0F0 *y = x->left;
        x->v.~G113S_0081D0F0();
        x->k.~G113S_0081D0F0();
        G113F_0090CF63(x);
        x = y;
    }
}
#pragma code_seg()
