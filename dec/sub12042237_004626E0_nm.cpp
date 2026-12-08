#include <string.h>
#pragma intrinsic(memset)
typedef unsigned short EG280_004626E0;
struct SG280_004626E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual bool R18(void*p); virtual bool R1c(void*p); virtual bool R20(void*p); virtual bool R24(void*p); virtual bool R28(void*p); virtual bool R2c(void*p); virtual bool R30(void*p); virtual bool R34(void*p);  };
bool FUN_005d9fa0(SG280_004626E0*s, bool*b);
void FUN_0090cf63(void*);
EG280_004626E0* FUN_00407a50(EG280_004626E0*, EG280_004626E0*, EG280_004626E0*);
struct AG280_004626E0 { AG280_004626E0() {} };
struct VG280_004626E0 {
 EG280_004626E0 *s,*f,*e;
 VG280_004626E0(const AG280_004626E0&);
 ~VG280_004626E0() { if (s) FUN_0090cf63(s); }
 void fill_insert(EG280_004626E0*pos, unsigned n, const EG280_004626E0&x);
 unsigned size() const { return f - s; }
 EG280_004626E0 *begin() { return s; } EG280_004626E0 *end() { return f; }
 EG280_004626E0 *erase(EG280_004626E0 *a, EG280_004626E0 *b) { EG280_004626E0 *i = FUN_00407a50(b, f, a); f = i; return a; }
 void insert(EG280_004626E0 *p, unsigned n, const EG280_004626E0 &x) { fill_insert(p, n, x); }
 void resize(unsigned n, const EG280_004626E0 &x) { if (n < size()) erase(begin() + n, end()); else insert(end(), n - size(), x); }
 void resize(unsigned n) { resize(n, EG280_004626E0()); }
};
struct RG280_004626E0 { VG280_004626E0 *s,*f,*e; void resize(unsigned n,const VG280_004626E0&x); void resize(unsigned n) { resize(n, VG280_004626E0(AG280_004626E0())); } };
struct G280_004626E0 {
 int vp; bool b; char pad[7];
 float f0,f1; int c,d,n,m; float g0,g1,g2,g3;
 RG280_004626E0 rows;
 bool Read(SG280_004626E0*s);
};
#pragma code_seg(".text$004626E0")
bool G280_004626E0::Read(SG280_004626E0*s) {
 unsigned short ver;
 s->R1c(&ver);
 if (ver != 1)
  return false;
 FUN_005d9fa0(s,&b);
 s->R24(&f0); s->R24(&f1);
 s->R20(&c); s->R20(&d); s->R20(&n); s->R20(&m);
 s->R30(&g0); s->R30(&g1); s->R30(&g2); s->R30(&g3);
 rows.resize(n);
 for (int i = 0; i < n; i++) {
  rows.s[i].resize(m);
  for (int j = 0; j < m; j++) s->R18(&rows.s[i].s[j]);
 }
 return true;
}
#pragma code_seg()
// submitted: draft8-a; model claude-opus-5-5
// improves: 004626E0
