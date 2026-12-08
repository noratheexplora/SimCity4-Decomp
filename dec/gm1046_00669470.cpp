//@@block 00669470
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct J10Unk { virtual bool QI(unsigned long, void**); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct J10COM { V1 V1 V1 virtual bool CreateInstance(unsigned long, unsigned long, void**); };
J10COM* __cdecl GZCOM();
struct J10Msg : J10Unk {
  V1 V1 virtual void SetType(unsigned long);
  V4 V1 virtual void SetData1(int);
  V4 virtual void SetData2(int);
  V16 V1 V1 V1 virtual void SetVoid(void*);
};
struct J10Serv { V4 virtual bool Send(J10Msg*, int); };
struct J10FW { V4 V1 virtual bool GetSystemService(unsigned long, unsigned long, void**); };
J10FW* __cdecl RZGetFramework();
struct J10Ptr { J10Serv* p;
  __forceinline J10Ptr() { p = 0; J10FW* fw = RZGetFramework(); if (fw) fw->GetSystemService(0x4fa845b, 0x652294c7, (void**)&p); }
  ~J10Ptr(); };
#pragma code_seg(".text$00669470")
void __cdecl sendMessage(unsigned long type, int a, int b)
{
  void* extra;
  J10Msg* msg;
  if (GZCOM()->CreateInstance(0x46df45e7, 0x65297976, (void**)&msg)) {
    J10Ptr svc;
    msg->SetType(type);
    msg->SetData1(a);
    msg->SetData2(b);
    if (extra) msg->SetVoid(extra);
    svc.p->Send(msg, 0);
    msg->Release();
  }
}
#pragma code_seg()




