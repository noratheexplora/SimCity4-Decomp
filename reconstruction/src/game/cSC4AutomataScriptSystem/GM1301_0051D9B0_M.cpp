//@@block 0051D9B0
#include <string.h>
#pragma intrinsic(strlen)
struct StrB52 { char *s, *f, *e; void Range(const char *a, const char *b, const char &t); };
struct Str52 { unsigned vptr; StrB52 b; unsigned ref; };
struct Rec52 { char p[0x14]; unsigned id; };
struct O52 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
  virtual Rec52 *Mk(Str52 *s, int a, int b);
  void F();
};
extern const char *gV52;
extern const char *gP52;
void __cdecl Free52(void *);
#pragma code_seg(".text$0051D9B0")
void O52::F()
{
  char tag;
  Str52 a;
  a.b.s = 0; a.b.f = 0; a.b.e = 0;
  a.b.Range(gV52, gV52 + strlen(gV52), tag);
  a.vptr = 0xa80810;
  a.ref = 0;
  Rec52 *r = Mk(&a, 0x4002, 1);
  a.vptr = 0xa80810;
  if (a.b.s) Free52(a.b.s);
  r->id = 0x896e714a;
  Str52 b;
  b.b.s = 0; b.b.f = 0; b.b.e = 0;
  b.b.Range(gP52, gP52 + strlen(gP52), tag);
  b.vptr = 0xa80810;
  b.ref = 0;
  Rec52 *r2 = Mk(&b, 0x4001, 1);
  b.vptr = 0xa80810;
  if (b.b.s) Free52(b.b.s);
  r2->id = 0x896e75af;
}
#pragma code_seg()



