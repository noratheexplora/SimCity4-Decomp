#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#include <string>
#include <vector>
struct __declspec(novtable) ZIS_0066C180 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_0066C180 : public ZIS_0066C180, public std::string {
public:
    ZRS_0066C180() : refCount(0) {}
    virtual ~ZRS_0066C180() {}
    unsigned refCount;
};
struct Var66 { int d[5]; Var66(); ~Var66(); };
bool GetPropertyValueStr66(int, Var66*, ZRS_0066C180*);
struct Prop66 { V4 V1 V1 V1 virtual void Get(Var66*); };
struct Win66 { virtual bool QueryInterface(unsigned, void*); };
struct Text66 { V1 V1 virtual void Release(); V1 virtual void SetText(ZRS_0066C180*); };
struct Graph66 { V1 V1 virtual void Release(); V1 V1 virtual void S5(int); virtual void S6(int); virtual void S7(int, int); V1 virtual void S9(int); V1 virtual void S11(int, int); V1 V1 V1 virtual void Add(float, float, int, int); V4 V4 V1 V1 V1 virtual void S27(int); };
struct Axis66 { V1 V1 virtual void Release(); V4 V4 V4 virtual void SetMin(int, float); virtual void SetMax(int, float); V4 V1 V1 V1 virtual void SetStep(int, float); };
struct Fac66 { V16 V16 V1 V1 virtual int Make(int, int, int, int); };
struct SM66 { V4 V1 virtual bool GetSystemService(unsigned, unsigned, void*); };
SM66* RZGetFramework66();
struct FacPtr66 {
    Fac66* p;
    FacPtr66() { p = 0; SM66* f = RZGetFramework66(); if (f) f->GetSystemService(0xc416025c, 0x73283c, &p); }
    ~FacPtr66();
    Fac66* operator->() { return p; }
};
struct P66 { float x, y; };
template <class T> inline const T& Mx66(const T& a, const T& b) { return a < b ? b : a; }
template <class T> inline const T& Mn66(const T& a, const T& b) { return b < a ? b : a; }
struct View66 {
    V16 V16 V1 V1 virtual Win66* GetChild(unsigned);
    char p4[0xd8 - 4];
    Prop66 mProp;
    char pdc[0xfc - 0xdc];
    int mFC;
    int m100;
    std::vector<P66> mPts;
    void Update();
};
//@@block 0066C180
#pragma code_seg(".text$0066C180")
void View66::Update()
{
    Win66* w = GetChild(0x26c10a3a);
    if (w) {
        ZRS_0066C180 s;
        Var66 v;
        mProp.Get(&v);
        GetPropertyValueStr66(mFC, &v, &s);
        Text66* t;
        w->QueryInterface(0x212cdc1f, &t);
        t->SetText(&s);
        t->Release();
    }
    w = GetChild(0x26c10a3d);
    if (w) {
        Graph66* g;
        Axis66* a;
        w->QueryInterface(0x32cf2351, &g);
        w->QueryInterface(0x2cf2351, &a);
        g->S6(-1);
        g->S5(-1);
        g->S11(1, -1);
        g->S7(0x2b, -1);
        {
            FacPtr66 fac;
            g->S9(fac->Make(0, 0, 0, -1));
        }
        float minX, minY, maxX, maxY;
        if (mPts.size() == 0) {
            maxY = 1.0f;
            minY = 0.0f;
            minX = 0.0f;
            maxX = 1.0f;
        } else {
            minX = maxX = mPts[0].x;
            minY = maxY = mPts[0].y;
        }
        for (unsigned i = 1; i < mPts.size(); ++i) {
            maxX = Mx66(maxX, mPts[i].x);
            maxY = Mx66(maxY, mPts[i].y);
            minX = Mn66(minX, mPts[i].x);
            minY = Mn66(minY, mPts[i].y);
        }
        if (maxY == minY) maxY = maxY + 1.0f;
        if (maxX == minX) maxX = maxX + 1.0f;
        a->SetStep(1, (maxY - minY) * 0.2f);
        a->SetStep(0, (maxX - minX) * 0.2f);
        minY = minY > 0.0f ? 0.0f : minY * 1.1f;
        maxY = maxY > 0.0f ? maxY * 1.1f : maxY * 0.9f;
        a->SetMin(0, minX);
        a->SetMax(0, maxX);
        a->SetMin(1, minY);
        a->SetMax(1, maxY);
        for (unsigned j = 0; j < mPts.size(); j++)
            g->Add(mPts[j].x, mPts[j].y, -1, -1);
        g->S27(0);
        g->Release();
        a->Release();
    }
}
// submitted: wave20-d; model claude-opus-5-5
// improves: 0066C180
