//@@block 0043EC30
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char PTR_FUN_00a80810[];
extern "C" void* __cdecl FUN_0090cf54(uint n);
extern "C" void __cdecl FUN_0090cf63(void* p);
extern "C" void FUN_0090f574(void* s, const char* f, ...);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Str {
  void* vt; char* begin; char* end; char* cap; int extra;
  void FUN_00408a70(char* b, char* e, char* tag);
  unsigned char FUN_0090e20a(void* o);
  void FUN_0090f50f(const char* c);
  void FUN_00417a30(const char* c);
  char FUN_00603300(int a, int b);
  char FUN_00602fb0(int a, int b);
  __forceinline void Init() {
    begin = 0; end = 0; cap = 0;
    char* p = (char*)FUN_0090cf54(8);
    begin = p; end = p; cap = p + 8;
    *p = 0;
    vt = PTR_FUN_00a80810;
    extra = 0;
  }
  __forceinline void Done() {
    char* p = begin;
    vt = PTR_FUN_00a80810;
    if (p) FUN_0090cf63(p);
  } };
struct AdvStr : Str { int more[3]; };
struct Info { unsigned char b; char p1; short s; Str str; };
struct Repo { V4 V1 V1 virtual Info* Find(uint id); virtual void Store(uint id, Info* i); };
struct Lua {
  V4 V1 V1
  virtual int GetTop();
  virtual void SetTop(int n);
  V4
  virtual int Type(int i);
  V1
  virtual char IsBool(int i);
  V4 V4
  virtual double ToNumber(char i);
  virtual const char* ToString(int i);
  V4 V1 V1
  virtual void PushNumber(double d);
  V1
  virtual void PushString(const char* s);
  V1 V1 V1
  virtual void GetGlobal(const char* s);
  virtual void GetTable(int i);
  V4 V4 V4
  virtual int Call(int a, int b);
  V4 V4 V4
  virtual void Copy(int i);
  V4 V1 V1 V1
  virtual char IsFn(int i);
};
struct Scr { V4 V4 V1 V1 virtual Lua* GetLua(); V4 V1 V1 V1 virtual void Lock(void* o); virtual void Unlock(); };
struct Rec { char p[0x30]; __int64 a; __int64 b; };
struct Dlg { V1 V1 virtual void Release(); V1 V1 V1 V1 V1 V1 V1 virtual void SetA(int v); V1 virtual void SetB(int v); };
struct DlgRef { Dlg* p; void* FUN_004f20a0(); };
struct Cat { V16 V16 V4 V4 virtual Rec* Get(uint id); };
struct Com { V1 V1 V1 virtual void Make(uint a, uint b, void* out); };
extern "C" Com* FUN_0090ddf1();
extern Scr* DAT_00b207c0;
extern Repo* DAT_00b43db4;
extern Cat* DAT_00b43d68;
extern const char* PTR_s_advices_00b07e5c;
struct Advice {
  V4 V4 V4 V1 V1 V1 virtual char Has(int f);
  V4 V4  virtual void Show(Dlg* d);
  char p4[0x84]; int m88; uint m8c;
  char FUN_0043ec30();
};
#pragma code_seg(".text$0043EC30")
char Advice::FUN_0043ec30()
{
    Rec *c;
    char *r;
    Scr* scr = DAT_00b207c0;
    int a_134;
    unsigned char *ps_b;
    AdvStr tmp;
    scr->Lock(this);
    char result = 0;
    Lua* L = scr->GetLua();
    Repo* repo = DAT_00b43db4;
    Info info;
    info.str.Init();
    {
        Info* p = repo->Find(m8c);
        if (p)
        {
            info.b = p->b;
            info.s = p->s;
            {
                char* q = (char*)p + 4;
                r = q ? q + 4 : 0;
            }
            if (r != (char*)&info.str.begin)
            {
                char tag;
                info.str.FUN_00408a70(((char**)r)[0], ((char**)r)[1], &tag);
            }
        }
        else
        {
            ps_b = &info.b;
            *ps_b = 1;
            info.s = 0;
        }
    }
    int top = L->GetTop();
    L->GetGlobal(PTR_s_advices_00b07e5c);
    L->Copy(-1);
    L->PushNumber((double)m88);
    {
        L->GetTable((-2));
    }
    if (!L->IsFn(-1))
    {
        L->SetTop(top);
        scr->Unlock();
        info.str.Done();
        return 0;
    }
    L->PushString("condition");
    int a_61 = -2;
    L->GetTable(a_61);
    {
        {
            if (L->Call(0, 1) == 0)
            {
                if (L->Type(-1) == 4)
                {
                    const char* s = L->ToString(-1);
                    tmp.FUN_00417a30(s);
                    if (tmp.FUN_00603300(1, 0))
                    {
                        tmp.FUN_00602fb0(0, 1);
                        info.str.FUN_0090e20a(&tmp);
                        info.b &= 0xfc;
                    }
                    else
                    {
                        info.str.FUN_0090f50f(s);
                        info.b &= 0xfc;
                    }
                    goto freetmp;
                }
                if (L->IsBool(-1))
                {
                    int v = (int)L->ToNumber(-1);
                    if (v == 0)
                    {
                        info.b = info.b & 0xfd | 1;
                    }
                    else
                    {
                        if (1 == v)
                        {
                            if (!(info.b & 4))
                            {
                                result = 1;
                                c = DAT_00b43d68->Get(m8c);
                                {
                                    DlgRef d;
                                    d.p = 0;
                                    {
                                        FUN_0090ddf1()->Make(0x6a26d049, 0x6a26d050, d.FUN_004f20a0());
                                    }
                                    {
                                        __int64 a;
                                        if (c)
                                        {
                                            a = c->a;
                                        }
                                        else
                                        {
                                            a = 0;
                                        }
                                        a_134 = (int)a;
                                        d.p->SetA(a_134);
                                        if (c)
                                        {
                                            a = c->b;
                                        }
                                        else
                                        {
                                            a = 0;
                                        }
                                        d.p->SetB((int)a);
                                    }
                                    Show(d.p);
                                    if (d.p)
                                    {
                                        d.p->Release();
                                    }
                                }
                            }
                            info.b = 6;
                        }
                    }
                }
                goto after;
            }
            tmp.Init();
            FUN_0090f574(&tmp, "cSC4RewardAdvice::GetTrigger() -- error while executing a trigger script.\n Script GUID %0X.", m8c);
            freetmp:
            tmp.Done();
        }
    }
    after:
    repo->Store(m8c, &info);
    L->SetTop(top);
    scr->Unlock();
    if (result)
    {
        result = !Has(0x80);
    }
    info.str.Done();
    return result;
}
#pragma code_seg()
// submitted: exp-b; model claude-opus-5-5
// improves: 0043EC30
