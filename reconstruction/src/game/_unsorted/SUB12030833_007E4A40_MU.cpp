//@@block 007E4A40
struct FalseT_7E4_007E4A40 {};
struct G257E_007E49D0_007E4A40 {
    int d[9];
    G257E_007E49D0_007E4A40(const G257E_007E49D0_007E4A40& o);
    G257E_007E49D0_007E4A40& operator=(const G257E_007E49D0_007E4A40& o);
    ~G257E_007E49D0_007E4A40();
};
typedef G257E_007E49D0_007E4A40 E257_007E4A40;
void __cdecl F7CF4C0_007E4A40(E257_007E4A40* p, const E257_007E4A40* v);
E257_007E4A40* __cdecl UFillN_7E4C10_007E4A40(E257_007E4A40* first, unsigned n, const E257_007E4A40& x);
struct G257V_007E49D0_007E4A40 {
    E257_007E4A40* start;
    E257_007E4A40* finish;
    E257_007E4A40* eos;
    void Ovf_007E4A40(E257_007E4A40* pos, const E257_007E4A40& x, const FalseT_7E4_007E4A40& tag, unsigned n, bool atEnd);
    void insert(E257_007E4A40* pos, unsigned n, const E257_007E4A40& x);
};
#pragma code_seg(".text$007E4A40")
__forceinline E257_007E4A40* UCopy_007E4A40(E257_007E4A40* first, E257_007E4A40* last, E257_007E4A40* result)
{ E257_007E4A40* cur = result; for (; first != last; ++first, ++cur) F7CF4C0_007E4A40(cur, first); return cur; }
__forceinline E257_007E4A40* CopyBack_007E4A40(E257_007E4A40* first, E257_007E4A40* last, E257_007E4A40* result)
{ for (int n = last - first; n > 0; --n) *--result = *--last; return result; }
__forceinline void Fill(E257_007E4A40* first, E257_007E4A40* last, const E257_007E4A40& val)
{ for (; first != last; ++first) *first = val; }
void G257V_007E49D0_007E4A40::insert(E257_007E4A40* pos, unsigned n, const E257_007E4A40& x)
{
    if (n != 0)
    {
        if ((unsigned)(eos - finish) >= n)
        {
            E257_007E4A40 xc = x;
            const unsigned after = finish - pos;
            E257_007E4A40* oldFinish = finish;
            if (after > n)
            {
                UCopy_007E4A40(finish - n, finish, finish);
                finish += n;
                CopyBack_007E4A40(pos, oldFinish - n, oldFinish);
                Fill(pos, pos + n, xc);
            }
            else
            {
                UFillN_7E4C10_007E4A40(finish, n - after, xc);
                finish += n - after;
                UCopy_007E4A40(pos, oldFinish, finish);
                finish += after;
                Fill(pos, oldFinish, xc);
            }
        }
        else
            Ovf_007E4A40(pos, x, FalseT_7E4_007E4A40(), n, false);
    }
}
// submitted: wave17-c; model claude-opus-5-5
