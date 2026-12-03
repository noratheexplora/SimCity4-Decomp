//@@block 00507F70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F(T,o) (*(T*)((char*)this+(o)))
struct Ent { virtual int v0(); V16 V1 virtual void v48(int, float); };
struct Sched { V16 V4 V4 V4 virtual char v70(int); virtual void v74(int); };
struct Sub { V16 V4 V4 V4 V1 virtual void v74(int); V1 virtual void v7C(int); };
struct Tween { float FUN_004fa960(); };
extern Sched* DAT_00b43dd0;
struct cSC4Automaton {
  V64 V4 V1 V1 virtual void v118(int);
  char SetFlag(unsigned char on);
};
#pragma code_seg(".text$00507F70")
char cSC4Automaton::SetFlag(unsigned char on)
{
  char r = 0;
  unsigned char flags = F(unsigned char,0x33);
  unsigned char cur = (flags >> 1) & 1;
  if (cur != on) {
    if (DAT_00b43dd0 != 0) {
      if (cur != 0) {
        Ent** it;
        for (it = F(Ent**,0x110); it != F(Ent**,0x114); it++) {
          if (*it != 0) {
            Sched* g = DAT_00b43dd0;
            g->v74((*it)->v0());
          }
        }
        ((Sub*)((char*)this + 4))->v7C(2);
        r = 1;
      } else {
        if ((flags & 1) == 0)
          v118(1);
        if ((F(unsigned char,0x33) & 1) != 0) {
          float t = ((Tween*)((char*)this + 0x1b0))->FUN_004fa960();
          bool ok = true;
          Ent** it;
          for (it = F(Ent**,0x110); it != F(Ent**,0x114); it++) {
            if (!ok)
              break;
            Ent* x = *it;
            if (x != 0) {
              if (t < 1.0f)
                x->v48(1, t);
              else
                x->v48(0, 1.0f);
              Sched* g = DAT_00b43dd0;
              ok = g->v70(x->v0()) != 0;
            }
          }
          if (ok)
            ((Sub*)((char*)this + 4))->v74(2);
        }
      }
    }
  } else {
    r = 1;
  }
  return r;
}
#pragma code_seg()


