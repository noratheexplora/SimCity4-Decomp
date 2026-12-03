//@@block 00462F00
struct Tag462F_00462F00 {};
struct E462F_00462F00 { int a; };
struct V462F_00462F00 {
    E462F_00462F00* b; E462F_00462F00* e; E462F_00462F00* c;
    void* Init(int n, const Tag462F_00462F00& t);
    V462F_00462F00(const V462F_00462F00& o);
};
inline E462F_00462F00* copy462F_00462F00(const E462F_00462F00* first, const E462F_00462F00* last, E462F_00462F00* result)
{
    for (int n = last - first; n > 0; --n)
    {
        *result = *first;
        ++first;
        ++result;
    }
    return result;
}
#pragma code_seg(".text$00462F00")
V462F_00462F00::V462F_00462F00(const V462F_00462F00& o)
{
    Tag462F_00462F00 t;
    Init(o.e - o.b, t);
    e = copy462F_00462F00(o.b, o.e, b);
}
#pragma code_seg()



