//@@block 00622040
#include <vector>
struct B1_00622040_00622040 { unsigned char v; };
struct Ctx_00622040_00622040 {
    virtual bool Test(B1_00622040_00622040 b);
    void GetValue(unsigned char key, unsigned int *out);
};
struct C1_00622040_00622040 { unsigned char key; unsigned int value; unsigned int mask; };
struct C2_00622040_00622040 { int a; unsigned char b; };
struct Rule_00622040_00622040 {
    int pad0;
    std::vector<C1_00622040_00622040> conds;
    std::vector<C2_00622040_00622040> tests;
    bool Evaluate(Ctx_00622040_00622040 *ctx, std::vector<C2_00622040_00622040> **out);
};
#pragma code_seg(".text$00622040")
bool Rule_00622040_00622040::Evaluate(Ctx_00622040_00622040 *ctx, std::vector<C2_00622040_00622040> **out)
{
    unsigned int cur = 0;
    std::vector<C1_00622040_00622040>::iterator it = conds.begin();
    std::vector<C1_00622040_00622040>::iterator end = conds.end();
    for (; it != end; ++it)
    {
        ctx->GetValue(it->key, &cur);
        if ((it->mask & (it->value ^ cur)) != 0)
            return false;
    }
    std::vector<C2_00622040_00622040>::iterator t = tests.begin();
    std::vector<C2_00622040_00622040>::iterator tend = tests.end();
    for (; t != tend; ++t)
    {
        B1_00622040_00622040 tmp; tmp.v = t->b;
        if (!ctx->Test(tmp))
            return false;
    }
    *out = &tests;
    return true;
}
#pragma code_seg()


