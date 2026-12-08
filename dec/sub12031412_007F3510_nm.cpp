//@@block 007F3510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void* FUN_005e55e0(unsigned n);
extern "C" char FUN_00418a40(const void* s, const char* t);
extern "C" void FUN_0090cf63(void* p);
extern "C" double FUN_0090fc5b(const char* s);
extern "C" char DAT_00a88084, DAT_00a8806c, DAT_00a80810;
struct StrBuf { char* s; char* e; char* eos; const char* c_str() const { return s; } };
struct IStr { void* vp; };
struct ArgStr7F3 : IStr, StrBuf { int refs; };
// the temporary's string (out-of-line ctor and dtor)
struct TmpStr7F3 : ArgStr7F3 { TmpStr7F3(); ~TmpStr7F3(); };
// a named copy (out-of-line copy ctor, inline dtor)
struct Str7F3 : ArgStr7F3 {
  Str7F3(const ArgStr7F3& src, unsigned pos = 0, unsigned n = (unsigned)-1);
  ~Str7F3() { vp = &DAT_00a80810; if (s) FUN_0090cf63(s); }
  void MakeLower();
};
struct Args7F3 {
  V1 V1 V1
  virtual int Count();
  V4 V4 V4
  virtual const ArgStr7F3& At(int i);
};
struct Ref7F3 {
  virtual bool QueryInterface(unsigned iid, void* out);
  virtual void AddRef();
  virtual void Release();
  static void* operator new(unsigned n) { return FUN_005e55e0(n); }
};
struct Cur7F3 : Ref7F3 { V1 V1 virtual unsigned Type(); };
struct Flt7F3 : Ref7F3 {
  int vt2; int m8; char c, d, e, f;
};
struct FltBase7F3 { int vt; int vt2; int m8; char c, d, e, f; FltBase7F3(); };
struct FltA7F3 : FltBase7F3 {
  FltA7F3() { vt = (int)&DAT_00a88084; vt2 = (int)&DAT_00a8806c; c = 0; d = 0; e = 0; }
  static void* operator new(unsigned n) { return FUN_005e55e0(n); }
};
struct FltB7F3 : Flt7F3 { FltB7F3(); };
struct CtlA7F3 : Ref7F3 { char pad[0x34]; CtlA7F3(); };
struct CtlB7F3 : Ref7F3 { char pad[0x84]; CtlB7F3(); };
struct CtlC7F3 : Ref7F3 { char pad[0x154]; CtlC7F3(int a, int b, int c, int d); };
template <class T> struct AutoRef7F3 {
  T* p;
  AutoRef7F3(T* q);
  operator T*() const { return p; }
};
struct Cam7F3 { int FUN_007cd6e0(float f); };
struct V3D7F3 {
  V16
  V1 V1 V1
  virtual void S19(Flt7F3** f);
  V4 V1
  virtual void S25(Ref7F3* a, int b);
  V16 V1 V1 V1
  virtual void S45(const char* s);
  char p4[0xf0 - 4];
  Cam7F3* mf0;
  char pf4[0x124 - 0xf4];
  char m124, m125, m126, m127;
  char p128[0x320 - 0x128];
  Flt7F3* m320;
  char p324[0x446 - 0x324];
  unsigned char m446;
  void FUN_007f0840(int a);
  void FUN_007ecda0(const ArgStr7F3& a, const ArgStr7F3& b);
  bool FUN_007f3510(unsigned id, Args7F3* args);
};
#pragma code_seg(".text$007F3510")
bool V3D7F3::FUN_007f3510(unsigned id, Args7F3* args)
{
    Ref7F3* p;
    Flt7F3* f;
    switch (id)
    {
    case 0x4a972f37:
        m124 = 1;
        return true;
    case 0x4a82253e:
        m446 = 1;
        return true;
    case 0xbfd8064:
    {
        AutoRef7F3<CtlA7F3> h(new CtlA7F3);
        p = h;
        S25(p, 2);
        if (p)
            p->Release();
        return true;
    }
    case 0x4ac096c6:
    {
        p = new CtlC7F3(0, 0, 0, 0);
        if (p)
            p->AddRef();
        goto addB;
    }
    case 0x6976afa0:
        FUN_007f0840(1);
        return true;
    case 0x4ac096ca:
    {
        p = new CtlC7F3(1, 0, 0, 0);
        if (p)
            p->AddRef();
        S25(p, 2);
        if (p)
            p->Release();
        return true;
    }
    case 0x6a7a276e:
    {
        Flt7F3* cur = m320;
        f = (Flt7F3*)new FltA7F3;
        if (f)
            f->AddRef();
        Cur7F3* q = 0;
        if (cur->QueryInterface(0xe4fda3d4, &q) && q->Type() == 0x8a7a1c2c)
        {
            Flt7F3* o = cur;
            f->d = o->d;
            f->c = o->c == 0;
        }
        cur = f;
        S19(&cur);
        if (q)
            q->Release();
        if (f)
            f->Release();
        break;
    }
    case 0x8973a69c:
    {
        AutoRef7F3<CtlB7F3> h(new CtlB7F3);
        p = h;
    addB:
        S25(p, 2);
        if (p)
            p->Release();
        return true;
    }
    case 0x88f3d4bb:
    case 0x88f3d4bc:
        if (args->Count() >= 3)
        {
            FUN_007ecda0(args->At(1), args->At(2));
            return true;
        }
        if (args->Count() >= 2)
        {
            FUN_007ecda0(args->At(1), TmpStr7F3());
            return true;
        }
        S45("Cheat code usage: renderprop <property name> [0|1] [true|false]");
        return false;
    case 0x8ab730ae:
        m126 = 1;
        if (args->Count() > 1)
        {
            Str7F3 s(args->At(1));
            s.MakeLower();
            if (FUN_00418a40((StrBuf*)&s, "off"))
                m126 = 0;
        }
        return true;
    case 0xca7bc5b5:
        if (args->Count() >= 2)
        {
            float v = (float)FUN_0090fc5b(args->At(1).c_str());
            if (v < 0.9f)
            {
                v = 0.9f;
                mf0->FUN_007cd6e0(v);
                return true;
            }
            if (v > 64.0f)
                v = 64.0f;
            mf0->FUN_007cd6e0(v);
            return true;
        }
        break;
    case 0xaa7a2746:
    {
        Flt7F3* cur = m320;
        f = new FltB7F3;
        if (f)
            f->AddRef();
        Cur7F3* q = 0;
        if (cur->QueryInterface(0xe4fda3d4, &q) && q->Type() == 0x8a7a1c2c)
        {
            Flt7F3* o = cur;
            f->d = o->d == 0;
            f->e = o->e;
            f->c = o->c;
        }
        cur = f;
        S19(&cur);
        if (q)
            q->Release();
        if (f)
            f->Release();
        break;
    }
    }
    return false;
}
#pragma code_seg()
// submitted: wave17-e; model Claude Opus 5.5
// fixes-bug: best draft falls through from case 0x4ac096ca into case 0x6a7a276e and reads an uninitialised args pointer in the renderprop case
// improves: 007F3510
