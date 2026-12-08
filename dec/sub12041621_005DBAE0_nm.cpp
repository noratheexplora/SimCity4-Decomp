struct H8Stream { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void ReadBool(bool*); virtual void v6(); virtual void v7(); virtual void v8(); virtual void ReadU(unsigned*); };
struct BRef {
    unsigned* _M_p; unsigned _M_mask;
    BRef(unsigned* p, unsigned m) : _M_p(p), _M_mask(m) {}
    BRef& operator=(bool x) { if (x) *_M_p |= _M_mask; else *_M_p &= ~_M_mask; return *this; }
};
struct BIt {
    unsigned* _M_p; unsigned _M_offset;
    BIt(unsigned* p, unsigned o) : _M_p(p), _M_offset(o) {}
    void _M_advance(int i) {
        int n = i + _M_offset;
        _M_p += n / 32;
        n = n % 32;
        if (n < 0) { n += 32; --_M_p; }
        _M_offset = (unsigned)n;
    }
    BIt& operator+=(int i) { _M_advance(i); return *this; }
    BIt operator+(int i) const { BIt t = *this; return t += i; }
    BRef operator*() const { return BRef(_M_p, 1U << _M_offset); }
};
struct H8BV { H8BV() : _M_start(0,0), _M_finish(0,0), cap(0) {} BIt _M_start; BIt _M_finish; unsigned* cap;
    BIt begin() { return _M_start; }
    BRef operator[](unsigned n) { return *(begin() + (int)n); }
    void resize(unsigned n, bool v); };
struct H8BVV { H8BV* b; H8BV* e; H8BV* c; void resize(unsigned n, const H8BV& v);
    H8BV& operator[](unsigned n) { return b[n]; } };
#pragma code_seg(".text$005DBAE0")
H8Stream* __cdecl H8Read(H8Stream* s, H8BVV* v)
{
    unsigned a, b;
    s->ReadU(&a);
    s->ReadU(&b);
    if (a < 1000000) if (b < 1000000)
    {
        v->resize(a, H8BV());
        for (unsigned i = 0; i < a; ++i)
        {
            (*v)[i].resize(b, false);
            for (unsigned j = 0; j < b; ++j)
            {
                bool bit;
                s->ReadBool(&bit);
                (*v)[i][j] = bit;
            }
        }
    }
    return s;
}
#pragma code_seg()
// submitted: draft2-b; model claude-opus-5-5
// improves: 005DBAE0
