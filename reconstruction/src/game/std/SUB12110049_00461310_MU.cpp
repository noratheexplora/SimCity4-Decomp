#include <new>
void __cdecl FUN_0090cf63_00461310_00461310(void *p);
struct P00461310_00461310_00461310 { int a, b; };
struct E00461310_00461310 { P00461310_00461310_00461310 *b, *e, *c;
    E00461310_00461310(const E00461310_00461310 &o);
    E00461310_00461310 &operator=(const E00461310_00461310 &o);
    ~E00461310_00461310() { if (b) FUN_0090cf63_00461310_00461310(b); } };
struct Tag00461310_00461310_00461310 {};
void __cdecl FUN_00465330_00461310_00461310(E00461310_00461310*, unsigned, const E00461310_00461310&);
struct VecE_00461310_00461310 { E00461310_00461310* first; E00461310_00461310* last; E00461310_00461310* eos;
  void FUN_00465360_00461310_00461310(E00461310_00461310*, const E00461310_00461310&, const Tag00461310_00461310_00461310&, unsigned, bool);
  void Insert(E00461310_00461310* pos, unsigned n, const E00461310_00461310& val);
};
#pragma code_seg(".text$00461310")
void VecE_00461310_00461310::Insert(E00461310_00461310* pos, unsigned n, const E00461310_00461310& val)
{
    if (n != 0) {
        if ((unsigned)(eos - last) >= n) {
            E00461310_00461310 x(val);
            const unsigned after = last - pos;
            E00461310_00461310* old = last;
            if (after > n) {
                E00461310_00461310* s = last - n;
                E00461310_00461310* d = last;
                for (; s != old; ++s, ++d)
                    new (d) E00461310_00461310(*s);
                last += n;
                E00461310_00461310* dl = old;
                E00461310_00461310* sl = old - n;
                for (int c = sl - pos; c > 0; --c)
                    *--dl = *--sl;
                for (E00461310_00461310* p = pos; p != pos + n; ++p)
                    *p = x;
            } else {
                FUN_00465330_00461310_00461310(last, n - after, x);
                last += n - after;
                E00461310_00461310* s = pos;
                E00461310_00461310* d = last;
                for (; s != old; ++s, ++d)
                    new (d) E00461310_00461310(*s);
                last += after;
                for (E00461310_00461310* p = pos; p != old; ++p)
                    *p = x;
            }
        } else {
            FUN_00465360_00461310_00461310(pos, val, Tag00461310_00461310_00461310(), n, false);
        }
    }
}
#pragma code_seg()
// submitted: c1-a; model opus
