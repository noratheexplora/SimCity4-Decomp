struct G127_E_00462130 { int a, b, c; };
struct G127_V_00462130 {
    short *b;
    short *e;
    void Erase(short *f, short *l);
    void Insert(short *p, unsigned n, const int &v);
    void Resize(unsigned n, const int &v);
};
#pragma code_seg(".text$00462130")
void G127_V_00462130::Resize(unsigned n, const int &v)
{
    if (n < (unsigned)(e - b)) Erase(b + n, e);
    else Insert(e, n - (e - b), v);
}
#pragma code_seg()
