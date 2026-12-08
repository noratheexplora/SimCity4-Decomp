//@@block 00663710
void __cdecl RZFree_90cf63(void*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct AllocT { __forceinline AllocT() {} };
__forceinline const unsigned& MinU(unsigned a, const unsigned& b) { return a < b ? a : b; }
struct HStr {
    char* b; char* e; char* c;
    void RangeInit(const char* f, const char* l, const AllocT& a);
    __forceinline HStr(const HStr& o) {
        unsigned npos = (unsigned)-1;
        unsigned len = o.e - o.b;
        b = 0; e = 0; c = 0;
        RangeInit(o.b, o.b + MinU(len, npos), AllocT());
    }
    __forceinline ~HStr() { if (b) RZFree_90cf63(b); }
};
struct HB0 { virtual ~HB0() {} };
struct HB1 : HB0 { virtual ~HB1() {} };
struct HE : HStr, HB1 {
    int x;
    __forceinline HE(const HStr& s) : HStr(s), x(0) {}
    __forceinline HE(const HE& o) : HStr(o), x(0) {}
    virtual ~HE() {}
};
void __cdecl AdjustHeap_663130(HE* first, int hole, int len, HE val, int comp);
#pragma code_seg(".text$00663710")
void __cdecl MakeHeap(HE* first, HE* last, int comp)
{
    HE* c_527 = first;
    if ((last - c_527) < 2)
    {
        return;
    }
    {
        int parent = ((last - first) - 2) / 2;
        last = first + parent;
        for (;;)
        {
            {
                HE* c_21 = first;
                const HStr* sp = last;
                HE* first_ip559 = (HE*)(*(HE* volatile*)&first);
                {
                    HE val(*sp);
                    AdjustHeap_663130(first_ip559, parent, (last - first_ip559), HE(val), comp);
                }
            }
            if (parent == 0)
            {
                break;
            }
            --parent;
            --last;
        }
    }
}
#pragma code_seg()
