#include <vector>
//@@block 006FBAB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned int uint;
struct Q267_007C61A0_006FBAB0 { float x, y; Q267_007C61A0_006FBAB0() {} Q267_007C61A0_006FBAB0(float a, float b) : x(a), y(b) {} Q267_007C61A0_006FBAB0(const Q267_007C61A0_006FBAB0& o) : x(o.x), y(o.y) {} };
typedef std::vector<Q267_007C61A0_006FBAB0> PtVec_006FBAB0;
struct cGZPersistResourceKey { uint type, group, inst; };
struct cISCPropertyHolder_006FBAB0;
struct cIGZPersistResource_006FBAB0 { V1 V1 virtual uint Release(); V4 virtual cISCPropertyHolder_006FBAB0* AsPropertyHolder(); };
struct cIGZPersistResourceManager_006FBAB0 { V1 V1 V1 virtual bool GetResource(const cGZPersistResourceKey&, uint, cIGZPersistResource_006FBAB0**, int, int); };
struct cSC4ResponseCurve_006FBAB0
{
    int a[4];
    uint SetResponseCurveData(const PtVec_006FBAB0&);
    bool LoadFromProperty(const cGZPersistResourceKey&, uint);
};
bool GetPropertyFloat_006FBAB0(cISCPropertyHolder_006FBAB0*, uint, float&);
bool GetPropertyFloats_006FBAB0(cISCPropertyHolder_006FBAB0*, uint, std::vector<float>&);
bool GetPropertyInt_006FBAB0(cISCPropertyHolder_006FBAB0*, uint, int&);
bool GetPropertyFloatDef_006FBAB0(cISCPropertyHolder_006FBAB0*, uint, float&);
bool GetPropertyIntDef_006FBAB0(cISCPropertyHolder_006FBAB0*, uint, int&);
bool GetPropertyPoints_006FBAB0(cISCPropertyHolder_006FBAB0*, uint, void*);
extern cIGZPersistResourceManager_006FBAB0* gResMgr006FBAB0_006FBAB0;
struct cSC4ResSim_006FBAB0
{
    char p0[0xd4];
    float md4, md8, mdc; int me0; float me4;
    cSC4ResponseCurve_006FBAB0 mCurveE8, mCurveF8, mCurve108;
    bool m118; char p119[3]; int m11c; char p120[8];
    float m128, m12c; int m130;
    float m134, m138, m13c; int m140; float m144;
    cSC4ResponseCurve_006FBAB0 mCurve148, mCurve158, mCurve168;
    bool m178; char p179[3]; int m17c; char p180[8];
    float m188, m18c; int m190;
    char p194[0x264 - 0x194];
    cSC4ResponseCurve_006FBAB0 mCurves264[9];
    int m2f4, m2f8;
    char m2fc[0xc];
    char m308[0xc];
    char p314[8];
    float m31c, m320, m324;
    void ReadTunables();
};
#pragma code_seg(".text$006FBAB0")
void cSC4ResSim_006FBAB0::ReadTunables()
{
    cIGZPersistResourceManager_006FBAB0* mgr = gResMgr006FBAB0_006FBAB0;
    cGZPersistResourceKey key;
    key.type = 0x6534284a;
    key.group = 0xe7e2c2db;
    key.inst = 0x69189c84;
    PtVec_006FBAB0 v1;
    v1.push_back(Q267_007C61A0_006FBAB0(0.0f, 0.0f));
    v1.push_back(Q267_007C61A0_006FBAB0(100.0f, 100.0f));
    v1.push_back(Q267_007C61A0_006FBAB0(120.0f, 110.0f));
    PtVec_006FBAB0 v2;
    v2.push_back(Q267_007C61A0_006FBAB0(0.0f, 20.0f));
    v2.push_back(Q267_007C61A0_006FBAB0(100.0f, 100.0f));
    mCurveE8.SetResponseCurveData(v1);
    mCurveF8.SetResponseCurveData(v2);
    mCurve108.SetResponseCurveData(v2);
    mdc = 0.2f;
    me0 = 10;
    me4 = 0.9f;
    md4 = 0.6f;
    m130 = 0x77accd2;
    m128 = 0.25f;
    md8 = 1.2f;
    m118 = false;
    m11c = 0;
    m12c = 100.0f;
    mCurve148.SetResponseCurveData(v1);
    mCurve158.SetResponseCurveData(v2);
    mCurve168.SetResponseCurveData(v2);
    m138 = 1.2f;
    m13c = 0.2f;
    m140 = 10;
    m144 = 0.9f;
    m134 = 0.6f;
    m190 = 0x77accd0;
    m188 = 0.25f;
    m178 = false;
    m17c = 0;
    m18c = 100.0f;
    for (int i = 0; i < 9; i++)
        mCurves264[i].SetResponseCurveData(v1);
    cIGZPersistResource_006FBAB0* res;
    if (mgr->GetResource(key, 0xa52160f5, &res, 0, 0))
    {
        cISCPropertyHolder_006FBAB0* props = res->AsPropertyHolder();
        float f;
        if (GetPropertyFloat_006FBAB0(props, 0xe918946f, f))
            md4 = f * 0.01f;
        mCurveE8.LoadFromProperty(key, 0x2918949e);
        mCurve108.LoadFromProperty(key, 0xa53b2f9);
        std::vector<float> v3;
        if (GetPropertyFloats_006FBAB0(props, 0xa9189479, v3))
        {
            m128 = v3[0] * 0.01f;
            md8 = v3[1] * 0.01f;
        }
        if (GetPropertyFloat_006FBAB0(props, 0x89189482, f))
            mdc = f * 0.01f;
        GetPropertyInt_006FBAB0(props, 0x8918948b, me0);
        GetPropertyFloatDef_006FBAB0(props, 0x89189495, me4);
        mCurveF8.LoadFromProperty(key, 0x691894a4);
        if (GetPropertyFloat_006FBAB0(props, 0xc91894a8, f))
            m134 = f * 0.01f;
        mCurve148.LoadFromProperty(key, 0x691894c6);
        mCurve168.LoadFromProperty(key, 0xea53b30f);
        std::vector<float> v4;
        if (GetPropertyFloats_006FBAB0(props, 0x891894ad, v4))
        {
            m188 = v4[0] * 0.01f;
            m138 = v4[1] * 0.01f;
        }
        if (GetPropertyFloat_006FBAB0(props, 0xe91894b3, f))
            m13c = f * 0.01f;
        GetPropertyInt_006FBAB0(props, 0xa91894bc, m140);
        GetPropertyFloatDef_006FBAB0(props, 0x691894c0, m144);
        mCurve158.LoadFromProperty(key, 0xc91894cb);
        for (int j = 0; j < 9; j++)
            mCurves264[j].LoadFromProperty(key, 0xea540621 + j);
        m2f4 = 30;
        m2f8 = 30;
        GetPropertyIntDef_006FBAB0(props, 0x8a891421, m2f4);
        GetPropertyIntDef_006FBAB0(props, 0x8a89142a, m2f8);
        m324 = 1.1f;
        GetPropertyFloat_006FBAB0(props, 0x6a9f6edd, m324);
        res->Release();
        m31c = 10.0f;
        m320 = 10.0f;
        GetPropertyFloat_006FBAB0(props, 0x4aa84161, m31c);
        GetPropertyFloat_006FBAB0(props, 0x2aa84164, m320);
        GetPropertyPoints_006FBAB0(props, 0xec43826b, m2fc);
        GetPropertyPoints_006FBAB0(props, 0xac43826d, m308);
    }
}
#pragma code_seg()
// submitted: wave20-b; model claude-opus-5-5
