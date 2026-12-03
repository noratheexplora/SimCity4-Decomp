//@@block 00478200
struct BRef876_00478200 { unsigned* p; unsigned m; BRef876_00478200(unsigned* a, unsigned b) : p(a), m(b) {}
    BRef876_00478200& operator=(bool x) { if (x) *p |= m; else *p &= ~m; return *this; } };
struct BIt876_00478200 { unsigned* p; unsigned off; BIt876_00478200(unsigned* a, unsigned b) : p(a), off(b) {}
    void Adv_00478200(int i) { int n = i + off; p += n / 32; n = n % 32; if (n < 0) { off = (unsigned)n + 32; --p; } else off = (unsigned)n; }
    int Sub_00478200(const BIt876_00478200& x) const { return 32 * (p - x.p) + off - x.off; }
    BIt876_00478200& operator+=(int i) { Adv_00478200(i); return *this; }
    BIt876_00478200 operator+(int i) const { BIt876_00478200 t = *this; return t += i; }
    int operator-(const BIt876_00478200& x) const { return Sub_00478200(x); }
    BRef876_00478200 operator*() const { return BRef876_00478200(p, 1u << off); } };
struct Vb876_00478200 { BIt876_00478200 s; BIt876_00478200 f;
    BIt876_00478200 begin() { return s; } BIt876_00478200 end() { return f; }
    unsigned size() { return unsigned(end() - begin()); }
    BRef876_00478200 operator[](unsigned n) { return *(begin() + int(n)); }
    void Resize478140(unsigned n, bool v); };
struct LotC876_00478200;
__forceinline void SetB876_00478200(Vb876_00478200* v, int i, unsigned char* fl, int bit)
{
    (*v)[i] = (*fl & bit) != 0;
}
struct LotC876_00478200 { char p[0x8e]; unsigned char flags; void GetRequiredRoads(Vb876_00478200* v); };
#pragma code_seg(".text$00478200")
void LotC876_00478200::GetRequiredRoads(Vb876_00478200* v)
{
    if (v->size() != 4) v->Resize478140(4, false);
    SetB876_00478200(v, 0, &flags, 1);
    SetB876_00478200(v, 1, &flags, 2);
    SetB876_00478200(v, 2, &flags, 4);
    SetB876_00478200(v, 3, &flags, 8);
}
#pragma code_seg()









