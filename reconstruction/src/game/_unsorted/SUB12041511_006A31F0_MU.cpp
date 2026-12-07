struct G1017m_Map_006A31F0 { int a; int b; int c; float& Get(const unsigned& k); };
struct G1017m_Cmp_006A31F0 {
    G1017m_Map_006A31F0 m;
    ~G1017m_Cmp_006A31F0();
    __forceinline bool operator()(unsigned x, unsigned y) { *(float*)&x = m.Get(x); return *(float*)&x < m.Get(y); }
};
#pragma code_seg(".text$006A31F0")
const unsigned& __cdecl G1017m_Median_006A31F0(const unsigned& a, const unsigned& b, const unsigned& c, G1017m_Cmp_006A31F0 comp)
{
    if (comp(a, b)) {
        if (comp(b, c)) return b;
        else if (comp(a, c)) return c;
        else return a;
    } else if (comp(a, c)) return a;
    else if (comp(b, c)) return c;
    else return b;
}
#pragma code_seg()
// submitted: pilot1-b; model claude-opus-5-5
