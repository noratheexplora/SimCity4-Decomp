#include <new>
void __cdecl FUN_0090cf63_00461CF0_00461CF0(void *p);
struct P00461CF0_00461CF0_00461CF0 { int a, b; };
struct E00461CF0_00461CF0 { P00461CF0_00461CF0_00461CF0 *b, *e, *c;
    E00461CF0_00461CF0(const E00461CF0_00461CF0 &o);
    E00461CF0_00461CF0 &operator=(const E00461CF0_00461CF0 &o);
    ~E00461CF0_00461CF0() { if (b) FUN_0090cf63_00461CF0_00461CF0(b); } };
struct Tag00461CF0_00461CF0_00461CF0 {};
void __cdecl FUN_00465330_00461CF0_00461CF0(E00461CF0_00461CF0*, unsigned, const E00461CF0_00461CF0&);
struct VecE_00461CF0_00461CF0 { E00461CF0_00461CF0* first; E00461CF0_00461CF0* last; E00461CF0_00461CF0* eos;
  void FUN_00465360_00461CF0_00461CF0(E00461CF0_00461CF0*, const E00461CF0_00461CF0&, const Tag00461CF0_00461CF0_00461CF0&, unsigned, bool);
  void Insert(E00461CF0_00461CF0* pos, unsigned n, const E00461CF0_00461CF0& val);
};
#pragma code_seg(".text$00461CF0")
void VecE_00461CF0_00461CF0::Insert(E00461CF0_00461CF0* pos, unsigned n, const E00461CF0_00461CF0& val)
{
    if (n != 0) {
        if ((unsigned)(eos - last) >= n) {
            E00461CF0_00461CF0 x(val);
            const unsigned after = last - pos;
            E00461CF0_00461CF0* old = last;
            if (after > n) {
                E00461CF0_00461CF0* s = last - n;
                E00461CF0_00461CF0* d = last;
                for (; s != old; ++s, ++d)
                    new (d) E00461CF0_00461CF0(*s);
                last += n;
                E00461CF0_00461CF0* dl = old;
                E00461CF0_00461CF0* sl = old - n;
                for (int c = sl - pos; c > 0; --c)
                    *--dl = *--sl;
                for (E00461CF0_00461CF0* p = pos; p != pos + n; ++p)
                    *p = x;
            } else {
                FUN_00465330_00461CF0_00461CF0(last, n - after, x);
                last += n - after;
                E00461CF0_00461CF0* s = pos;
                E00461CF0_00461CF0* d = last;
                for (; s != old; ++s, ++d)
                    new (d) E00461CF0_00461CF0(*s);
                last += after;
                for (E00461CF0_00461CF0* p = pos; p != old; ++p)
                    *p = x;
            }
        } else {
            FUN_00465360_00461CF0_00461CF0(pos, val, Tag00461CF0_00461CF0_00461CF0(), n, false);
        }
    }
}
#pragma code_seg()
// submitted: c1-a; model opus
