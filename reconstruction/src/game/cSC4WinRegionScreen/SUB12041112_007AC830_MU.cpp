extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
class cRZTimer_7AC830_007AC830 {
public:
    bool IsTimerRunning();
    void Start();
    unsigned long GetElapsedTime();
    void Restart();
    char d[0x30];
};
struct cSC4View_7AC830_007AC830 { void SetScrollPos(int x, int y); };
struct cClouds_7AC830_007AC830 { void SetOffset(const int* pt); };
struct cIGZWin_7AC830_007AC830 {
    virtual void v00_007AC830(); virtual void v04_007AC830(); virtual void v08_007AC830(); virtual void v0c_007AC830(); virtual void v10_007AC830(); virtual void v14_007AC830(); virtual void v18_007AC830(); virtual void v1c_007AC830();
    virtual void v20_007AC830(); virtual void Draw();
};
struct cRenderer_7AC830_007AC830 {
    virtual void v00_007AC830(); virtual void v04_007AC830(); virtual void v08_007AC830(); virtual void v0c_007AC830(); virtual void v10_007AC830(); virtual void v14_007AC830(); virtual void v18_007AC830(); virtual void v1c_007AC830();
    virtual void v20_007AC830(); virtual void v24_007AC830(); virtual void v28_007AC830(); virtual void v2c_007AC830(); virtual void v30_007AC830(); virtual void v34_007AC830(); virtual void v38_007AC830(); virtual void v3c_007AC830();
    virtual void v40_007AC830(); virtual void v44_007AC830(); virtual void v48_007AC830(); virtual void v4c_007AC830(); virtual void v50_007AC830(); virtual void v54_007AC830(); virtual void v58_007AC830(); virtual void v5c_007AC830();
    virtual void v60_007AC830(); virtual void v64_007AC830(); virtual void v68_007AC830(); virtual void v6c_007AC830(); virtual void v70_007AC830(); virtual void v74_007AC830(); virtual void v78_007AC830(); virtual void v7c_007AC830();
    virtual void v80_007AC830(); virtual void v84_007AC830(); virtual void v88_007AC830(); virtual void v8c_007AC830(); virtual void v90_007AC830(); virtual void v94_007AC830(); virtual void v98_007AC830(); virtual void v9c_007AC830();
    virtual void va0_007AC830(); virtual void va4_007AC830(); virtual void va8_007AC830(); virtual void vac_007AC830(); virtual void vb0_007AC830();
    virtual void GetSize(int* w, int* h);
};
struct cCamera_7AC830_007AC830 { char p[0x98]; float x; float z; };
struct Point_7AC830_007AC830 { int x, y; };
struct Rect_7AC830_007AC830 { Point_7AC830_007AC830 tl, br; };
__forceinline float fabsf_7AC830_007AC830(float x) { return (float)fabs(x); }
__forceinline int FastRound_7AC830_007AC830(float f) { float t = f + 12582912.0f; return *(int*)&t - 0x4b400000; }
class cSC4WinRegion_7AC830_007AC830 {
public:
    virtual void v00_007AC830(); virtual void v04_007AC830(); virtual void v08_007AC830(); virtual void v0c_007AC830(); virtual void v10_007AC830(); virtual void v14_007AC830(); virtual void v18_007AC830(); virtual void v1c_007AC830();
    virtual void v20_007AC830(); virtual void v24_007AC830(); virtual void v28_007AC830(); virtual void v2c_007AC830(); virtual void v30_007AC830(); virtual void v34_007AC830(); virtual void v38_007AC830(); virtual void v3c_007AC830();
    virtual void v40_007AC830(); virtual void v44_007AC830(); virtual void v48_007AC830(); virtual void v4c_007AC830(); virtual void v50_007AC830(); virtual void v54_007AC830(); virtual void v58_007AC830(); virtual void v5c_007AC830();
    virtual void v60_007AC830(); virtual void v64_007AC830(); virtual void v68_007AC830(); virtual void v6c_007AC830(); virtual void v70_007AC830(); virtual void v74_007AC830(); virtual void v78_007AC830(); virtual void v7c_007AC830();
    virtual void v80_007AC830(); virtual void v84_007AC830(); virtual void v88_007AC830(); virtual void v8c_007AC830(); virtual void v90_007AC830(); virtual void v94_007AC830(); virtual void v98_007AC830(); virtual void v9c_007AC830();
    virtual void va0_007AC830(); virtual int Width(); virtual int Height(); virtual void vac_007AC830(); virtual void vb0_007AC830(); virtual void vb4_007AC830(); virtual void vb8_007AC830(); virtual void vbc_007AC830();
    virtual void vc0_007AC830(); virtual void vc4_007AC830(); virtual void vc8_007AC830(); virtual void vcc_007AC830(); virtual void vd0_007AC830(); virtual void vd4_007AC830(); virtual void vd8_007AC830(); virtual void vdc_007AC830();
    virtual void ve0_007AC830(); virtual void ve4_007AC830(); virtual void ve8_007AC830(); virtual void vec(); virtual void vf0_007AC830(); virtual void vf4_007AC830(); virtual void vf8_007AC830(); virtual void vfc_007AC830();
    virtual void v100_007AC830(); virtual void v104_007AC830(); virtual void v108_007AC830(); virtual void v10c_007AC830(); virtual void InvalidateRect_007AC830(unsigned long flags, int r);
    bool UpdateRendererPosition_007AC830();
    bool GZPaint();
    char p4[0xdc];
    cSC4View_7AC830_007AC830* mView;
    cClouds_7AC830_007AC830* mClouds;
    char pe8[0x70];
    cIGZWin_7AC830_007AC830* mChild;
    char p15c[8];
    cCamera_7AC830_007AC830* mCamera;
    cRenderer_7AC830_007AC830* mRenderer;
    char p16c[0xc];
    float mX;
    float mZ;
    Rect_7AC830_007AC830 mBounds;
    char p190[0x28];
    cRZTimer_7AC830_007AC830 mTimer;
    int mInvalidateCount;
    char p1ec[8];
    float mTargetX;
    float mTargetZ;
    bool mScrolling;
};
//@@block 007AC830
#pragma code_seg(".text$007AC830")
bool cSC4WinRegion_7AC830_007AC830::GZPaint()
{
    if (mInvalidateCount != 0 && --mInvalidateCount == 0)
        InvalidateRect_007AC830(0x200000, 0);
    if (!mTimer.IsTimerRunning()) {
        mTimer.Restart();
    } else {
        int ms = mTimer.GetElapsedTime();
        mTimer.Start();
        if (ms > 200)
            ms = 200;
        if (mScrolling) {
            float dx = mTargetX - mX;
            float dz = mTargetZ - mZ;
            float len = (float)sqrt(dz * dz + dx * dx);
            float speed = 5.0f * len;
            if (speed > 1200.0f)
                speed = 1200.0f;
            float t = ms * 0.001f;
            float k = t / len * speed;
            mX += dx * k;
            mZ += k * dz;
            float ex = (float)fabs(mX - mTargetX);
            float ez = (float)fabs(mZ - mTargetZ);
            if (ez + ex <= 2.0f)
                mScrolling = false;
        }
    }
    Point_7AC830_007AC830 tl = mBounds.tl;
    Point_7AC830_007AC830 br = mBounds.br;
    if ((float)tl.x > mX) {
        mX = (float)tl.x;
        mScrolling = false;
    } else if ((float)br.x < mX) {
        mX = (float)br.x;
        mScrolling = false;
    }
    if ((float)tl.y > mZ) {
        mZ = (float)tl.y;
        mScrolling = false;
    } else if ((float)br.y < mZ) {
        mZ = (float)br.y;
        mScrolling = false;
    }
    UpdateRendererPosition_007AC830();
    int w, h;
    mRenderer->GetSize(&w, &h);
    int x = FastRound_7AC830_007AC830(mCamera->x) - Width() / 2;
    int y = FastRound_7AC830_007AC830(-mCamera->z) - Height() / 2;
    if (mView)
        mView->SetScrollPos(x, y);
    if (mClouds) {
        int pt[2];
        pt[0] = x;
        pt[1] = y;
        mClouds->SetOffset(pt);
    }
    mChild->Draw();
    return true;
}
#pragma code_seg()
// submitted: wave29-b; model claude-opus-5-5
// fixes-bug: draft clamps the elapsed ms to 200 after it is used (original clamps before the scroll step), reads ty as int, and compares with an uninitialised rect copy
