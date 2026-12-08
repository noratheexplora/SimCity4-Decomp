struct P16RaTag { P16RaTag() {} };
struct P16Eq { char v; P16Eq(char x) : v(x) {} bool operator()(const char& c) const { return c == v; } };
const char* __cdecl P16FindIfEq(const char* b, const char* e, P16Eq p, const P16RaTag& t);
__forceinline const char* P16FindIfW(const char* b, const char* e, P16Eq p) { P16RaTag t; return P16FindIfEq(b, e, p, t); }
struct P16Pred { const char* b; const char* e;
    bool operator()(const char& x) const { return P16FindIfW((char*)b, (char*)e, P16Eq(x)) == e; } };
#pragma code_seg(".text$005C6060")
const char* __cdecl P16FindIf(const char* first, const char* last, P16Pred p)
{
    int trip = (last - first) >> 2;
    for (; trip > 0; --trip) {
        if (p(*first)) return first;
        ++first;
        if (p(*first)) return first;
        ++first;
        if (p(*first)) return first;
        ++first;
        if (p(*first)) return first;
        ++first;
    }
    switch (last - first) {
    case 3:
        if (p(*first)) return first;
        ++first;
    case 2:
        if (p(*first)) return first;
        ++first;
    case 1:
        if (p(*first)) return first;
    case 0:
    default:
        return last;
    }
}
#pragma code_seg()
// submitted: draft5-b; model claude-opus-5-5
// improves: 005C6060
