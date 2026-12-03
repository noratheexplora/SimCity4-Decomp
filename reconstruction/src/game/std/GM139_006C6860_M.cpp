struct G139It_006C6860 { int a, b, c, d; void F6c6010(int n); G139It_006C6860 operator+(int n) const; };
#pragma code_seg(".text$006C6860")
G139It_006C6860 G139It_006C6860::operator+(int n) const
{
    G139It_006C6860 t = *this;
    t.F6c6010(n);
    return t;
}
#pragma code_seg()
