//@@block 0054ED10
struct I54_0054ED10 { virtual void v0_0054ED10(); virtual int AddRef(); virtual int Release(); };
struct R54_0054ED10 {
    I54_0054ED10* p;
    R54_0054ED10(const R54_0054ED10& o) : p(o.p) { if (p) p->AddRef(); }
};
struct T54a_0054ED10 { int a, b, c; };
struct Q54_0054ED10 { int a, b, c, d; };
struct Acc55_0054ED10 {
    int a, b, c;
    Q54_0054ED10 q1;
    Q54_0054ED10 q2;
    R54_0054ED10 r;
    bool f;
    int g;
    Acc55_0054ED10(const Acc55_0054ED10& o);
};
#pragma code_seg(".text$0054ED10")
Acc55_0054ED10::Acc55_0054ED10(const Acc55_0054ED10& o) : a(o.a), b(o.b), c(o.c), q1(o.q1), q2(o.q2), r(o.r), f(o.f), g(o.g)
{
}
#pragma code_seg()



