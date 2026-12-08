// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int OnMouseExit_12();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int DoWinProcMessage(int, int);   // +0x38
    virtual int DoWinProcMessage_15(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004CCF60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct Tag585 {};
extern "C" void* __fastcall new585(unsigned n);
extern "C" void __cdecl del585(void* p);
extern char vt585[];

struct Str585 {
    void* vptr;
    char* b;
    char* e;
    char* c;
    int rc;
    __forceinline Str585() {
        b = 0;
        e = 0;
        c = 0;
        char* p = (char*)new585(8);
        b = p;
        e = p;
        c = p + 8;
        *p = 0;
        vptr = vt585;
        rc = 0;
    }
    __forceinline ~Str585() {
        vptr = vt585;
        if (b) del585(b);
    }  };
extern "C" void __cdecl sprintf585(Str585* s, const char* fmt, ...);

struct Impl585 {
    void* s0;
    void* s1;
    void* s2;
    void appendRange(const char* first, const char* last, const Tag585& t);
    char appendLit(const char* first, const char* last, const Tag585& t);
};
struct Out585 {
    void* vptr;
    Impl585 str;
    __forceinline void add(Str585& s) { str.appendRange(s.b, s.e, Tag585()); }
};
#define LIT585(o, s) (o)->str.appendLit(s, s + sizeof(s) - 1, Tag585())

struct Val585 {
    V64 V4 V4
    virtual unsigned count();
    V4 V1 V1 V1
    virtual float degrade();
};
struct Prop585 {
    V4 V1
    virtual Val585* get();
};
struct Holder585 {
    V4 V4 V1
    virtual Prop585* find(unsigned id);
};
struct Occ585 {
    virtual char QI(unsigned id, void* out);
    V1
    virtual void Release();
    V1 V1 V1
    virtual Holder585* holder();
};
struct Bld585 {
    int x0;
    int wealth;
    unsigned short cap;
};
struct BO585 {
    V1 V1
    virtual void Release();
    V4 V4
    virtual Bld585* get();
};
struct Power585 {
    V16 V16
    virtual char consumed(Occ585* o, int* v);
    virtual char produced(Occ585* o, unsigned* cap, unsigned* used);
};
struct Mgr585 {
    V16 V16 V16 V4 V1
    virtual char capacity(unsigned id, Occ585* o, unsigned* v);
    V1
    virtual char reduction(Occ585* o, float* v);
};
struct Water585 {
    V4 V4 V1
    virtual char watered(Occ585* o);
    virtual unsigned produced(Occ585* o);
};
extern Power585* g_power585;
extern Mgr585* g_mgr585;
extern Water585* g_water585;
extern "C" char __cdecl getprop585(Holder585* h, unsigned id, unsigned* v);

#pragma code_seg(".text$004CCF60")
void FUN_004ccf60(Occ585* occ, Out585* out)
{
    BO585* bo = 0;
    Bld585 *bld;
    if (occ->QI(0x87dda3a9, &bo))
    {
        bld = bo->get();
        if (bld->cap != 0)
        {
            Str585 s;
            sprintf585(&s, "Capacity: %d\n", (unsigned)bld->cap);
            out->add(s);
        }
        switch (bld->wealth)
        {
            case 3:
            LIT585(out, "Wealth $$$\n");
            break;
            case 2:
            LIT585(out, "Wealth $$\n");
            break;
            case 1:
            LIT585(out, "Wealth $\n");
            break;
        }
        bo->Release();
        bo = 0;
    }
    Power585* pw = g_power585;
    int consumed;
    if (pw->consumed(occ, &consumed))
    {
        Str585 s;
        sprintf585(&s, "Power consumed: %d\n", consumed);
        out->add(s);
    }
    unsigned pcap, pused;
    if (pw->produced(occ, &pcap, &pused))
    {
        Str585 s;
        sprintf585(&s, "Power produced: %d\n", pcap);
        out->add(s);
        if (pcap != 0)
        {
            sprintf585(&s, "Power capacity used: %d%%\n", pused * 100 / pcap);
            out->add(s);
        }
    }
    Holder585* h = occ->holder();
    Mgr585* mgr = g_mgr585;
    unsigned wcap;
    if (mgr->capacity(0xa8ebcf0c, occ, &wcap))
    {
        Str585 s;
        sprintf585(&s, "Incinerator Capacity: %d\n", wcap);
        out->add(s);
        Prop585* p = h->find(0xa8fcdba8);
        if (wcap != 0 && p != 0)
        {
            sprintf585(&s, "Incinerator capacity used: %d%%\n", p->get()->count() * 100 / wcap);
            out->add(s);
        }
    }
    if (mgr->capacity(0x48ebd0b1, occ, &wcap))
    {
        unsigned maxgen;
        Str585 s;
        sprintf585(&s, "Waste to energy capacity: %d\n", wcap);
        out->add(s);
        Prop585* p = h->find(0x28fcdbb0);
        if (wcap != 0 && p != 0)
        {
            sprintf585(&s, "Waste to energy capacity used: %d%%\n", p->get()->count() * 100 / wcap);
            out->add(s);
        }
        if (getprop585(h, 0x8fd1613, &maxgen))
        {
            sprintf585(&s, "Max power generated: %d%\n", maxgen);
            out->add(s);
        }
    }
    if (mgr->capacity(0xc8ebd131, occ, &wcap))
    {
        Str585 s;
        sprintf585(&s, "Water treatment capacity: %d\n", wcap);
        out->add(s);
        {
            Prop585* p = h->find(0x8fcdb69);
            if (wcap != 0)
            {
                if (p != 0)
                {
                    sprintf585(&s, "Water treatment capacity used: %d%%\n", p->get()->count() * 100 / wcap);
                    out->add(s);
                }
            }
        }
    }
    float pct = 0.0f;
    if (mgr->reduction(occ, &pct))
    {
        Str585 s;
        float pct_ip59 = pct * 100.0f + 12582912.0f;
        sprintf585(&s, "Recycling center %% reduction: %d%%\n", *(int*)&pct_ip59 + (int)0xb4c00000);
        out->add(s);
    }
    Prop585* p = h->find(0xc8ed2d84);
    if (p != 0)
    {
        unsigned n = p->get()->count();
        if (n > 0)
        {
            Water585* ws = g_water585;
            Str585 s;
            sprintf585(&s, "Water consumed: %d", n);
            out->add(s);
            if (ws->watered(occ))
            {
                LIT585(out, " (watered)\n");
            }
            else
            {
                LIT585(out, " (unwatered)\n");
            }
        }
    }
    p = h->find(0x88ed3303);
    if (p != 0)
    {
        unsigned n = p->get()->count();
        if (n > 0)
        {
            Water585* ws = g_water585;
            Str585 s;
            sprintf585(&s, "Water Produced: %d//%d\n", ws->produced(occ), n);
            out->add(s);
        }
    }
    p = h->find(0xc910b4cf);
    if (p != 0)
    {
        float d = p->get()->degrade();
        if (d > 0.0f)
        {
            {
                Str585 s;
                sprintf585(&s, "Age Degradation: %02.2f%%\n", d * 100.0);
                out->add(s);
            }
        }
    }
}
#pragma code_seg()













