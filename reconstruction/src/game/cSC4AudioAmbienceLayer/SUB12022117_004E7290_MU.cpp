//@@block 004E7290
#include <list>
#include <string>
extern float DAT_00b2194c_004E7290;
struct __declspec(novtable) cIGZString { virtual void QueryInterface() = 0; };
class cRZString : public cIGZString, public std::string
{
public:
    cRZString() : refCount(0) {}
    virtual void QueryInterface();
    int refCount;
};
struct cS3DVector3_004E7290 {
    float x, y, z;
    __forceinline cS3DVector3_004E7290() : x(DAT_00b2194c_004E7290), y(DAT_00b2194c_004E7290), z(DAT_00b2194c_004E7290) {}
};
struct cEaseSound_004E7290 { char d[0x3c]; cEaseSound_004E7290(); };      // 0x4f81d0
struct cCurve_004E7290 { char d[0x10]; cCurve_004E7290(); };               // 0x7d0410
struct cCellPositions_004E7290 { cS3DVector3_004E7290 v[9]; __forceinline cCellPositions_004E7290() {} };
struct Sub28_004E7290 { int a, b, c, d, e; __forceinline Sub28_004E7290() : a(0), b(0), c(0), d(1), e(5) {} };
struct SubE0_004E7290 { bool e, f; int g, h, i; __forceinline SubE0_004E7290() : e(false), f(false), g(0), h(0), i(0) {} };
struct LoopInfo_004E7290 { char d[0x1c]; };
struct ScoreInfo_004E7290 { char d[0x18]; };
class cSC4AudioAmbienceLayer_004E7290
{
public:
    cSC4AudioAmbienceLayer_004E7290(int layerId);
    virtual int QueryInterface(int, int);
    bool mbInitialized_004E7290;            // 0x04
    int mRefCount_004E7290;                 // 0x08
    bool mbEnabled_004E7290;                // 0x0c
    bool mbPaused_004E7290;                 // 0x0d
    int pad10[4];
    float mMinDistance_004E7290;            // 0x20
    float mMaxDistance_004E7290;            // 0x24
    Sub28_004E7290 m28;
    cCellPositions_004E7290 mCellPositions; // 0x3c
    int ma8_004E7290;
    int mac_004E7290;
    cS3DVector3_004E7290 mAvgPos;           // 0xb0
    cS3DVector3_004E7290 mMinPos;           // 0xbc
    cS3DVector3_004E7290 mMaxPos;           // 0xc8
    int md4_004E7290;
    int pad_d8[4];
    cEaseSound_004E7290 mEase;              // 0xe8
    int m124_004E7290;
    int m128_004E7290;
    bool m12c_004E7290;
    bool m12d_004E7290;
    int pad_130[2];
    int m138_004E7290; int m13c_004E7290; int m140_004E7290; int m144_004E7290; int m148_004E7290; int m14c_004E7290; int m150_004E7290; int m154_004E7290; int m158_004E7290; int m15c_004E7290; int m160_004E7290; int m164_004E7290; int m168_004E7290; int m16c_004E7290; int m170_004E7290; int m174_004E7290; int m178_004E7290; int m17c_004E7290;
    std::list<LoopInfo_004E7290> mLoops;    // 0x180
    std::list<ScoreInfo_004E7290> mScores;  // 0x184
    cRZString mName;               // 0x188
    int m19c_004E7290;
    cCurve_004E7290 mCurve1a0, mCurve1b0, mCurve1c0;
    int m1d0_004E7290, m1d4_004E7290, m1d8_004E7290, m1dc_004E7290;
    SubE0_004E7290 mE0;
    int pad_1f0[2];
    int mLayerId_004E7290;                  // 0x1f8
    int pad_1fc[3];
    int m208_004E7290; int m20c_004E7290; int m210_004E7290; int m214_004E7290; int m218_004E7290; int m21c_004E7290; int m220_004E7290; int m224_004E7290; int m228_004E7290; int m22c_004E7290; int m230_004E7290; int m234_004E7290; int m238_004E7290; int m23c_004E7290; int m240_004E7290; int m244_004E7290; int m248_004E7290; int m24c_004E7290; int m250_004E7290; int m254_004E7290; int m258_004E7290;
};
#pragma code_seg(".text$004E7290")
cSC4AudioAmbienceLayer_004E7290::cSC4AudioAmbienceLayer_004E7290(int layerId)
    : mbInitialized_004E7290(false), mRefCount_004E7290(0), mbEnabled_004E7290(true), mbPaused_004E7290(false),
      mMinDistance_004E7290(50.0f), mMaxDistance_004E7290(50.0f),
      ma8_004E7290(0), mac_004E7290(0), md4_004E7290(0), m124_004E7290(0), m128_004E7290(0), m12c_004E7290(false), m12d_004E7290(false),
      m138_004E7290(0), m13c_004E7290(0), m140_004E7290(0), m144_004E7290(0), m148_004E7290(0), m14c_004E7290(0), m150_004E7290(0), m154_004E7290(0), m158_004E7290(0), m15c_004E7290(0), m160_004E7290(0), m164_004E7290(0), m168_004E7290(0), m16c_004E7290(0), m170_004E7290(0), m174_004E7290(0), m178_004E7290(0), m17c_004E7290(0),
      m19c_004E7290(0), m1d0_004E7290(0), m1d4_004E7290(0), m1d8_004E7290(0), m1dc_004E7290(0),
      mLayerId_004E7290(layerId),
      m208_004E7290(0), m20c_004E7290(0), m210_004E7290(0), m214_004E7290(0), m218_004E7290(0), m21c_004E7290(0), m220_004E7290(0), m224_004E7290(0), m228_004E7290(0), m22c_004E7290(0), m230_004E7290(0), m234_004E7290(0), m238_004E7290(0), m23c_004E7290(0), m240_004E7290(0), m244_004E7290(0), m248_004E7290(0), m24c_004E7290(0), m250_004E7290(0), m254_004E7290(0), m258_004E7290(0)
{
}
#pragma code_seg()
// submitted: exp-a; model claude-opus-5-5
