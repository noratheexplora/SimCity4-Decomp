#include <vector>
extern float g_b4af90, g_b0d440;
struct Blk006F9730 { char d[0xe0]; };
struct S006F9730 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual bool v6(); virtual bool v7();
    char p1[0xd0];
    Blk006F9730 a;
    std::vector<unsigned> ids;
    void Calc(float* out, Blk006F9730* blk, unsigned* id, unsigned type, unsigned grp);
    void F(float* out);
};
#pragma code_seg(".text$006F9730")
void S006F9730::F(float* out)
{
    float acc = g_b4af90;
    if (v7())
    {
        *out = g_b0d440;
        return;
    }
    for (unsigned i = 0; i < ids.size(); i++)
    {
        float t;
        Calc(&t, &a, &ids[i], 0x92453cb, 0x1a02);
        acc = (t + acc) - t * acc;
    }
    *out = acc;
}
#pragma code_seg()
// submitted: wave8-c; model claude-opus-5-5
// improves: 006F9730
