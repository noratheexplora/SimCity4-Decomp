struct G17Q { void F0088fedf(int n); void F008905c4(); };
struct G17Fl { int a; int pad; G17Q q; G17Fl(int x); };
#pragma code_seg(".text$005F8630")
G17Fl::G17Fl(int x)
{
    a = x;
    q.F0088fedf(4);
    q.F008905c4();
}
#pragma code_seg()
