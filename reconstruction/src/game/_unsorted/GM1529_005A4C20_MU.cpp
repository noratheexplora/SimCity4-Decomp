//@@block 005A4C20
struct Tag5A_005A4C20 {};
struct SS5A_005A4C20 {
    char* b; char* e; char* cap;
    void assign(const char* f, const char* l, const Tag5A_005A4C20& t);
    SS5A_005A4C20& operator=(const SS5A_005A4C20& o) { if (&o != this) { Tag5A_005A4C20 t; assign(o.b, o.e, t); } return *this; }
};
struct P5A_005A4C20 { int a, b; };
struct E5A_005A4C20 { SS5A_005A4C20 s; P5A_005A4C20 p; };
#pragma code_seg(".text$005A4C20")
void __cdecl fill5A_005A4C20(E5A_005A4C20* first, E5A_005A4C20* last, const E5A_005A4C20& v)
{
    for (; first != last; ++first)
        *first = v;
}
#pragma code_seg()


