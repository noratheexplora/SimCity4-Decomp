//@@block 00703540
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct DmVar { char d[0x14]; DmVar(int); ~DmVar(); };
struct DmParams { V4 V4 V1 V1 V1 virtual char Has(uint, const char*, int); };
struct DmResult { V4 V1 V1 V1 virtual void Set(uint, const DmVar&); };
struct DmMsg { V4 virtual uint GetType(); V4 virtual int GetA(); virtual DmParams* GetParams(); V4 virtual DmResult* GetResult(); };
struct DmDate {
  V4 V4 V4 virtual int DayOfWeek(); virtual int Year(); virtual int DayOfYear(); virtual int DayOfMonth();
  V4 V1 V1 V1 virtual int Month(); V1 V1 virtual int Number();
  int x;
};
struct DmBase0 { V4 V4 V4 V1 virtual void Shutdown(); int pad[8]; };
struct DmTarget { virtual void t0(); virtual void t1(); virtual void t2(); virtual bool DoMessage(DmMsg*); };
struct DmSrv { V4 V1 V1 virtual void Unsub(DmTarget*, uint); };
struct DmSim : DmBase0, DmTarget {
  char pad2[0xf0 - 0x28];
  DmDate date;
  DmSrv* srv;
  bool DoMessage(DmMsg* m);
  bool DoCheatCode(int, DmResult*);
};
#pragma code_seg(".text$00703540")
bool DmSim::DoMessage(DmMsg* msg) {
  uint type = msg->GetType();
  DmParams* p = msg->GetParams();
  DmResult* r = msg->GetResult();
  switch (type) {
  case 0x8bac4b43: {
    for (uint i = 0; i < 6; i++) {
      if (p->Has(i, "year", 0)) r->Set(i, DmVar(date.Year()));
      else if (p->Has(i, "month", 0)) r->Set(i, DmVar(date.Month()));
      else if (p->Has(i, "day of month", 0)) r->Set(i, DmVar(date.DayOfMonth()));
      else if (p->Has(i, "day of week", 0)) r->Set(i, DmVar(date.DayOfWeek()));
      else if (p->Has(i, "day of year", 0)) r->Set(i, DmVar(date.DayOfYear()));
      else if (p->Has(i, "number", 0)) r->Set(i, DmVar(date.Number()));
      else return true;
    }
    return true;
  }
  case 0x26d31ec1:
    srv->Unsub(static_cast<DmTarget*>(this), 0x26d31ec1);
    Shutdown();
    return true;
  case 0x230e27ac: {
    int a = msg->GetA();
    DoCheatCode(a, msg->GetResult());
  }
  }
  return true;
}
#pragma code_seg()



