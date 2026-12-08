//@@block 006AC1D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Alloc1 { Alloc1() {} };
struct StrBase {
    char* b; char* e; char* c;
    void assign(const char* f, const char* l, const Alloc1& a);
    __forceinline StrBase& operator=(const StrBase& o) { if (&o != this) assign(o.b, o.e, Alloc1()); return *this; }
    __forceinline ~StrBase() { if (b) operator delete(b); }
};
struct cRZString : StrBase {
    int x;
    V16 V4 V4 V4
    virtual ~cRZString() {}
    cRZString(unsigned a, unsigned b, bool c);
    __forceinline cRZString& operator=(const cRZString& o) { StrBase::operator=(o); return *this; }
};
struct IStream6 {
    V4 V1 V1 V1 virtual bool f1c(unsigned short* v);
    V1 virtual bool f24(unsigned* v);
    virtual bool f28(void* v);
    V1 virtual bool f30(float* v);
    V1 V1 virtual bool f3c(cRZString* s);
    V1 V1 virtual bool f48();
};
void ReadValue(IStream6* s, unsigned* v);
bool SC4ReadGZSerializable(IStream6* s, unsigned iid, void** out, void* x);
struct IGZSer6 { V1 V1 V1 virtual unsigned fC(); };
struct DemandMap6 { char d[0xc]; IGZSer6*& operator[](const unsigned& k); };
struct Pair6 { IGZSer6* first; unsigned second; };
struct PairRet6 { void* it; bool ok; PairRet6(); };
struct HolderSet6 { char d[0xc]; PairRet6 insert(const Pair6& p); };
struct cSC4DepartmentBudget {
    void* vt; unsigned m4; unsigned m8; unsigned mC; cRZString m10; unsigned m24; unsigned m28; unsigned m2c;
    float m30; float m34; unsigned m38; char m3c[8]; unsigned m44; DemandMap6 m48; HolderSet6 m54;
    bool Read(IStream6* s);
};
#pragma code_seg(".text$006AC1D0")
bool cSC4DepartmentBudget::Read(IStream6* s)
{
    unsigned short ver;
    s->f1c(&ver);
    if (ver > 10)
    {
        return false;
    }
    ReadValue(s, &m4);
    s->f24(&mC);
    s->f3c(&m10);
    s->f24(&m2c);
    unsigned count;
    {
    float f;
    if (ver >= 10)
    {
        s->f30(&f);
        m30 = f;
        s->f30(&f);
        m34 = f;
    }
    else
    {
        s->f30(&f);
        m30 = f * 0.01f;
        s->f30(&f);
        m34 = f * 0.01f;
    }
    }
    s->f28(m3c);
    ReadValue(s, &m44);
    s->f24(&count);
    int i;
    for (i = 0; i < count; i++)
    {
        IGZSer6* p;
        SC4ReadGZSerializable(s, 0xaa313c9f, (void**)&p, 0);
        m48[p->fC()] = p;
    }
    s->f24(&count);
    for (i = 0; i < count; i++)
    {
        unsigned v;
        IGZSer6* h;
        SC4ReadGZSerializable(s, 0x25216283, (void**)&h, 0);
        Pair6 pr;
        s->f24(&v);
        pr.first = h;
        pr.second = v;
        m54.insert(pr);
    }
    s->f24(&m24);
    s->f24(&m28);
    if (m24 && m28)
    {
        m10 = cRZString(m28, m24, true);
    }
    return !s->f48();
}
#pragma code_seg()








