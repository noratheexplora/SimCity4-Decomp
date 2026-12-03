#include <vector>
//@@block 0078CBF0
struct E78_0078CBF0 { int a, b, c; };
struct C78_0078CBF0 {
    int p0, p1;
    std::vector<E78_0078CBF0> v;
    unsigned idx;
    void m78ca40_0078CBF0(const E78_0078CBF0 &);
    void F(bool fwd);
};
#pragma code_seg(".text$0078CBF0")
void C78_0078CBF0::F(bool fwd)
{
    if (v.empty())
    {
        return;
    }
    if (fwd)
    {
        if (((idx + 1) < v.size()))
        {
            idx = (idx + 1);
        }
        else
        {
            idx = 0;
        }
    }
    else
    {
        if (idx > 0)
        {
            idx = idx - 1;
        }
        else
        {
            idx = v.size() - 1;
        }
    }
    m78ca40_0078CBF0(v[idx]);
}
#pragma code_seg()
