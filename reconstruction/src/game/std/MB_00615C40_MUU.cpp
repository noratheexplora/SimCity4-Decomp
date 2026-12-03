//@@block 00615BB0
struct A614_00615C40_00615C40 { unsigned *cap; unsigned *m614970(unsigned n); void m614380(unsigned *p, unsigned n); };
struct V615C40_00615C40_00615C40 { unsigned *first; unsigned *last; A614_00615C40_00615C40 a; unsigned *m615300_00615C40_00615C40(unsigned n, unsigned *f, unsigned *l); void Reserve(unsigned n); };
#pragma code_seg(".text$00615C40")
void V615C40_00615C40_00615C40::Reserve(unsigned n)
{
    if ((unsigned)(a.cap - first) < n) {
        unsigned sz = last - first;
        unsigned *p;
        if (first) {
            p = m615300_00615C40_00615C40(n, first, last);
            a.m614380(first, a.cap - first);
        } else
            p = a.m614970(n);
        first = p;
        last = p + sz;
        a.cap = p + n;
    }
}
struct Lk_00615C40_00615C40 { virtual void v0_00615C40_00615C40(); virtual void Lock(); virtual void Unlock(); };
struct Al_00615C40_00615C40 { void *m5b9fc0_00615C40_00615C40(unsigned); };
struct LkObj_00615BB0_00615C40_00615C40 { int vt; };
extern LkObj_00615BB0_00615C40_00615C40 DAT_00b62698_00615C40_00615C40;
extern Al_00615C40_00615C40 DAT_00b626a0_00615C40_00615C40;
struct A614s_00615C40_00615C40 { unsigned short *cap; void m614380(unsigned short *p, unsigned n); };
struct V615BB0_00615C40_00615C40 { unsigned short *first; unsigned short *last; A614s_00615C40_00615C40 a; unsigned short *m6152a0_00615C40_00615C40(unsigned n, unsigned short *f, unsigned short *l); void Reserve(unsigned n); };

#pragma code_seg()
#pragma code_seg()




