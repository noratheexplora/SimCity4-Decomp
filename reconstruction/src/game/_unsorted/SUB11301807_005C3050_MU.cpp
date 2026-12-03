struct Tag_005C3050 {};
inline void* operator new(unsigned int, void* p) { return p; }
struct Elem_005C3050 {
    int a, b, c;
    Elem_005C3050(const Elem_005C3050& x) : a(0), b(0), c(0) { Tag_005C3050 t; Init(x.a, x.b, t); }
    void Init(int first, int last, const Tag_005C3050& t);
};
struct Vec_005C3050 {
    Elem_005C3050* start;
    Elem_005C3050* finish;
    Elem_005C3050* eos;
    void Overflow(Elem_005C3050* pos, const Elem_005C3050& x, const Tag_005C3050& t, unsigned int n, bool atend);
    void push_back(const Elem_005C3050& x);
};
#pragma code_seg(".text$005C3050")
void Vec_005C3050::push_back(const Elem_005C3050& x)
{
    if (finish != eos) {
        new (finish) Elem_005C3050(x);
        ++finish;
    } else {
        Tag_005C3050 t;
        Overflow(finish, x, t, 1, true);
    }
}
#pragma code_seg()
// submitted: wave1-a; model claude-opus-5-5
