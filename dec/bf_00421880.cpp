// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cIGZString_VT {        // interface, 28 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int slot2();   // +0x8
    virtual int FromChar(int, int);   // +0xc
    virtual int FromChar_4(int);   // +0x10
    virtual int ToChar();   // +0x14
    virtual int ToChar_6();   // +0x18
    virtual int Strlen();   // +0x1c
    virtual int IsEqual(int, int, int);   // +0x20
    virtual int Release();   // +0x24
    virtual int IsEqual_10(int, int);   // +0x28
    virtual int CompareTo(int, int, int);   // +0x2c
    virtual int CompareTo_12(int, int);   // +0x30
    virtual int slot13(int);   // +0x34
    virtual int Copy(int);   // +0x38
    virtual int Resize(int);   // +0x3c
    virtual int Append(int);   // +0x40
    virtual int Append_17(int, int);   // +0x44
    virtual int Insert(int, int);   // +0x48
    virtual int Insert_19(int, int, int);   // +0x4c
    virtual int Replace(int, int);   // +0x50
    virtual int Replace_21(int, int, int);   // +0x54
    virtual int Erase(int, int);   // +0x58
    virtual int Find(int, int, int);   // +0x5c
    virtual int Find_24(int, int, int);   // +0x60
    virtual int RFind(int, int, int);   // +0x64
    virtual int RFind_26(int, int, int);   // +0x68
    virtual int Sprintf();   // +0x6c
};
// ---- end generated types ----
//@@block 00421880
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void RZStrFree882(void*);
struct cIGZString { V4 V1 V1 virtual const char* Data(); virtual unsigned Size(); };
struct Alloc {};
struct StrBase {
  char* b; char* e; char* c;
  void construct(const char*, const char*, const Alloc&);
  __forceinline StrBase(const char* f, const char* l) { Alloc a; b = 0; e = 0; c = 0; construct(f, l, a); }
  ~StrBase() { if (b) RZStrFree882(b); }
};
struct cRZString : StrBase {
  int x;
  __forceinline cRZString(const char* p, unsigned n) : StrBase(p, p + n) { x = 0; }
  virtual ~cRZString() {}
  void MakeLower();
  bool IsEqual(const void*, int) const;
};
struct IUnk { virtual bool QI(unsigned, void**); virtual int AddRef(); virtual int Release(); };
template<class T> struct ARef {
  T* p;
  ARef() : p(0) {}
  ~ARef() { if (p) p->Release(); }
  T* operator->() { return p; }
  void** AsPP() { if (p) { T* t = p; p = 0; t->Release(); } return (void**)&p; }
};
struct NumFmt { V16 V1 V1 virtual void MakeNumberString(__int64, cIGZString*); };
struct LMgr { V16 V16 V4 V1 V1 virtual NumFmt* Get(int); };
LMgr* RZ_LM();
struct VFmt { V16 V16 V1 virtual void Format(cIGZString*); };
struct YUnk : IUnk { V4 virtual VFmt* GetV(); V1 V1 virtual int GetCount(); V4 V4 V1 V1 V1 virtual __int64 GetMoney(); };
struct ZObj { V4 V4 virtual IUnk* GetW(); };
struct CUnk : IUnk { V16 V4 V1 V1 virtual ZObj* GetZ(); };
struct Ctx { V16 V4 virtual CUnk* GetC(); };
void SC4MakeMoneyString(__int64, cIGZString*);
extern char g_tokA[];
extern char g_tokB[];
extern char g_tokC[];
#pragma code_seg(".text$00421880")
bool gNeighborDealAdviceDetokenizerFunction(cIGZString* tok, cIGZString* out, Ctx* ctx)
{
    bool r;
    r = false;
    cRZString s(tok->Data(), tok->Size());
    s.MakeLower();
    NumFmt* fmt = RZ_LM()->Get(0);
    ARef<IUnk> deal;
    CUnk* c = ctx->GetC();
    if (c && c->QI(0xea3848ba, deal.AsPP()))
    {
        ARef<YUnk> y;
        ZObj* z = c->GetZ();
        if (z)
        {
            if (z->GetW())
            {
                IUnk* w = z->GetW();
                if (w->QI(0x773fef1, y.AsPP()))
                {
                    if (s.IsEqual(g_tokA, 0))
                    {
                        VFmt* v = y->GetV();
                        if (!v)
                        {
                            goto done;
                        }
                        v->Format(out);
                    }
                    else
                    {
                        if (!(!(s.IsEqual(g_tokB, 0))))
                        {
                            fmt->MakeNumberString(y->GetCount(), out);
                        }
                        else
                        {
                            if (s.IsEqual(g_tokC, 0))
                            {
                                SC4MakeMoneyString(y->GetMoney(), out);
                            }
                            else
                            {
                                goto done;
                            }
                        }
                    }
                    r = true;
                    done:
                    return r;
                }
            }
        }
        return false;
    }
    else
    {
        return false;
    }
}
#pragma code_seg()







