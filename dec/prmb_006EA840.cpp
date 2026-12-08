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
//@@block 006EA840
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct V_6ea { V4 virtual int Count(); V64 V16 V16 V1 V1 virtual unsigned* Data(); };
struct P_6ea { V4 V1 virtual V_6ea* Val(); };
struct E_6ea { V4 V4 V1 virtual P_6ea* Find(unsigned); };
struct R_6ea { V1 V1 virtual void Release(); V4 virtual E_6ea* Root(); };
struct K_6ea { unsigned t, g, i; };
struct RM_6ea { V1 V1 V1 virtual bool Load(K_6ea*, unsigned, R_6ea**, int, int); };
struct UV_6ea { unsigned* b; unsigned* e; unsigned* c; void Ins(unsigned*, unsigned*, char*, int, int); };
struct PD_6ea { void* vt; char p4[22]; bool m0c; char p0d[7]; unsigned m14; int m18; char p1c[0x3c]; UV_6ea v54; void readTunableVars(); bool LoadLot(int); };
extern RM_6ea* g_6ea_b43ca8;
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$006EA840")
void PD_6ea::readTunableVars()
{
    if (!m0c)
    {
        if (m14)
        {
            R_6ea* res = 0;
            K_6ea k;
            k.t = 0x6534284a;
            *W_addr(k.g) = 0x67cd5fa1;
            k.i = m14;
            if (g_6ea_b43ca8->Load(&k, 0xa52160f5, &res, 0, 0))
            {
                P_6ea* p = res->Root()->Find(0x8a270fc3);
                if (p != 0)
                {
                    V_6ea* v = p->Val();
                    unsigned* d = v->Data();
                    int i = 0;
                    m18 = v->Count();
                    for (; i < m18; i++, d++)
                    {
                        if (v54.e != v54.c)
                        {
                            v54.e++;
                            if (v54.e != 0)
                            {
                                *v54.e = *d;
                            }
                        }
                        else
                        {
                            char t;
                            unsigned* c_100 = *(unsigned* volatile*)&v54.e;
                            v54.Ins(c_100, d, &t, 1, 1);
                        }
                    }
                }
                R_6ea* rn_0 = res;
                res = 0;
                rn_0->Release();
                int j = 0;
                if (j < m18)
                {
                    do
                    {
                        j++;
                        LoadLot(j);
                    }
                    while (j < m18);
                }
            }
            m0c = 1;
        }
    }
}
#pragma code_seg()
