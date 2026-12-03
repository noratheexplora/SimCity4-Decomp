#include <string.h>
#include <list>
#include "cRZString.h"
#pragma intrinsic(strlen)
unsigned long __cdecl strtoul(const char *, char **, int);
void __cdecl FUN_0090cf63_0051EEE0(void *);
struct Sub51_0051EEE0 { char *s, *f, *e; void Range_00407FA0(const char *a, const char *b, const char &t); };
struct Str51_0051EEE0 { unsigned vptr; Sub51_0051EEE0 st; unsigned ref; char *Cs_009D7E63(); };
struct P51_0051EEE0 {
  virtual void v0_0051EEE0(); virtual void v1_0051EEE0(); virtual void v2_0051EEE0(); virtual void v3(); virtual void v4(); virtual void v5_0051EEE0(); virtual void v6_0051EEE0();
  virtual void v7_0051EEE0(); virtual void v8_0051EEE0(); virtual void v9_0051EEE0(); virtual void v10_0051EEE0(); virtual void v11_0051EEE0(); virtual void v12_0051EEE0(); virtual void v13_0051EEE0();
  virtual bool B14(int); virtual bool B15(int);
  virtual void v16_0051EEE0(); virtual void v17_0051EEE0(); virtual void v18_0051EEE0(); virtual void v19_0051EEE0(); virtual void v20_0051EEE0();
  virtual unsigned G21(int); virtual void v22_0051EEE0(); virtual void v23_0051EEE0(); virtual const char *G24(int);
};
struct It51_0051EEE0 { int f0; cRZString s; int pad18; char done; char pad1d[3]; It51_0051EEE0(P51_0051EEE0 *o, const char *name); void First(); void Next(); };
extern const char *gTrack51_0051EEE0;
struct S51 {
  char p0[0x18]; P51_0051EEE0 *f18; char p1c[0xa0 - 0x1c]; std::list<unsigned long> fa0;
  bool F();
};
#pragma code_seg(".text$0051EEE0")
bool S51::F()
{
    It51_0051EEE0 it(f18, gTrack51_0051EEE0);
    it.First();
    while (!it.done)
    {
        unsigned long v;
        if (f18->B14(-1))
        {
            v = f18->G21(-1);
        }
        else
        {
            if (f18->B15(-1))
            {
                const char *c = f18->G24((-1));
                Str51_0051EEE0 tmp;
                tmp.st.s = 0;
                tmp.st.f = 0;
                tmp.st.e = 0;
                char tag;
                tmp.st.Range_00407FA0(c, c + strlen(c), tag);
                tmp.vptr = 0xa80810;
                tmp.ref = 0;
                v = strtoul(tmp.Cs_009D7E63(), 0, 16);
                tmp.vptr = 0xa80810;
                if (tmp.st.s)
                    FUN_0090cf63_0051EEE0(tmp.st.s);
            }
            else
            {
                goto next;
            }
        }
        if (v != 0)
            fa0.push_back(v);
        next:
        it.Next();
    }
    return true;
}
#pragma code_seg()
