//@@block 0060DAC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned short ushort;
struct IStream { V4 V1 V1 V1 virtual bool GetU16(ushort*); V1 virtual bool GetU32(unsigned*); V4 V4 virtual bool IsErr(); };
extern "C" void* FUN_005e55e0(unsigned);
struct Ent {
    virtual void v0(); virtual void AddRef();
    int m4; int m8; int mC; int m10; char m14;
    void* operator new(unsigned n) { return FUN_005e55e0(n); }
    Ent() { m4 = 0; m8 = 0; m10 = 0; m14 = 0; }
};
bool FUN_005d9730(IStream*, unsigned, void*, int);
struct HMap { int x; void*& Get(const ushort&); };
struct Mgr { void* vt; HMap m4; char p8[0x48]; HMap m50; bool Read(IStream* s); };
#pragma code_seg(".text$0060DAC0")
bool Mgr::Read(IStream* s)
{
    ushort ver;
    s->GetU16(&ver);
    if (ver != 2)
        return false;
    unsigned n;
    s->GetU32(&n);
    for (unsigned i = 0; i < n; i++) {
        Ent* e = new Ent;
        e->AddRef();
        ushort key;
        s->GetU16(&key);
        FUN_005d9730(s, 0xa821ef94, &e->m4, 0);
        s->GetU32((unsigned*)&e->mC);
        m4.Get(key) = e;
    }
    s->GetU32(&n);
    for (unsigned j = 0; j < n; j++) {
        ushort key;
        s->GetU16(&key);
        void* v;
        FUN_005d9730(s, 0x9820792, &v, 0);
        m50.Get(key) = v;
    }
    return s->IsErr() == 0;
}
#pragma code_seg()



