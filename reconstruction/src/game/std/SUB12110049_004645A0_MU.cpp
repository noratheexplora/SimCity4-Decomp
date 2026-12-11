#include <new>
void __cdecl FUN_0090cf63_004645A0_004645A0(void *p);
struct P004645A0_004645A0_004645A0 { int a, b; };
struct E004645A0_004645A0 { P004645A0_004645A0_004645A0 *b, *e, *c;
    E004645A0_004645A0(const E004645A0_004645A0 &o);
    E004645A0_004645A0 &operator=(const E004645A0_004645A0 &o);
    ~E004645A0_004645A0() { if (b) FUN_0090cf63_004645A0_004645A0(b); } };
struct Tag004645A0_004645A0_004645A0 {};
void __cdecl FUN_00465330_004645A0_004645A0(E004645A0_004645A0*, unsigned, const E004645A0_004645A0&);
struct VecE_004645A0_004645A0 { E004645A0_004645A0* first; E004645A0_004645A0* last; E004645A0_004645A0* eos;
  void FUN_00465360_004645A0_004645A0(E004645A0_004645A0*, const E004645A0_004645A0&, const Tag004645A0_004645A0_004645A0&, unsigned, bool);
  void Insert(E004645A0_004645A0* pos, unsigned n, const E004645A0_004645A0& val);
};
#pragma code_seg(".text$004645A0")
void VecE_004645A0_004645A0::Insert(E004645A0_004645A0* pos, unsigned n, const E004645A0_004645A0& val)
{
    if (n != 0) {
        if ((unsigned)(eos - last) >= n) {
            E004645A0_004645A0 x(val);
            const unsigned after = last - pos;
            E004645A0_004645A0* old = last;
            if (after > n) {
                E004645A0_004645A0* s = last - n;
                E004645A0_004645A0* d = last;
                for (; s != old; ++s, ++d)
                    new (d) E004645A0_004645A0(*s);
                last += n;
                E004645A0_004645A0* dl = old;
                E004645A0_004645A0* sl = old - n;
                for (int c = sl - pos; c > 0; --c)
                    *--dl = *--sl;
                for (E004645A0_004645A0* p = pos; p != pos + n; ++p)
                    *p = x;
            } else {
                FUN_00465330_004645A0_004645A0(last, n - after, x);
                last += n - after;
                E004645A0_004645A0* s = pos;
                E004645A0_004645A0* d = last;
                for (; s != old; ++s, ++d)
                    new (d) E004645A0_004645A0(*s);
                last += after;
                for (E004645A0_004645A0* p = pos; p != old; ++p)
                    *p = x;
            }
        } else {
            FUN_00465360_004645A0_004645A0(pos, val, Tag004645A0_004645A0_004645A0(), n, false);
        }
    }
}
#pragma code_seg()
// submitted: c1-a; model opus
