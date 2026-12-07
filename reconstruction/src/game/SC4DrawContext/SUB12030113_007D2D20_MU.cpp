#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#endif
struct G995l_Xf_007D2D20 {
    unsigned char serial; unsigned char flags; char pad[2]; float m[13];
    __forceinline G995l_Xf_007D2D20 &operator=(const G995l_Xf_007D2D20 &o) {
        m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3]; m[4] = o.m[4]; m[5] = o.m[5];
        m[6] = o.m[6]; m[7] = o.m[7]; m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11]; m[12] = o.m[12];
        flags = o.flags;
        return *this;
    }
};
struct G995l_Cam_007D2D20 { G995l_Xf_007D2D20* ViewXform(); };
struct G995l_Dev_007D2D20 { V16 V16 V4 V4 V1 virtual void SetModelView(float*); };
struct G995l_DC_007D2D20 {
    char pad0[0x30];
    G995l_Dev_007D2D20 *mDev;      // 0x30
    char pad34[8];
    G995l_Cam_007D2D20 *mCam;      // 0x3c
    char pad40[0x138 - 0x40];
    bool mValid;          // 0x138
    char pad139[0x174 - 0x139];
    G995l_Xf_007D2D20 mXf;         // 0x174
    float mMat[16];       // 0x1ac
    void ResetModelViewTransform();
};
#pragma code_seg(".text$007D2D20")
void G995l_DC_007D2D20::ResetModelViewTransform()
{
    if (!mValid) {
        const G995l_Xf_007D2D20 &x = *mCam->ViewXform();
        mXf.serial++;
        mXf = x;
        const float *t = mXf.m;
        float *q = mMat;
        if (mXf.flags & 2) {
            *q++ = t[0] * t[12]; *q++ = t[3] * t[12]; *q++ = t[6] * t[12]; *q++ = 0.0f;
            *q++ = t[1] * t[12]; *q++ = t[4] * t[12]; *q++ = t[7] * t[12]; *q++ = 0.0f;
            *q++ = t[2] * t[12]; *q++ = t[5] * t[12]; *q = t[8] * t[12];
        } else {
            *q = t[0]; *++q = t[3]; *++q = t[6]; *++q = 0.0f;
            *++q = t[1]; *++q = t[4]; *++q = t[7]; *++q = 0.0f;
            *++q = t[2]; *++q = t[5]; *++q = t[8];
        }
        *++q = 0.0f; *++q = t[9]; *++q = t[10]; *++q = t[11]; *++q = 1.0f;
        mDev->SetModelView(mMat);
        mValid = true;
    }
}
#pragma code_seg()
// submitted: wave11-a; model claude-opus-5-5
