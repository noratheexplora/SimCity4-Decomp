#include <new>
void __cdecl FUN_0090cf63_00462460_00462460(void *p);
struct P00462460_00462460_00462460 { int a, b; };
struct E00462460_00462460 { P00462460_00462460_00462460 *b, *e, *c;
    E00462460_00462460(const E00462460_00462460 &o);
    E00462460_00462460 &operator=(const E00462460_00462460 &o);
    ~E00462460_00462460() { if (b) FUN_0090cf63_00462460_00462460(b); } };
struct Tag00462460_00462460_00462460 {};
void __cdecl FUN_00465330_00462460_00462460(E00462460_00462460*, unsigned, const E00462460_00462460&);
struct VecE_00462460_00462460 { E00462460_00462460* first; E00462460_00462460* last; E00462460_00462460* eos;
  void FUN_00465360_00462460_00462460(E00462460_00462460*, const E00462460_00462460&, const Tag00462460_00462460_00462460&, unsigned, bool);
  void Insert(E00462460_00462460* pos, unsigned n, const E00462460_00462460& val);
};
#pragma code_seg(".text$00462460")
void VecE_00462460_00462460::Insert(E00462460_00462460* pos, unsigned n, const E00462460_00462460& val)
{
    if (n != 0) {
        if ((unsigned)(eos - last) >= n) {
            E00462460_00462460 x(val);
            const unsigned after = last - pos;
            E00462460_00462460* old = last;
            if (after > n) {
                E00462460_00462460* s = last - n;
                E00462460_00462460* d = last;
                for (; s != old; ++s, ++d)
                    new (d) E00462460_00462460(*s);
                last += n;
                E00462460_00462460* dl = old;
                E00462460_00462460* sl = old - n;
                for (int c = sl - pos; c > 0; --c)
                    *--dl = *--sl;
                for (E00462460_00462460* p = pos; p != pos + n; ++p)
                    *p = x;
            } else {
                FUN_00465330_00462460_00462460(last, n - after, x);
                last += n - after;
                E00462460_00462460* s = pos;
                E00462460_00462460* d = last;
                for (; s != old; ++s, ++d)
                    new (d) E00462460_00462460(*s);
                last += after;
                for (E00462460_00462460* p = pos; p != old; ++p)
                    *p = x;
            }
        } else {
            FUN_00465360_00462460_00462460(pos, val, Tag00462460_00462460_00462460(), n, false);
        }
    }
}
#pragma code_seg()
// submitted: c1-a; model opus
