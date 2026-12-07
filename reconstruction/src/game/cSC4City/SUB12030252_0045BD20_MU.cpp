#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void FUN_0090cf63_0045BD20(void*);
extern void* const vt_a80810_0045BD20[];
struct cIGZString { virtual int QI_0045BD20(unsigned, void**); };
struct cRZString : cIGZString {
    char* b; char* e; char* c; int rc;
    cRZString(const char* s);
    ~cRZString() { if (b) FUN_0090cf63_0045BD20(b); }
};
struct IMsgServ_0045BD20 { V4 V1 virtual void AddNotification(void* t, unsigned id); };
struct IScriptReg_0045BD20 { V4 V1 V1 virtual void Register(unsigned id, const char* name, int f); };
struct ISim_0045BD20 { V1 V1 V1 virtual void SetString(unsigned id, const cIGZString& s); V1 V1 V1 virtual void Attach(void* t, int f); V1 V1 virtual void Start(); };
struct IInit_0045BD20 { V1 V1 V1 virtual void Init(); };
struct IInfo_0045BD20 { V4 V4 V4 V4 V4 V4 V1 V1 virtual int Get(); };
struct IDoc_0045BD20 { V4 V1 V1 V1 virtual IInfo_0045BD20* Info(); };
struct ICity_0045BD20 { char p[0x204]; int m204; };
struct IApp_0045BD20 { V16 V16 V4 V1 V1 V1 virtual ICity_0045BD20* City(); };
extern IMsgServ_0045BD20* DAT_00b43ccc_0045BD20;
extern IScriptReg_0045BD20* DAT_00b43cb0_0045BD20;
extern ISim_0045BD20* DAT_00b43cac_0045BD20;
extern IApp_0045BD20* DAT_00b43c94_0045BD20;
extern const char* PTR_s_WhereRUFrom_00b07f30_0045BD20;
extern const char* PTR_s_HelloMyNameIs_00b07f34_0045BD20;
void FUN_00601c20_0045BD20();
struct cSC4Game_45BD20_0045BD20 {
    int vt;
    char listener[0x20];
    bool m24;
    bool m25;
    char p26[6];
    bool m2C;
    char p2D[0x48 - 0x2d];
    int m48;
    char p4C[0x120 - 0x4c];
    IInit_0045BD20* m120;
    IInit_0045BD20* m124;
    IInit_0045BD20* m128;
    IInit_0045BD20* m12C;
    IInit_0045BD20* m130;
    IInit_0045BD20* m134;
    IInit_0045BD20* m138;
    IInit_0045BD20* m13C;
    IInit_0045BD20* m140;
    IInit_0045BD20* m144;
    IInit_0045BD20* m148;
    IInit_0045BD20* m14C;
    IInit_0045BD20* m150;
    IInit_0045BD20* m154;
    IInit_0045BD20* m158;
    IInit_0045BD20* m15C;
    IInit_0045BD20* m160;
    IInit_0045BD20* m164;
    IInit_0045BD20* m168;
    IInit_0045BD20* m16C;
    IInit_0045BD20* m170;
    IInit_0045BD20* m174;
    IInit_0045BD20* m178;
    IInit_0045BD20* m17C;
    IInit_0045BD20* m180;
    IInit_0045BD20* m184;
    IInit_0045BD20* m188;
    IInit_0045BD20* m18C;
    IInit_0045BD20* m190;
    IInit_0045BD20* m194;
    IInit_0045BD20* m198;
    IInit_0045BD20* m19C;
    IInit_0045BD20* m1A0;
    IInit_0045BD20* m1A4;
    IInit_0045BD20* m1A8;
    IInit_0045BD20* m1AC;
    IInit_0045BD20* m1B0;
    IInit_0045BD20* m1B4;
    IInit_0045BD20* m1B8;
    IInit_0045BD20* m1BC;
    IInit_0045BD20* m1C0;
    IInit_0045BD20* m1C4;
    IInit_0045BD20* m1C8;
    IInit_0045BD20* m1CC;
    IInit_0045BD20* m1D0;
    IInit_0045BD20* m1D4;
    IInit_0045BD20* m1D8;
    IInit_0045BD20* m1DC;
    IInit_0045BD20* m1E0;
    IInit_0045BD20* m1E4;
    IInit_0045BD20* m1E8;
    IInit_0045BD20* m1EC;
    IInit_0045BD20* m1F0;
    IInit_0045BD20* m1F4;
    IInit_0045BD20* m1F8;
    IInit_0045BD20* m1FC;
    IInit_0045BD20* m200;
    void FUN_0045aa10_0045BD20();
    bool Init();
};
#pragma code_seg(".text$0045BD20")
bool cSC4Game_45BD20_0045BD20::Init()
{
    if (!m24)
    {
    if (DAT_00b43ccc_0045BD20)
    {
        IMsgServ_0045BD20* ms = DAT_00b43ccc_0045BD20;
        void* l = (char*)this + 4;
        ms->AddNotification(l, 0x26c63343);
        ms->AddNotification(l, 0xcbac4b3f);
        ms->AddNotification(l, 0x6bac4b40);
        ms->AddNotification(l, 0xebac4b41);
        ms->AddNotification(l, 0xebac4b42);
        ms->AddNotification(l, 0xabac4a22);
        ms->AddNotification(l, 0x8bb5eae9);
        ms->AddNotification(l, 0xabb5eaeb);
    }
    if (DAT_00b43cb0_0045BD20)
    {
        IScriptReg_0045BD20* r = DAT_00b43cb0_0045BD20;
        r->Register(0xcbac4b3f, "GetCityName", 0);
        r->Register(0x6bac4b40, "SetCityName", 0);
        r->Register(0xebac4b41, "GetMayorName", 0);
        r->Register(0xebac4b42, "SetMayorName", 0);
        r->Register(0xabac4a22, "GetCitySize", 0);
        r->Register(0x8bb5eae9, "GetCityEstablished", 0);
        r->Register(0xabb5eaeb, "SetCityEstablished", 0);
    }
    if (DAT_00b43cac_0045BD20)
    {
        ISim_0045BD20* s = DAT_00b43cac_0045BD20;
        s->Attach((char*)this + 4, 0);
        s->SetString(0xea73fcc2, cRZString(PTR_s_WhereRUFrom_00b07f30_0045BD20));
        s->SetString(0xea73fcd8, cRZString(PTR_s_HelloMyNameIs_00b07f34_0045BD20));
    }
    FUN_0045aa10_0045BD20();
    FUN_00601c20_0045BD20();
    m158->Init();
    m128->Init();
    m48 = ((IDoc_0045BD20*)m158)->Info()->Get();
        m1F4->Init();
        m1F0->Init();
        m1FC->Init();
        m1E4->Init();
        m1E0->Init();
        m12C->Init();
        m134->Init();
        m148->Init();
        m138->Init();
        m1B4->Init();
        m1B8->Init();
        m1BC->Init();
        m1C0->Init();
        m144->Init();
        m1F8->Init();
        m130->Init();
        m200->Init();
        m124->Init();
        m14C->Init();
        m150->Init();
        m160->Init();
        m18C->Init();
        m19C->Init();
        m190->Init();
        m188->Init();
        m164->Init();
        m140->Init();
        m13C->Init();
        m170->Init();
        m15C->Init();
        m168->Init();
        m16C->Init();
        m174->Init();
        m178->Init();
        m17C->Init();
        m180->Init();
        m184->Init();
        m194->Init();
        m1A4->Init();
        m198->Init();
        m1A0->Init();
        m1A8->Init();
        m1B0->Init();
        m1C4->Init();
        m120->Init();
        m1E8->Init();
        m1D0->Init();
        m1D4->Init();
        m1D8->Init();
        m1DC->Init();
        m1C8->Init();
        m1EC->Init();
        m1CC->Init();
        m1AC->Init();
        m154->Init();
    if (!m2C && DAT_00b43cac_0045BD20)
        DAT_00b43cac_0045BD20->Start();
    ICity_0045BD20* c = DAT_00b43c94_0045BD20->City();
    if (c->m204)
        m25 = true;
    m24 = true;
    return true;
    }
    return true;
}
#pragma code_seg()
// submitted: wave14-c; model claude-opus-5-5
