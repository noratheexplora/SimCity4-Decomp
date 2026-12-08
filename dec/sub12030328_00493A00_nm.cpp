//@@block 00493A00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned char uchar; typedef unsigned int uint;
struct St { uchar f0; uchar f1; char p[0x12]; };
struct Inst { V4 V4 V4 V1 V1 V1 virtual void s15(St*); virtual void s16(St*); };
struct Mdl { V1 virtual void s1(); virtual void s2(); virtual uint s3(); virtual void s4(Inst**, uint*); };
struct Occ { V1 virtual void s1(); virtual void s2(); V16 virtual Mdl* s19(); };
struct Op { Occ* p; char type; char a; char b; };
struct OV { void FUN_004936a0(Op* op); };
struct Rend { V16 V4 V4 V1 V1 V1 virtual char s27(Inst*); V1 V1 V1 virtual void s31(Inst*, int); };
struct Alloc { int cap; void* heap; char buf[0x28]; Inst** FUN_0048ee50(uint n); };
struct MM {
  char p0[0x14]; Rend* f14; char p1[0xe4 - 0x18]; OV fe4; char p2[3]; char* fe8; char p3[0xf0 - 0xec]; int ff0;
  void FUN_00493a00(Occ* o, uint oldv, uint newv);
};
void FUN_005e5620(void* p);
#pragma code_seg(".text$00493A00")
void MM::FUN_00493a00(Occ* o, uint oldv, uint newv)
{
  if (oldv != newv) {
    if (ff0) {
      Occ* q = 0;
      if (o) {
        o->s1();
        q = o;
      }
      Op op;
      op.p = q;
      op.type = 6;
      fe4.FUN_004936a0(&op);
      if (q)
        q->s2();
      fe8[-3] = (char)oldv;
      fe8[-2] = (char)newv;
      return;
    }
    Mdl* m = o->s19();
    if (m) {
      m->s1();
      St h;
      if (newv == 0) {
        h.f0 = 0;
        h.f1 = (uchar)newv;
      } else {
        h.f0 = 1;
        h.f1 = (uchar)newv;
      }
      uint cnt = m->s3();
      if (cnt) {
        Alloc al;
        al.cap = -1;
        al.heap = 0;
        Inst** list = al.FUN_0048ee50(cnt);
        m->s4(list, &cnt);
        for (uint i = 0; i < cnt; i++) {
          Inst* in = list[i];
          St st;
          in->s15(&st);
          st.f0 = (uchar)((st.f0 & 0xfe) + h.f0);
          st.f1 = h.f1;
          in->s16(&st);
          if (f14->s27(in))
            f14->s31(in, 1);
        }
        if (al.cap != -1 && al.heap)
          FUN_005e5620(al.heap);
      }
      m->s2();
    }
  }
}


// submitted: wave16-b; model claude-opus-5-5
// improves: 00493A00
