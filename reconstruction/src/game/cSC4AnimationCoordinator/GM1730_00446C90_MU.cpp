inline void* operator new(unsigned int, void* p) throw() { return p; }
struct AP_00446C90 { int d; AP_00446C90(int x) : d(x) {} }; struct S446_00446C90 { int a, b, c; AP_00446C90 d; S446_00446C90() : a(0), b(0), c(0), d(0) {} }; struct E446_00446C90 { int h; S446_00446C90 s; E446_00446C90(const E446_00446C90& o) { Copy(o); } void Copy(const E446_00446C90& o); };
#pragma code_seg(".text$00446C90")
E446_00446C90* __cdecl ucopy446_00446C90(const E446_00446C90* first, const E446_00446C90* last, E446_00446C90* result, const bool*)
{
    E446_00446C90* cur = result;
    for (; first != last; ++first, ++cur)
        new (cur) E446_00446C90(*first);
    return cur;
}
#pragma code_seg()
