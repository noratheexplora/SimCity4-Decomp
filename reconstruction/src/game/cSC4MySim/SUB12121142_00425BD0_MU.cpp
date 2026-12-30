#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
inline void *operator new(unsigned, void *p) { return p; }
struct IStr_00425BD0 { V1 virtual void AddRef(); virtual void Release(); };
struct RZStr_00425BD0 : IStr_00425BD0 { char d[0x10]; RZStr_00425BD0(const IStr_00425BD0 &s); };
struct Lua_00425BD0 {
  V4 V4 V1 V1 V1 virtual void Pop(int n);
  V16 V1 V1 V1 virtual void PushNumber(double d);
  V1 virtual void PushString(const char *s);
  V4 V4 V1 virtual void SetTop(int t);
  virtual void NewEnv();
  V1 virtual void SetTable(int idx);
  V1 V1 V1 virtual int GetTop(int n);
  V16 V1 V1 virtual void PushRZString(IStr_00425BD0 *s, int e);
};
struct Enc_00425BD0 { V16 V4 V1 V1 virtual int Encoding(int n); };
struct App_00425BD0 { V64 V16 V1 virtual Enc_00425BD0 *Encodings(); };
extern App_00425BD0 *DAT_00b43cec_00425BD0;
struct ILoc_00425BD0 : IStr_00425BD0 { V4 virtual void Set(void *o); };
struct ICOM_00425BD0 { V1 V1 V1 virtual bool GetClassObject(unsigned clsid, unsigned iid, void **out); };
ICOM_00425BD0 *__cdecl GZCOM_00429080_00425BD0();
template <class T> struct ARef_00429080_00425BD0 {
  T *p;
  ARef_00429080_00425BD0() : p(0) {}
  ~ARef_00429080_00425BD0() { if (p) p->Release(); }
  void **AsPPVoid() { if (p) { T *t = p; p = 0; t->Release(); } return (void **)&p; }
  T *operator->() const { return p; }
  operator T *() const { return p; }
};
struct NameSrc_00425BD0 { V4 V4 virtual const IStr_00425BD0 *Name(); };
struct MySim_00425BD0 {
  char pad_u1[8]; NameSrc_00425BD0 names; char pad_u2[0xb4]; int state; void *home; char pad_0xc8[0x18]; void *job; char pad_0xe4[0x28];
  long wealth; unsigned short generation; unsigned char zodiac; unsigned char isMale; char pad_0x114[0x14];
  unsigned char age; char pad_0x129[0x2f]; unsigned char retired; char pad_0x159[3]; unsigned lastDisaster; int m160;
  int top; char pad_0x168[0x88]; Lua_00425BD0 *L;
  void UpdateQuickVariables();
  void FUN_00427770_00425BD0(int a, int b, int c, int d, int e);
};
#pragma code_seg(".text$00425BD0")
static void PushLocation_00425BD0(Lua_00425BD0 *L, const char *name, void *o)
{
    L->PushString(name);
    if (o)
    {
        ARef_00429080_00425BD0<ILoc_00425BD0> p;
        if (GZCOM_00429080_00425BD0()->GetClassObject(0x6a26d049, 0x6a26d050, p.AsPPVoid()))
        {
            p->Set(o);
            p->AddRef();
            L->PushRZString(p, DAT_00b43cec_00425BD0->Encodings()->Encoding(0));
        }
    }
    else
    {
        L->PushRZString(0, 0);
    }
    L->SetTable(-3);
}
__forceinline void SetNum_00425BD0(const char *name, int v, Lua_00425BD0 *L)
{
    L->PushString(name);
    L->PushNumber((double)v);
    L->SetTable(-3);
}
__forceinline void SetNumU_00425BD0(const char *name, unsigned v, Lua_00425BD0 *L)
{
    L->PushString(name);
    L->PushNumber((double)v);
    L->SetTable(-3);
}
#pragma code_seg(".text$00429080")
void MySim_00425BD0::UpdateQuickVariables()
{
    if (top == 0 && L)
    {
        L->NewEnv();
        top = L->GetTop(1);
        FUN_00427770_00425BD0(-1, -1, -1, -1, 1);
    }
    if (L)
    {
        L->SetTop(top);
        SetNum_00425BD0("state", state, L);
        SetNum_00425BD0("age", age, L);
        SetNum_00425BD0("wealth", wealth, L);
        SetNum_00425BD0("generation", generation, L);
        SetNum_00425BD0("retired", retired, L);
        SetNum_00425BD0("zodiac", zodiac, L);
        SetNum_00425BD0("is_male", isMale, L);
        SetNumU_00425BD0("last_local_disaster", lastDisaster, L);
        PushLocation_00425BD0(L, "home_location", home);
        PushLocation_00425BD0(L, "job_location", job);
        void *m = operator new(0x14);
        IStr_00425BD0 *s = m ? new (m) RZStr_00425BD0(*names.Name()) : 0;
        if (s)
            s->AddRef();
        Lua_00425BD0 *l = L;
        l->PushString("name");
        s->AddRef();
        l->PushRZString(s, DAT_00b43cec_00425BD0->Encodings()->Encoding(1));
        l->SetTable(-3);
        L->Pop(1);
        s->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude
