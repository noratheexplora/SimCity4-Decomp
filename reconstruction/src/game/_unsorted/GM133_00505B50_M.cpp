struct G133_00505B50Msg_00505B50;
void *__cdecl GlobalHeapAlloc_009133da(int n);
struct G133_00505B50Msg_00505B50 {
  virtual void d0();
  virtual void AddRef();
  virtual void Release();
  virtual void d3();
  virtual void d4();
  virtual void SetType(unsigned t);
  virtual void d6();
  virtual void d7();
  virtual void d8();
  virtual void d9();
  virtual void d10();
  virtual void SetA(int a);
  virtual void d12();
  virtual void d13();
  virtual void d14();
  virtual void d15();
  virtual void SetB(int b);
  virtual void d17();
  virtual void d18();
  virtual void d19();
  virtual void d20();
  virtual void d21();
  virtual void d22();
  virtual void d23();
  virtual void d24();
  virtual void d25();
  virtual void d26();
  virtual void d27();
  virtual void d28();
  virtual void d29();
  virtual void d30();
  virtual void d31();
  virtual void d32();
  virtual void F84(int x);
  G133_00505B50Msg_00505B50 *Ctor_009134d6();
};
struct G133_00505B50Srv_00505B50 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void Post(G133_00505B50Msg_00505B50 *m, int a);
};
struct G133_00505B50Self_00505B50 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual int F14();
  char pad[0x8c-4]; int f8c;
  bool StopSFX(int a);
};
extern G133_00505B50Srv_00505B50 *DAT_00b43ccc;
#pragma code_seg(".text$00505B50")
bool G133_00505B50Self_00505B50::StopSFX(int a)
{
    if (f8c) {
        void *m = GlobalHeapAlloc_009133da(0x2c);
        G133_00505B50Msg_00505B50 *msg = m ? ((G133_00505B50Msg_00505B50 *)m)->Ctor_009134d6() : 0;
        msg->AddRef();
        msg->SetType(0xaa396960);
        msg->F84(F14());
        msg->SetA(a);
        msg->SetB(f8c);
        DAT_00b43ccc->Post(msg, 0);
        msg->Release();
    }
    return true;
}
#pragma code_seg()
