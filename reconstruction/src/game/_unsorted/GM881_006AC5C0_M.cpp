//@@block 006AC5C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct X881 { V1 V1 V1 virtual bool Is(unsigned); };
struct O881 { V4 V1 V1 virtual X881* Get(); };
struct Msg881 { V4 virtual unsigned Type(); V4 virtual int Data(); virtual O881* Obj(); V1 V1 V1 virtual int Val(); };
struct B1_881 { V4 V4 V4 V1 virtual void s13(O881*); virtual void s14(O881*); virtual void s15(int); virtual void s16(int, bool); virtual void s17(int); };
struct B2_881 { virtual bool DoDispatchBegin(Msg881* m); };
struct D881 : B1_881, B2_881 { int pad[3]; int m14; virtual bool DoDispatchBegin(Msg881* m); };
#pragma code_seg(".text$006AC5C0")
bool D881::DoDispatchBegin(Msg881* m) {
  switch (m->Type()) {
  case 0x99ef1143: {
    O881* o = m->Obj();
    if (!o->Get()->Is(0x29244db)) s14(o);
    return true;
  }
  case 0x99ef1142: {
    O881* o = m->Obj();
    if (!o->Get()->Is(0x29244db)) s13(o);
    return true;
  }
  case 0x894671f6:
    if (m->Data() == m14) s17(m->Val());
    return true;
  case 0xe94671eb:
    if (m->Data() == m14) s15(m->Val());
    return true;
  case 0xe94671ed:
    if (m->Data() == m14) s16(m->Val(), false);
    return true;
  case 0xe94671ec:
    if (m->Data() == m14) s16(m->Val(), true);
    return true;
  }
  return false;
}
#pragma code_seg()



