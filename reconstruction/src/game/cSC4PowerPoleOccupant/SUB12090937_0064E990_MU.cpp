extern void *op_new_90cf54_0064E990(unsigned);
struct LNode64_0064E990 { LNode64_0064E990 *next, *prev; int v; };
struct List64_0064E990
{
    LNode64_0064E990 *node;
    List64_0064E990()
    {
        LNode64_0064E990 *n = (LNode64_0064E990 *)op_new_90cf54_0064E990(12);
        n->next = n;
        n->prev = n;
        node = n;
    }
    ~List64_0064E990();   // 0x005650A0
};
struct Vec64_0064E990
{
    int *b, *e, *c;
    Vec64_0064E990() : b(0), e(0), c(0) {}
    ~Vec64_0064E990();    // 0x004638B0
};
struct Ctx64_0064E990
{
    int a;
    List64_0064E990 l;
    int x[3];
    Vec64_0064E990 v1, v2;
};
struct S0064E990_0064E990 { void G_0064E990(int a, Ctx64_0064E990 *ctx); void F(int a); };

#pragma code_seg(".text$0064E990")
void S0064E990_0064E990::F(int a)
{
    Ctx64_0064E990 ctx;
    G_0064E990(a, &ctx);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
