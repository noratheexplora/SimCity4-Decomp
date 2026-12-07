#include <string>
//@@block 007AF4B0
struct __declspec(novtable) ZIS_7AF4B0_007AF4B0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class RZS_7AF4B0_007AF4B0 : public ZIS_7AF4B0_007AF4B0, public std::string {
public:
    RZS_7AF4B0_007AF4B0() : refCount(0) {}
    RZS_7AF4B0_007AF4B0 &operator=(const RZS_7AF4B0_007AF4B0 &s) { std::string::operator=(s); return *this; }
    virtual ~RZS_7AF4B0_007AF4B0() {}
    unsigned refCount;
};
struct City_7AF4B0_007AF4B0 {
    virtual void a0_007AF4B0(); virtual void a1_007AF4B0(); virtual void a2(); virtual void a3_007AF4B0(); virtual void a4_007AF4B0(); virtual void a5_007AF4B0(); virtual void a6_007AF4B0();
    virtual void GetSize(int *w, int *h);
    virtual void a8(); virtual void a9_007AF4B0(); virtual void a10_007AF4B0(); virtual void a11_007AF4B0(); virtual void a12_007AF4B0(); virtual void a13_007AF4B0();
    virtual void a14_007AF4B0(); virtual void a15_007AF4B0(); virtual void a16_007AF4B0(); virtual void a17_007AF4B0(); virtual void a18_007AF4B0(); virtual void a19_007AF4B0();
    virtual void a20_007AF4B0(); virtual void a21_007AF4B0(); virtual void a22_007AF4B0(); virtual void a23_007AF4B0(); virtual void a24_007AF4B0(); virtual void a25_007AF4B0();
    virtual void a26_007AF4B0(); virtual void a27_007AF4B0(); virtual void a28_007AF4B0(); virtual void a29_007AF4B0(); virtual void a30_007AF4B0(); virtual void a31_007AF4B0();
    virtual void a32_007AF4B0();
    virtual void GetName(RZS_7AF4B0_007AF4B0 *name);
    virtual void a34_007AF4B0(); virtual void a35_007AF4B0(); virtual void a36_007AF4B0(); virtual void a37_007AF4B0(); virtual void a38_007AF4B0(); virtual void a39_007AF4B0();
    virtual void a40_007AF4B0(); virtual void a41_007AF4B0(); virtual void a42_007AF4B0();
    virtual bool IsEstablished();
};
struct CityRef_7AF4B0_007AF4B0 { City_7AF4B0_007AF4B0 *p; };
struct CityMgr_7AF4B0_007AF4B0 {
    virtual void a0_007AF4B0(); virtual void a1_007AF4B0(); virtual void a2(); virtual void a3_007AF4B0(); virtual void a4_007AF4B0(); virtual void a5_007AF4B0();
    virtual void a6_007AF4B0(); virtual void a7_007AF4B0(); virtual void a8(); virtual void a9_007AF4B0(); virtual void a10_007AF4B0();
    virtual CityRef_7AF4B0_007AF4B0 *GetCity(int x, int y);
};
struct Region_7AF4B0_007AF4B0 {
    virtual void a0_007AF4B0(); virtual void a1_007AF4B0(); virtual void a2(); virtual void a3_007AF4B0(); virtual void a4_007AF4B0(); virtual void a5_007AF4B0();
    virtual void a6_007AF4B0(); virtual void a7_007AF4B0(); virtual void a8(); virtual void a9_007AF4B0(); virtual void a10_007AF4B0();
    virtual CityMgr_7AF4B0_007AF4B0 *GetCityMgr(int id);
};
struct App_7AF4B0_007AF4B0 {
    virtual void a0_007AF4B0(); virtual void a1_007AF4B0(); virtual void a2(); virtual void a3_007AF4B0(); virtual void a4_007AF4B0(); virtual void a5_007AF4B0();
    virtual void a6_007AF4B0(); virtual void a7_007AF4B0(); virtual void a8(); virtual void a9_007AF4B0(); virtual void a10_007AF4B0(); virtual void a11_007AF4B0();
    virtual void a12_007AF4B0(); virtual void a13_007AF4B0(); virtual void a14_007AF4B0(); virtual void a15_007AF4B0(); virtual void a16_007AF4B0(); virtual void a17_007AF4B0();
    virtual void a18_007AF4B0(); virtual void a19_007AF4B0(); virtual void a20_007AF4B0(); virtual void a21_007AF4B0(); virtual void a22_007AF4B0(); virtual void a23_007AF4B0();
    virtual void a24_007AF4B0(); virtual void a25_007AF4B0(); virtual void a26_007AF4B0(); virtual void a27_007AF4B0(); virtual void a28_007AF4B0(); virtual void a29_007AF4B0();
    virtual void a30_007AF4B0(); virtual void a31_007AF4B0(); virtual void a32_007AF4B0(); virtual void a33_007AF4B0();
    virtual Region_7AF4B0_007AF4B0 *GetRegion();
};
extern App_7AF4B0_007AF4B0 *g_app_7AF4B0_007AF4B0;
struct Entry_7AF4B0_007AF4B0 { char p0[8]; int x; int y; char p10[8]; unsigned char sizeLog; char p19[0x80 - 0x19]; };
struct Screen_7AF4B0_007AF4B0 {
    char p0[0x118];
    Entry_7AF4B0_007AF4B0 *entriesBegin;
    Entry_7AF4B0_007AF4B0 *entriesEnd;
    char p120[0x1a4 - 0x120];
    int regionId;
    CityRef_7AF4B0_007AF4B0 *LoadCity_007AF4B0(Entry_7AF4B0_007AF4B0 *e, int a);
    bool Launch_007AF4B0(CityRef_7AF4B0_007AF4B0 *c);
    bool LaunchCity(RZS_7AF4B0_007AF4B0 *name, int type, RZS_7AF4B0_007AF4B0 *out, bool any);
};
#pragma code_seg(".text$007AF4B0")
bool Screen_7AF4B0_007AF4B0::LaunchCity(RZS_7AF4B0_007AF4B0 *name, int type, RZS_7AF4B0_007AF4B0 *out, bool any)
{
    bool noName = name->empty();
    int wantSize = 0;
    if (type == 0)
        wantSize = 1;
    else if (type == 1)
        wantSize = 4;
    else if (type == 2)
        wantSize = 0x10;
    CityMgr_7AF4B0_007AF4B0 *mgr = g_app_7AF4B0_007AF4B0->GetRegion()->GetCityMgr(regionId);
    Entry_7AF4B0_007AF4B0 *it = entriesBegin;
    Entry_7AF4B0_007AF4B0 *end = entriesEnd;
    for (; it != end; ++it) {
        CityRef_7AF4B0_007AF4B0 *c = mgr->GetCity(it->x, it->y);
        bool established = c ? c->p->IsEstablished() : false;
        if (noName) {
            if (!established) {
                int w = 0, h = 0;
                int size;
                if (c && !any) {
                    c->p->GetSize(&w, &h);
                    size = h * w;
                } else {
                    size = 1 << it->sizeLog;
                    size *= size;
                }
                if (wantSize == 0 || wantSize == size) {
                    CityRef_7AF4B0_007AF4B0 *n = LoadCity_007AF4B0(it, 1);
                    if (Launch_007AF4B0(n)) {
                        n->p->GetName(out);
                        return true;
                    }
                }
            }
        } else if (established) {
            RZS_7AF4B0_007AF4B0 s;
            c->p->GetName(&s);
            const std::string *o = name;
            if (s == *o && Launch_007AF4B0(c)) {
                *out = s;
                return true;
            }
        }
    }
    return false;
}
#pragma code_seg()
// submitted: wave25-c; model claude-opus-5-5
