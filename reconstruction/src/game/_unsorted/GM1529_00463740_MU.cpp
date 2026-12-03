//@@block 00463740
struct Tag46_00463740 {};
struct E46_00463740 { int a, b; };
struct V46_00463740 {
    E46_00463740* b; E46_00463740* e; E46_00463740* c;
    void* Init(int n, const Tag46_00463740& t);
    V46_00463740(const V46_00463740& o);
};
inline E46_00463740* copy46_00463740(const E46_00463740* first, const E46_00463740* last, E46_00463740* result)
{
    for (int n = last - first; n > 0; --n)
    {
        *result = *first;
        ++first;
        ++result;
    }
    return result;
}
#pragma code_seg(".text$00463740")
V46_00463740::V46_00463740(const V46_00463740& o)
{
    Tag46_00463740 t;
    Init(o.e - o.b, t);
    e = copy46_00463740(o.b, o.e, b);
}
#pragma code_seg()



