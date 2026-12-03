//@@block 005770E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct L12Unk { virtual bool QI(unsigned long, void**); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct L12B0 { virtual void a0(); int m4; };
struct L12B8 { virtual bool Shutdown(); };
struct L12BC { virtual void c0(); };
struct L12R { V4 V4 V1 virtual void Unreg(L12B8*); };
struct L12M24 : L12Unk { int p; L12R sub; };
struct L12M20 : L12Unk { V4 V1 V1 virtual void Stop(); V4 virtual void Detach(L12B8*); };
struct L12M28 : L12Unk { V1 virtual void Set(int); virtual bool Active(); };
struct L12Msg { V4 V1 V1 virtual void RemoveNotification(L12BC*, unsigned long); };
extern L12Msg* DAT_00b43ccc;
struct L12Full : L12B0, L12B8, L12BC { int m10; int m14; bool m18; int m1c; L12M20* m20; L12M24* m24; L12M28* m28; bool Shutdown(); };
#pragma code_seg(".text$005770E0")
bool L12Full::Shutdown()
{
  if (m18) {
    m18 = false;
    if (m28 && m28->Active()) m28->Set(1);
    L12Msg* ms = DAT_00b43ccc;
    if (ms) {
      ms->RemoveNotification(this, 0x2a7b582d);
      ms->RemoveNotification(this, 0x2a7b582e);
    }
    if (m20) {
      m20->Stop();
      m20->Detach(this);
      m20->Release();
      m20 = 0;
    }
    m24->sub.Unreg(this);
    if (m24) {
      m24->Release();
      m24 = 0;
    }
  }
  return true;
}
#pragma code_seg()




