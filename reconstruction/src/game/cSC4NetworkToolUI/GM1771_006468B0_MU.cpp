//@@block 006468B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void* __cdecl alloc854_006468B0(unsigned);
extern "C" void __cdecl free854_006468B0(void*);
struct SS854_006468B0 { char* b; char* e; char* c; };
struct RZS854_006468B0 {
  void* vt; SS854_006468B0 s; int f;
  __forceinline void init() { s.b = 0; s.e = 0; s.c = 0; char* p = (char*)alloc854_006468B0(8); s.b = p; s.e = p; s.c = p + 8; *p = 0; vt = (void*)0xa80810; f = 0; }
  __forceinline void fini() { vt = (void*)0xa80810; if (s.b) free854_006468B0(s.b); }
};
struct Item854_006468B0 { V1 V1 virtual void Release(); V4 V1 V1 virtual void SetOn(bool); };
struct Win854_006468B0 { V64 V4 V4 V1 V1 virtual void SetText(RZS854_006468B0*); };
struct Tool854_006468B0 {
  V16 V16 V1 V1
  virtual Win854_006468B0* GetChild(unsigned);
  V1 V1
  virtual bool GetItem(unsigned id, unsigned flags, Item854_006468B0** out);
};
struct Holder854_006468B0 { V1 V1 virtual void Release(); virtual Tool854_006468B0* Get(); };
struct Ctl2854_006468B0 { V16 virtual void Remove(Tool854_006468B0*); };
struct Ctl854_006468B0 { V1 V1 V1 virtual Ctl2854_006468B0* Get(); };
struct Src854_006468B0 { V16 V16 V1 V1 V1 virtual void GetName(RZS854_006468B0*, int); };
struct Ent854_006468B0 { int id; float f; };
struct NT854_006468B0 {
  char pad[0x14];
  Src854_006468B0* x14;
  int x18;
  Ctl854_006468B0* x1c;
  char pad2[0x64 - 0x20];
  int x64;
  float x68;
  float x6c;
  float x70;
  Ent854_006468B0* x74;
  Ent854_006468B0* x78;
  char pad3[0x130 - 0x7c];
  Holder854_006468B0* x130;
  bool UpdatePreview_006468B0();
  void UpdateIndicators_006468B0(bool);
  void AbortPlacement_006468B0();
  void DoPlacement_006468B0();
  void OnButtonActivated(unsigned id);
};
#pragma code_seg(".text$006468B0")
void NT854_006468B0::OnButtonActivated(unsigned id)
{
    switch (id)
    {
        case 0x2000:
        {
            Holder854_006468B0* t = x130;
            Ctl2854_006468B0* c = x1c->Get();
            c->Remove(t->Get());
            if (x130)
            {
                Holder854_006468B0* h = x130;
                x130 = 0;
                h->Release();
            }
            DoPlacement_006468B0();
            break;
        }
        case 0x2001:
        AbortPlacement_006468B0();
        break;
        default:
        {
            Tool854_006468B0* tool = x130->Get();
            unsigned idx = id - 0xa1000;
            if (idx < (unsigned)(x78 - x74))
            {
                Tool854_006468B0* menu = x130->Get();
                Item854_006468B0* item = 0;
                unsigned i = 0;
                for (;;)
                {
                    if (item)
                    {
                        Item854_006468B0* t = item;
                        item = 0;
                        t->Release();
                    }
                    if (!menu->GetItem(i + 0xa1000, 0x8810, &item))
                    {
                        break;
                    }
                    item->SetOn(i == idx);
                    ++i;
                }
                Ent854_006468B0* e = &x74[idx];
                int v = e->id;
                if (x64 != v)
                {
                    x64 = v;
                    x70 = (x68 = e->f) + x6c;
                    Win854_006468B0* w = tool->GetChild(0x3002);
                    if (w)
                    {
                        RZS854_006468B0 s;
                        s.init();
                        x14->GetName(&s, v);
                        w->SetText(&s);
                        s.fini();
                    }
                    UpdateIndicators_006468B0(UpdatePreview_006468B0());
                }
                if (item)
                {
                    item->Release();
                }
            }
            break;
        }
    }
}
#pragma code_seg()
