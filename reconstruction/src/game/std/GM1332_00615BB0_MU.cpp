//@@block 00615BB0
struct A614_00615BB0 { unsigned *cap; unsigned *m614970_00615BB0(unsigned n); void m614380(unsigned *p, unsigned n); };
struct V615C40_00615BB0 { unsigned *first; unsigned *last; A614_00615BB0 a; unsigned *m615300_00615BB0(unsigned n, unsigned *f, unsigned *l); void Reserve(unsigned n); };
struct Lk_00615BB0 { virtual void v0_00615BB0(); virtual void Lock(); virtual void Unlock(); };
struct Al_00615BB0 { void *m5b9fc0(unsigned); };
struct LkObj_00615BB0_00615BB0 { int vt; };
extern LkObj_00615BB0_00615BB0 DAT_00b62698_00615BB0;
extern Al_00615BB0 DAT_00b626a0_00615BB0;
struct A614s_00615BB0 { unsigned short *cap; void m614380(unsigned short *p, unsigned n); };
struct V615BB0_00615BB0 { unsigned short *first; unsigned short *last; A614s_00615BB0 a; unsigned short *m6152a0_00615BB0(unsigned n, unsigned short *f, unsigned short *l); void Reserve(unsigned n); };
#pragma code_seg(".text$00615BB0")
void V615BB0_00615BB0::Reserve(unsigned n)
{
    if ((unsigned)(a.cap - first) < n)
    {
        unsigned sz = last - first;
        unsigned short *p;
        if (first)
        {
            p = m6152a0_00615BB0(n, first, last);
            a.m614380(first, a.cap - first);
        }
        else
        {
            ((Lk_00615BB0 *)&DAT_00b62698_00615BB0)->Lock();
            p = (unsigned short *)DAT_00b626a0_00615BB0.m5b9fc0(n * 2);
            ((Lk_00615BB0 *)&DAT_00b62698_00615BB0)->Unlock();
        }
        first = p;
        last = sz + p;
        a.cap = p + n;
    }
}

#pragma code_seg()
#pragma code_seg()




