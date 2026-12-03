// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PortDeveloper_00ab2768_VT {        // vtable 00ab2768, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PortDeveloper_00ab2790_VT {        // vtable 00ab2790, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAvgEfficiency(int);   // +0x14
    virtual int slot6();   // +0x18
    virtual int GetLeastEfficientPort(int, int);   // +0x1c
    virtual int GetAllPortLots(int);   // +0x20
    virtual int GetNumPorts(int, int);   // +0x24
    virtual int slot10(int);   // +0x28
    virtual int FinalRelease();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14();   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
};
// ---- end generated types ----
//@@block 006EA950
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
extern char PTR_FUN_00a80810[];
void __cdecl FUN_0090cf63(void*);
struct RZS {
    void* vt; char *b, *e, *c; int x;
    RZS(const char*);
    __forceinline ~RZS() { vt = PTR_FUN_00a80810; if (b) FUN_0090cf63(b); }
};
struct IGZ { virtual int QI(int, int); virtual int AddRef(); virtual int Release(); V1 V1 virtual void Reg(void*, uint); };
struct IReg { V16 V1 V1 V1 virtual void Register(void*, int, const RZS&, int); };
extern IReg* DAT_00b43d5c;
extern IGZ* DAT_00b43cec; extern IGZ* DAT_00b43d14; extern IGZ* DAT_00b43d08; extern IGZ* DAT_00b43d64; extern IGZ* DAT_00b43ccc;
struct PortDev {
    void* vt; char m04[9]; bool m0d; char p0e[0x1c - 0xe];
    IGZ* m1c; IGZ* m20; IGZ* m24; IGZ* m28; IGZ* m2c;
    void readTunableVars();
    bool Init();
};
#pragma code_seg(".text$006EA950")
bool PortDev::Init()
{
    if (!m0d) {
        m0d = true;
        readTunableVars();
        IReg *r = DAT_00b43d5c;
        r->Register(m04, 6, RZS("cSC4PortDeveloper"), 2);
        if (!m28) { m28 = DAT_00b43cec; m28->AddRef(); }
        if (!m20) { m20 = DAT_00b43d14; m20->AddRef(); }
        if (!m24) { m24 = DAT_00b43d08; m24->AddRef(); }
        if (!m2c) { m2c = DAT_00b43d64; m2c->AddRef(); }
        if (!m1c) {
            m1c = DAT_00b43ccc; m1c->AddRef();
            m1c->Reg(m04, 0xe8bda2e7);
            m1c->Reg(m04, 0x26d31ec1);
            m1c->Reg(m04, 0x99ef1142);
        }
    }
    return true;
}
#pragma code_seg()














