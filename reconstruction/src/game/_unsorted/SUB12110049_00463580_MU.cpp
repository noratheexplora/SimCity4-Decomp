#include <new>
void __cdecl FUN_0090cf63_00463580_00463580(void *p);
struct P00463580_00463580_00463580 { int a, b; };
struct E00463580_00463580 { P00463580_00463580_00463580 *b, *e, *c;
    E00463580_00463580(const E00463580_00463580 &o);
    E00463580_00463580 &operator=(const E00463580_00463580 &o);
    ~E00463580_00463580() { if (b) FUN_0090cf63_00463580_00463580(b); } };
struct Tag00463580_00463580_00463580 {};
void __cdecl FUN_00465330_00463580_00463580(E00463580_00463580*, unsigned, const E00463580_00463580&);
struct VecE_00463580_00463580 { E00463580_00463580* first; E00463580_00463580* last; E00463580_00463580* eos;
  void FUN_00465360_00463580_00463580(E00463580_00463580*, const E00463580_00463580&, const Tag00463580_00463580_00463580&, unsigned, bool);
  void Insert(E00463580_00463580* pos, unsigned n, const E00463580_00463580& val);
};
#pragma code_seg(".text$00463580")
void VecE_00463580_00463580::Insert(E00463580_00463580* pos, unsigned n, const E00463580_00463580& val)
{
    if (n != 0) {
        if ((unsigned)(eos - last) >= n) {
            E00463580_00463580 x(val);
            const unsigned after = last - pos;
            E00463580_00463580* old = last;
            if (after > n) {
                E00463580_00463580* s = last - n;
                E00463580_00463580* d = last;
                for (; s != old; ++s, ++d)
                    new (d) E00463580_00463580(*s);
                last += n;
                E00463580_00463580* dl = old;
                E00463580_00463580* sl = old - n;
                for (int c = sl - pos; c > 0; --c)
                    *--dl = *--sl;
                for (E00463580_00463580* p = pos; p != pos + n; ++p)
                    *p = x;
            } else {
                FUN_00465330_00463580_00463580(last, n - after, x);
                last += n - after;
                E00463580_00463580* s = pos;
                E00463580_00463580* d = last;
                for (; s != old; ++s, ++d)
                    new (d) E00463580_00463580(*s);
                last += after;
                for (E00463580_00463580* p = pos; p != old; ++p)
                    *p = x;
            }
        } else {
            FUN_00465360_00463580_00463580(pos, val, Tag00463580_00463580_00463580(), n, false);
        }
    }
}
#pragma code_seg()
// submitted: c1-a; model opus
