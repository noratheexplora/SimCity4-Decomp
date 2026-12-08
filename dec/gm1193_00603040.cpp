//@@block 00603040
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Str2 { int x[5]; Str2(char*); ~Str2(); };
struct Key { uint type; uint group; uint inst; };
struct Res { V1 V1 virtual void f2(); V1 V1 V1 virtual int f6(); virtual int f7(); };
struct Db { V4 virtual char f4(Key*,uint,Res**,int,int); };
struct Lm { V4 V1 V1 V1 virtual int f7(); };
struct Out {
  V1 V1 V1 virtual void f3(int,int);
  V4 V4 V1 V1 V1 virtual void f15(int);
  V4 virtual void f20(int,Str2*);
  V1 V1 virtual int f23(Str2*,int,int);
};
struct Flt { V4 V4 V1 virtual char f9(Out*,Out*); };
extern Db* DAT_00b43ca8;
extern Flt* DAT_00b43cdc;
extern char DAT_00aa6e70[];
extern char DAT_00aa6e6c[];
Lm* FUN_00913d7a();
#pragma code_seg(".text$00603040")
char FUN_00603040(Out* out, int group, uint inst, Flt* flt)
{
  Db* db = DAT_00b43ca8;
  char ok = 0;
  if (!db) goto fail;
  {
    Res* res = 0;
    Key k;
    int lang = FUN_00913d7a()->f7();
    k.group = group + lang;
    k.type = 0x2026960b;
    k.inst = inst;
    if (res) { Res* t = res; res = 0; t->f2(); }
    ok = db->f4(&k,0x89b7dc8,&res,0,0);
    if (!ok) {
      if (lang) {
        k.group = group;
        if (res) { Res* t = res; res = 0; t->f2(); }
        ok = db->f4(&k,0x89b7dc8,&res,0,0);
      }
    }
    if (ok) {
      Res* r = res;
      out->f3(r->f6(),r->f7());
      if (!flt) flt = DAT_00b43cdc;
      if (flt) ok = flt->f9(out,out);
      else ok = 1;
    }
    if (res) res->f2();
  }
  if (ok) {
    static Str2 a(DAT_00aa6e70);
    static Str2 b(DAT_00aa6e6c);
    int pos;
    for (pos = out->f23(&a,0,1); pos != -1; pos = out->f23(&a,pos,1))
      out->f20(pos,&b);
    return ok;
  }
fail:
  out->f15(0);
  return ok;
}
#pragma code_seg()





