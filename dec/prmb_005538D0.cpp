//@@block 005538D0
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Obj_553 { virtual void f0(); virtual void AddRef(); };
struct Rec_553 { int a; Obj_553* p; W_prmw<int> c; int de; unsigned int f; Z_prmz<int> g; Z_prmz<int> h;
    __forceinline Rec_553() : a(0), p(0), c(0), de(0), f(0), g(0), h(0) {} };
struct Tag_553 { Tag_553() {} };
inline void* operator new(unsigned int, void* p) { return p; }
struct Vec_553 {
    Rec_553* b; Rec_553* e; Rec_553* cap;
    void insov(Rec_553* pos, const Rec_553& x, const Tag_553&, unsigned int n, bool atend);
    __forceinline void push_back(const Rec_553& x) {
        if (e != cap) { new (e) Rec_553(x); ++e; }
        else insov(e, x, Tag_553(), 1, true);
    }
};
struct Mgr_553 { char pad[0xaa6]; Vec_553 v; bool Add(int a, Obj_553* p, int c, char d, char e, unsigned int f); };
#pragma code_seg(".text$005538D0")
bool Mgr_553::Add(int a, Obj_553* p, int c, char d, char e, unsigned int f)
{
    bool ok = false;
    Obj_553 *c_74;
    if (!(!p))
    {
        v.push_back(Rec_553());
        Rec_553* bk = v.e - 1;
        Obj_553* c_340 = *(Obj_553* volatile*)&c_74;
        bk->a = a;
        p->AddRef();
        c_74 = p;
        bk->p = c_340;
        bk->c = c;
        ((char*)&bk->de)[0] = d;
        ((char*)&bk->de)[1] = e;
        *(&bk->f) = f | 0x2000000;
        ok = true;
    }
    return ok;
}
#pragma code_seg()
