#include <new>
void __cdecl FUN_0090cf63_00462D40_00462D40(void *p);
struct P00462D40_00462D40_00462D40 { int a, b; };
struct E00462D40_00462D40 { P00462D40_00462D40_00462D40 *b, *e, *c;
    E00462D40_00462D40(const E00462D40_00462D40 &o);
    E00462D40_00462D40 &operator=(const E00462D40_00462D40 &o);
    ~E00462D40_00462D40() { if (b) FUN_0090cf63_00462D40_00462D40(b); } };
struct Tag00462D40_00462D40_00462D40 {};
void __cdecl FUN_00465330_00462D40_00462D40(E00462D40_00462D40*, unsigned, const E00462D40_00462D40&);
struct VecE_00462D40_00462D40 { E00462D40_00462D40* first; E00462D40_00462D40* last; E00462D40_00462D40* eos;
  void FUN_00465360_00462D40_00462D40(E00462D40_00462D40*, const E00462D40_00462D40&, const Tag00462D40_00462D40_00462D40&, unsigned, bool);
  void Insert(E00462D40_00462D40* pos, unsigned n, const E00462D40_00462D40& val);
};
#pragma code_seg(".text$00462D40")
void VecE_00462D40_00462D40::Insert(E00462D40_00462D40* pos, unsigned n, const E00462D40_00462D40& val)
{
    if (n != 0) {
        if ((unsigned)(eos - last) >= n) {
            E00462D40_00462D40 x(val);
            const unsigned after = last - pos;
            E00462D40_00462D40* old = last;
            if (after > n) {
                E00462D40_00462D40* s = last - n;
                E00462D40_00462D40* d = last;
                for (; s != old; ++s, ++d)
                    new (d) E00462D40_00462D40(*s);
                last += n;
                E00462D40_00462D40* dl = old;
                E00462D40_00462D40* sl = old - n;
                for (int c = sl - pos; c > 0; --c)
                    *--dl = *--sl;
                for (E00462D40_00462D40* p = pos; p != pos + n; ++p)
                    *p = x;
            } else {
                FUN_00465330_00462D40_00462D40(last, n - after, x);
                last += n - after;
                E00462D40_00462D40* s = pos;
                E00462D40_00462D40* d = last;
                for (; s != old; ++s, ++d)
                    new (d) E00462D40_00462D40(*s);
                last += after;
                for (E00462D40_00462D40* p = pos; p != old; ++p)
                    *p = x;
            }
        } else {
            FUN_00465360_00462D40_00462D40(pos, val, Tag00462D40_00462D40_00462D40(), n, false);
        }
    }
}
#pragma code_seg()
// submitted: c1-a; model opus
