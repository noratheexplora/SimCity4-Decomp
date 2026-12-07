#include <new>
void __cdecl FUN_0090cf63_00465130(void *p);
struct P00465130_00465130 { int a, b; };
struct E { P00465130_00465130 *b, *e, *c;
    E(const E &o);
    E &operator=(const E &o);
    ~E() { if (b) FUN_0090cf63_00465130(b); } };
struct Tag00465130_00465130 {};
void __cdecl FUN_00465330_00465130(E*, unsigned, const E&);
struct VecE_00465130 { E* first; E* last; E* eos;
  void FUN_00465360_00465130(E*, const E&, const Tag00465130_00465130&, unsigned, bool);
  void Insert(E* pos, unsigned n, const E& val);
};
#pragma code_seg(".text$00465130")
void VecE_00465130::Insert(E* pos, unsigned n, const E& val)
{
    if (n != 0) {
        if ((unsigned)(eos - last) >= n) {
            E x(val);
            const unsigned after = last - pos;
            E* old = last;
            if (after > n) {
                E* s = last - n;
                E* d = last;
                for (; s != old; ++s, ++d)
                    new (d) E(*s);
                last += n;
                E* dl = old;
                E* sl = old - n;
                for (int c = sl - pos; c > 0; --c)
                    *--dl = *--sl;
                for (E* p = pos; p != pos + n; ++p)
                    *p = x;
            } else {
                FUN_00465330_00465130(last, n - after, x);
                last += n - after;
                E* s = pos;
                E* d = last;
                for (; s != old; ++s, ++d)
                    new (d) E(*s);
                last += after;
                for (E* p = pos; p != old; ++p)
                    *p = x;
            }
        } else {
            FUN_00465360_00465130(pos, val, Tag00465130_00465130(), n, false);
        }
    }
}
#pragma code_seg()
// submitted: pilot1-b; model claude-opus-5-5
