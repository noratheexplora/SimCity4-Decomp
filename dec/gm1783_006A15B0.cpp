#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void FUN_0090cf63(void *);
void FUN_006a1450();
int FUN_006a13e0();
extern char DAT_00b48618;
extern void *const VT_a80810[];
extern void *const VT_a80784[];
extern void *const VT_a878c0[];
extern void *const VT_a878a4[];
struct E1_In { char *b, *e, *c; ~E1_In() { if (b) FUN_0090cf63(b); } };
struct E1_Str {
    void *const *vt; E1_In s; int rc;
    E1_Str(const char *p);   // 0x00408480
    ~E1_Str() { vt = VT_a80810; }
};
struct E1_Ref { V1 virtual void AddRef(); };
struct E1_Reg { V16 V16 V16 V16 V4 V1 virtual void Add(int (*)(), int); };
extern E1_Reg *DAT_00b43c94;
struct E1_Msg { V16 V1 V1 V1 virtual void Sub(void *, int, E1_Str *, int); };
extern E1_Msg *DAT_00b43d5c;
struct E1_Bag { V1 virtual void AddRef(); V1 V1 V1 virtual void Sub(void *, unsigned); };
extern E1_Bag *DAT_00b43ccc;
struct E1_City { V1 virtual void AddRef(); V16 V16 virtual E1_Ref *Get(); };
extern E1_City *DAT_00b43cec;
extern E1_Ref *DAT_00b43d90;
extern E1_Ref *DAT_00b43d98;
struct E1_Tbl { V4 V1 virtual void Add(void *); };
extern E1_Tbl *DAT_00b43db8;
struct E1_Map {
    V1 virtual void AddRef(); V1 virtual void Init(); V1 V1 virtual void SetId(unsigned);
    V1 V1 virtual void SetSize(int); V1 V1 virtual int W(); virtual int H();
    V4 V4 V4 V1 virtual void Set6c(int);
};
struct E1_B0 { void *const *vt0; };
struct E1_B4 { void *const *vt4; __forceinline E1_B4() { vt4 = VT_a80784; } };
struct E1_MapObj : E1_B0, E1_B4 {
    char b8; int ic; unsigned i10; int i14; int i18; char pad[0x1c]; int i38, i3c, i40;
    __forceinline E1_MapObj()
    {
        vt0 = VT_a878c0;
        vt4 = VT_a878a4;
        b8 = 0; ic = 0; i10 = 0x49b9e602; i18 = 0; i38 = 0; i3c = 0; i40 = 0;
    }
};
struct E1_Rect { int a, b, c, d; };
struct E1_Filt { bool FUN_0049c820(E1_Rect *); };
struct E1_Sim {
    int i0; char sub4[4]; char sub8[8]; bool inited; bool flag11; char pad12[6];
    E1_Filt filt; char pad19[0x48 - 0x19];
    E1_City *city; E1_Bag *bag; E1_Ref *m50; E1_Ref *m54; E1_Ref *m58; E1_Map *m5c; E1_Map *m60;
    char pad64[0x80 - 0x64];
    int m80, m84, m88; float m8c;
    char pad90[0xd8 - 0x90];
    int md8;
    void FUN_006a07a0();
    bool FUN_006a15b0();
};
#pragma code_seg(".text$006A15B0")
bool E1_Sim::FUN_006a15b0()
{
    if (!inited)
    {
        inited = true;
        if (!DAT_00b48618)
        {
            DAT_00b48618 = 1;
            DAT_00b43c94->Add(FUN_006a13e0, 0);
            FUN_006a1450();
        }
        FUN_006a07a0();
        E1_Msg *msg = DAT_00b43d5c;
        E1_Str name("cSC4CrimeSimulator");
        msg->Sub(sub4, 4, &name, 2);
        msg->Sub(sub4, 6, &name, 2);
        msg->Sub(sub4, 10, &name, 2);
        if (!bag)
        {
            bag = DAT_00b43ccc;
            bag->AddRef();
            bag->Sub(sub4, 0x99ef1142);
            bag->Sub(sub4, 0x99ef1143);
            bag->Sub(sub4, 0xc2c09554);
            bag->Sub(sub4, 0xc53d10aa);
        }
        if (!city)
        {
            city = DAT_00b43cec;
            city->AddRef();
        }
        if (!m50)
        {
            m50 = city->Get();
            m50->AddRef();
        }
        if (!m54)
        {
            m54 = DAT_00b43d90;
            m54->AddRef();
        }
        if (!m58)
        {
            m58 = DAT_00b43d98;
            m58->AddRef();
        }
        if (!m5c)
        {
            m5c = (E1_Map *)new E1_MapObj;
            m5c->AddRef();
            m5c->Init();
            m5c->SetSize(md8);
            m5c->SetId(0x89d5b895);
            m5c->Set6c(0);
        }
        if (!m60)
        {
            m60 = (E1_Map *)new E1_MapObj;
            m60->AddRef();
            m60->Init();
            m60->SetSize(md8);
            m60->SetId(0x2a5ba1b3);
            m60->Set6c(0);
        }
        if (!flag11)
        {
            int d = m5c->H() - 1;
            E1_Rect r;
            r.a = 0;
            r.b = 0;
            r.c = m5c->W() - 1;
            r.d = d;
            filt.FUN_0049c820(&r);
            DAT_00b43db8->Add(sub8);
        }
        m80 = 0;
        m84 = 0;
        m88 = 0;
        m8c = 1.0f;
    }
    return true;
}
#pragma code_seg()
