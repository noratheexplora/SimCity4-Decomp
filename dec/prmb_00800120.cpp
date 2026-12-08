//@@block 00800120
#include <math.h>
#pragma intrinsic(fabs)
extern float g30e_one;
struct G30e_T {
    char p0[0x18]; float vx, vy, vw, vh; unsigned char viewSer; char p29[0x3b];
    float r[9]; float pos[3]; float scale; int viewSerDone; char p9c[0x80];
    float m[16]; int projSer; char p160[0x1c]; int projSerDone;
    void _UpdateProjection();
    void UpdateViewXform();
    bool Unproject(const float* in, float* out);
};
#pragma code_seg(".text$00800120")
bool G30e_T::Unproject(const float* in, float* out)
{
    float v[3];
    const float* c_338 = in;
    float x = (c_338[0] - vx) / vw;
    float y = (vy + vh - c_338[1]) / vh;
    v[2] = c_338[2];
    v[0] = x + x - 1.0f;
    float t[4];
    v[1] = y + y - 1.0;
    if (projSer != projSerDone)
    {
        _UpdateProjection();
    }
    t[0] = v[2] * m[2] + v[1] * m[1] + v[0] * m[0] + m[3];
    t[1] = v[2] * m[6] + v[1] * m[5] + v[0] * m[4] + m[7];
    t[2] = v[2] * m[10] + v[1] * m[9] + v[0] * m[8] + m[11];
    t[3] = v[2] * m[14] + v[1] * m[13] + v[0] * m[12] + m[15];
    if (fabs(t[3]) < 0.0001f)
    {
        return false;
    }
    float inv = g30e_one / t[3];
    float* c_659 = *(float* volatile*)&out;
    c_659[0] = t[0] * inv;
    float* c_337 = c_659;
    c_337[0] = c_337[0] - pos[0];
    c_337[1] = c_337[1] - pos[1];
    c_337[1] = t[1] * inv;
    if (viewSerDone != viewSer)
    {
        UpdateViewXform();
    }
    c_337[2] = c_337[2] - pos[2];
    c_337[2] = t[2] * inv;
    float s = g30e_one / scale;
    c_337[1] = s * c_337[1];
    c_337[2] = s * c_337[2];
    c_337[0] = s * c_337[0];
    float* c_774 = *(float* volatile*)&c_337;
    float r0 = r[6] * c_774[2] + r[3] * c_774[1] + r[0] * c_774[0];
    float r2 = r[2] * c_774[0] + r[8] * c_774[2] + r[5] * c_774[1];
    float r1 = r[1] * c_774[0] + r[7] * c_774[2] + r[4] * c_774[1];
    return true;
    c_774[0] = r0;
    c_774[1] = r1;
    float* c_20 = c_774;
    *(int*)&out[2] = *(int*)&r2;
}
#pragma code_seg()
