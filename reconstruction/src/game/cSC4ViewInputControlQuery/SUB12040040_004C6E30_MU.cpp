//@@block 004C6E30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct IVariant_004C6E30 {
  V1
  virtual void AddRef();   // 1
  virtual void Release();  // 2
  V16 V16
  virtual void SetS64(__int64); // 35
  V16 V1
  virtual void Set53(int); // 53
  V16 V16 V16
  virtual void Set102(void*, int); // 102
};
struct Variant_004C6E30 { IVariant_004C6E30* Ctor(); };
struct IPropsObj_004C6E30 {
  V16 V4 V1 V1 V1
  virtual void Clear(); // 23
  V64 V16 V4 V4 V1
  virtual bool Get(uint, IVariant_004C6E30**); // 113
  virtual void Set(uint, IVariant_004C6E30*);  // 114
};
struct ICtl_004C6E30 {
  V1 V1
  virtual void Release();      // 2
  virtual IPropsObj_004C6E30* Props();  // 3
  V1
  virtual void F5(int);        // 5
  virtual void F6(int);        // 6
  V1
  virtual void F8(int);        // 8
};
struct IWin_004C6E30 { V16 V16 V4 V1 virtual bool Find(uint, uint, ICtl_004C6E30**); };
void* Alloc(uint);
bool SetStaticControlSimoleons_004C6E30(IWin_004C6E30*, uint, __int64);
#pragma code_seg(".text$004C6E30")
bool SetupControl_004C6E30(IWin_004C6E30* p, uint id, int a3, int a4, int a5, __int64 a6, int a7, int a8, void* a9, int a10)
{
    ICtl_004C6E30* L;
    bool r = false;
    if (p)
        if (p->Find(id, 0x21325207, &L))
    {
        if (a3 < a4)
        {
            L->F6(a3);
            L->F8(a4);
        }
        L->F5(a5 + 1);
        L->F5(a5);
        L->Props()->Clear();
        IVariant_004C6E30* v = 0;
        if (!L->Props()->Get(0x6a8cc9d6, &v))
        {
            void* m = Alloc(0x14);
            v = m ? ((Variant_004C6E30*)m)->Ctor() : 0;
            v->AddRef();
        }
        else
        {
            v->Release();
        }
        v->Set53(a8);
        L->Props()->Set(0x6a8cc9d6, v);
        v = 0;
        if (!L->Props()->Get(0x2aa6e8ad, &v))
        {
            void* m = Alloc(0x14);
            v = m ? ((Variant_004C6E30*)m)->Ctor() : 0;
            v->AddRef();
        }
        else
        {
            v->Release();
        }
        v->SetS64(a6);
        L->Props()->Set(0x2aa6e8ad, v);
        if (a9)
        {
            v = 0;
            if (!L->Props()->Get(0xab3f6db, &v))
            {
                void* m = Alloc(0x14);
                v = m ? ((Variant_004C6E30*)m)->Ctor() : 0;
                v->AddRef();
            }
            else
            {
                v->Release();
            }
            v->Set102(a9, a10);
            L->Props()->Set(0xab3f6db, v);
        }
        L->Release();
        r = SetStaticControlSimoleons_004C6E30(p, id + 0x100, (__int64)(a6 * (a5 * 0.01f) + 0.5f));
    }
    return r;
}
// submitted: wave22-b; model claude-opus-5-5
