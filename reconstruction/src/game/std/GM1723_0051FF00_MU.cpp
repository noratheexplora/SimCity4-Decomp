struct Tag_51FF00_0051FF00 {};
struct SS_51FF00_0051FF00 {
    char* b; char* e; char* cap;
    void assign(const char* f, const char* l, const Tag_51FF00_0051FF00& t);
    SS_51FF00_0051FF00& operator=(const SS_51FF00_0051FF00& o) { if (&o != this) { Tag_51FF00_0051FF00 t; assign(o.b, o.e, t); } return *this; }
};
struct IB_51FF00_0051FF00 { virtual void v0_0051FF00(); };
struct Str_51FF00_0051FF00 : IB_51FF00_0051FF00, SS_51FF00_0051FF00 { int pad; Str_51FF00_0051FF00& operator=(const Str_51FF00_0051FF00& o) { SS_51FF00_0051FF00::operator=(o); return *this; } };
#pragma code_seg(".text$0051FF00")
Str_51FF00_0051FF00 *__cdecl F_51FF00_0051FF00(const Str_51FF00_0051FF00 *first, const Str_51FF00_0051FF00 *last, Str_51FF00_0051FF00 *dest)
{
    for (int n = last - first; n > 0; --n, ++first, ++dest)
        *dest = *first;
    return dest;
}
#pragma code_seg()
