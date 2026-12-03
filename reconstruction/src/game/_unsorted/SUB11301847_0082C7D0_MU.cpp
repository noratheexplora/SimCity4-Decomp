#include <vector>
struct G146E_0082C7D0_0082C7D0 { unsigned char a, b; short pad; int c, d, e; };
struct G146D_0082C7D0_0082C7D0 {
    virtual void v0_0082C7D0();
    virtual void v1_0082C7D0();
    virtual void v2_0082C7D0();
    virtual void v3();
    virtual void v4();
    virtual void v5_0082C7D0();
    virtual void v6_0082C7D0();
    virtual void v7_0082C7D0();
    virtual void v8_0082C7D0();
    virtual void v9_0082C7D0();
    virtual void v10_0082C7D0();
    virtual void v11_0082C7D0();
    virtual void v12_0082C7D0();
    virtual void v13_0082C7D0();
    virtual void v14_0082C7D0();
    virtual void v15_0082C7D0();
    virtual void v16_0082C7D0();
    virtual void v17_0082C7D0();
    virtual void v18_0082C7D0();
    virtual void v19_0082C7D0();
    virtual void v20_0082C7D0();
    virtual void v21_0082C7D0();
    virtual void s58_0082C7D0(int);
    virtual void s5c_0082C7D0(unsigned char);
    virtual void s60_0082C7D0(unsigned char);
    virtual void s64_0082C7D0(int);
    char pad[0x88 - 4];
    std::vector<G146E_0082C7D0_0082C7D0> v;
    void Pop();
};
#pragma code_seg(".text$0082C7D0")
void G146D_0082C7D0_0082C7D0::Pop()
{
    if (!v.empty())
    {
        G146E_0082C7D0_0082C7D0 &t = v.back();
        s60_0082C7D0(t.a);
        s5c_0082C7D0(t.b);
        s58_0082C7D0(t.c);
        s64_0082C7D0(t.d);
        v.pop_back();
    }
}
#pragma code_seg()
// submitted: wave2-b; model claude-opus-5-5
