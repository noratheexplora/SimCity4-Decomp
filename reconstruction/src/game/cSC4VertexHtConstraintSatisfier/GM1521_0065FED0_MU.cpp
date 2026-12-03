//@@block 0065FED0
#include <hash_map>
struct V_FED0_0065FED0 {
    int a, b; int pad[4]; int f;
    bool Clamp(const V_FED0_0065FED0 *o);
};
struct S_FED0_0065FED0 {
    char pad[0x28];
    std::hash_map<int, V_FED0_0065FED0> m;
    bool Mark(int v, int f);
    void InsertRangeConstraint(int v, int a, int b);
};
#pragma code_seg(".text$0065FED0")
void S_FED0_0065FED0::InsertRangeConstraint(int v, int a, int b)
{
    if (Mark(v, 1))
    {
        V_FED0_0065FED0 p;
        p.a = a;
        p.b = b;
        std::hash_map<int, V_FED0_0065FED0>::iterator it = m.find(v);
        if (it != m.end())
        {
            (*it).second.Clamp(&p);
            return;
        }
        p.f = 1;
        m[v] = p;
    }
}
#pragma code_seg()



