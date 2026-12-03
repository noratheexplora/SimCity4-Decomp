#include <list>
//s
//@@block 00562620
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))
struct Msg_00562620 { V4 virtual unsigned type(); V4 virtual unsigned d9(); V4 virtual int d14(); };
struct Occ_00562620 { V64 V64 V16 V16 V16 virtual void f2c0(int,int); };
struct Node_00562620 { Node_00562620* next; Node_00562620* prev; Occ_00562620* v; };
struct Pause_00562620 { V16 V16 V16 V4 V4 V1 virtual int fe4(int); };
struct Clock_00562620 { V4 V1 V1 virtual int f18(); };
struct Sub_00562620 { V16 V4 V4 virtual void f60(); V4 V1 V1 virtual void f7c(); };
struct City_00562620 { V16 V16 V4 V4 V1 V1 V1 virtual Sub_00562620* ac(); virtual Sub_00562620* b0(); virtual Sub_00562620* b4(); virtual Sub_00562620* b8(); V1 V1 virtual Sub_00562620* c4(); };
struct Upd_00562620 { V4 V1 virtual void f14(); };
struct Full_00562620 { V16 V16 V1 V1 virtual void f88(int); void FUN_00561500(); };
extern Pause_00562620* DAT_00b21b8c_00562620;
extern char DAT_00b21b94_00562620;
extern Clock_00562620* DAT_00b43dbc_00562620;
extern City_00562620* DAT_00b43cec_00562620;
void FUN_00512cf0_00562620();
struct Base { bool Do(Msg_00562620*); };
struct VM_00562620 : Base {
  char pad0[0x38];
  std::list<Occ_00562620*> occs;     // +0x38
  char pad3c[0xa70 - 0x3c];
  Upd_00562620* upd;                 // +0xa70
  bool DoMessage(Msg_00562620* m);
};
#pragma code_seg(".text$00562620")
bool VM_00562620::DoMessage(Msg_00562620* m)
{
  unsigned t = m->type();
  switch (t) {
  case 0xa6b79601:
  case 0xa6b79611:
    {
      Pause_00562620* p = DAT_00b21b8c_00562620;
      if (p != 0 && DAT_00b21b94_00562620 == 0 && p->fe4(0x10) == 0)
        ((Full_00562620*)((char*)this - 0xc))->f88(0);
    }
    break;
  case 0x44778234:
    {
      Clock_00562620* c = DAT_00b43dbc_00562620;
      if (c != 0) {
        int a = m->d14();
        if (a == 0) {
          if (c->f18() == 2) {
            for (std::list<Occ_00562620*>::iterator it = occs.begin(); it != occs.end(); ++it)
              (*it)->f2c0(1, 0);
          }
        } else if (a == 1) {
          if (c->f18() == 1) {
            for (std::list<Occ_00562620*>::iterator it = occs.begin(); it != occs.end(); ++it)
              (*it)->f2c0(0, 0);
          }
        }
      }
    }
    break;
  case 0x772fad4:
    ((Full_00562620*)((char*)this - 0xc))->FUN_00561500();
    break;
  case 0xc9da96e8:
  case 0xc9da96e9:
    if (t == 0xc9da96e9) {
      for (std::list<Occ_00562620*>::iterator it = occs.begin(); it != occs.end(); ++it)
        (*it)->f2c0(1, 1);
    } else {
      for (std::list<Occ_00562620*>::iterator it = occs.begin(); it != occs.end(); ++it)
        (*it)->f2c0(0, 1);
    }
    break;
  case 0xc53d10aa:
    {
      unsigned a = m->d9();
      m->d14();
      if (a == 0xa998d30b) {
        FUN_00512cf0_00562620();
        if (DAT_00b43cec_00562620 != 0) {
          if (DAT_00b43cec_00562620->ac() != 0) DAT_00b43cec_00562620->ac()->f60();
          if (DAT_00b43cec_00562620->b0() != 0) DAT_00b43cec_00562620->b0()->f60();
          if (DAT_00b43cec_00562620->b4() != 0) DAT_00b43cec_00562620->b4()->f60();
          if (DAT_00b43cec_00562620->b8() != 0) DAT_00b43cec_00562620->b8()->f60();
          if (DAT_00b43cec_00562620->c4() != 0) DAT_00b43cec_00562620->c4()->f7c();
        }
        if (upd != 0)
          upd->f14();
      }
    }
    break;
  }
  return Base::Do(m);
}
#pragma code_seg()
// submitted: exp-e; model claude-opus-5-5
