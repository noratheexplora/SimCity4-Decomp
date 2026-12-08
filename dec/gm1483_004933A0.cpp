//@@block 004933A0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct R { V1 virtual void add(); virtual void rel(); void FUN_004906b0(void*, int, int); char FUN_00490820(int, int, int); char FUN_0048f380(); };
struct Y { V16 V16 V16 V4 V4 V4 V1 V1 V1 virtual char* str(); };
struct X { V4 V1 virtual Y* get(); };
struct P { V4 V4 V1 virtual X* find(uint); };
struct O { virtual char QI(uint, void*); V4 V1 virtual P* props(); V4 V4 V4 virtual R* getR(); };
struct I1 { V1 V1 virtual void rel(); V4 V4 V4 V1 virtual char f16(); };
struct I2 { V1 V1 virtual void rel(); V16 V16 V16 V4 V4 V1 virtual char f60(); };
struct G { V4 V4 V1 V1 V1 virtual void rect(int*); };
struct I3 { V1 V1 virtual void rel(); virtual G* g3(); };
struct C { V16 V16 V16 virtual I1* f48(); };
struct Mg { V4 V1 V1 virtual C* at(int, int, int); };
struct AR { void* p; void** FUN_004f20a0(); };
char FUN_005fd3c0(P*, uint, bool*);
struct cSC4ModelMaker {
  char p0[0x68]; Mg* mg; char p6c[0x64]; void* tex0; void* tex1; void* tex2; void* tex3; void* tex4;
  void FUN_00492cc0(int); char FUN_0048f290(O*, uint, int);
  char ApplyLotStateEffect(O* o, int a2, int state, int a4);
};
#pragma code_seg(".text$004933A0")
char cSC4ModelMaker::ApplyLotStateEffect(O* o, int a2, int state, int a4) {
  R* r = o->getR();
  if (r) r->add();
  bool flag = false;
  FUN_005fd3c0(o->props(), 0x9f00e59, &flag);
  if (flag) goto last;
  {
    switch (state) {
    case 2:
      if (!tex0) FUN_00492cc0(0);
      if (tex0) {
        r->FUN_004906b0(tex0, 2, 0);
        FUN_0048f290(o, 0x278128a0, 2);
done1:
        if (r) { r->rel(); return 1; }
        return 1;
      }
      goto after;
#define APPLY(i, t) if (!t) FUN_00492cc0(i); if (t) { r->FUN_004906b0(t, 2, 0); FUN_0048f290(o, 0x278128a0, 2); goto done1; } goto after;
    case 3:
      APPLY(1, tex1)
    case 5:
      APPLY(2, tex2)
    case 6:
      APPLY(3, tex3)
    case 4:
      APPLY(4, tex4)
    case 0: {
      AR p1, p2, p3;
      p1.p = 0; p2.p = 0; p3.p = 0;
      char ok;
      I1* d;
      if (o->QI(0x87dda3a9, p1.FUN_004f20a0())) {
        d = (I1*)p1.p;
      } else if (o->QI(0xa821ef94, p2.FUN_004f20a0())) {
        ok = ((I2*)p2.p)->f60();
        goto check;
      } else {
        if (!o->QI(0xe9793a65, p3.FUN_004f20a0())) goto fail;
        X* x = o->props()->find(0x4a9f188b);
        if (!x) goto fail;
        if (!*x->get()->str()) goto fail;
        int rc[4];
        ((I3*)p3.p)->g3()->rect(rc);
        C* c = mg->at((rc[0] + rc[2]) >> 1, (rc[1] + rc[3]) >> 1, 0);
        if (!c) goto fail;
        d = c->f48();
        if (!d) goto fail;
      }
      ok = d->f16();
check:
      if (ok && r->FUN_00490820(0x8000, 2, 1)) {
        FUN_0048f290(o, 0x278128a0, 2);
        if (p3.p) ((I1*)p3.p)->rel();
        if (p2.p) ((I1*)p2.p)->rel();
        if (p1.p) ((I1*)p1.p)->rel();
        goto done1;
      }
fail:
      if (p3.p) ((I1*)p3.p)->rel();
      if (p2.p) ((I1*)p2.p)->rel();
      if (p1.p) ((I1*)p1.p)->rel();
      goto after;
    }
    }
after:
    if (r->FUN_0048f380())
      FUN_0048f290(o, 0x278128a0, 2);
  }
last:
  if (r) r->rel();
  return 1;
}
#pragma code_seg()








