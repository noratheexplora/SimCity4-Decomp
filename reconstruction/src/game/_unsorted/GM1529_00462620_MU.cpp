//@@block 00462620
struct Tag462_00462620 {};
struct E462_00462620 { short a; };
struct V462_00462620 {
    E462_00462620* b; E462_00462620* e; E462_00462620* c;
    void* Init(int n, const Tag462_00462620& t);
    V462_00462620(const V462_00462620& o);
};
inline E462_00462620* copy462_00462620(const E462_00462620* first, const E462_00462620* last, E462_00462620* result)
{
    for (int n = last - first; n > 0; --n)
    {
        *result = *first;
        ++first;
        ++result;
    }
    return result;
}
#pragma code_seg(".text$00462620")
V462_00462620::V462_00462620(const V462_00462620& o)
{
    Tag462_00462620 t;
    Init(o.e - o.b, t);
    e = copy462_00462620(o.b, o.e, b);
}
#pragma code_seg()



