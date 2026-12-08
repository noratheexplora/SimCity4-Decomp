//@@block 007FFF10
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct CVec { float x, y, z; };
struct CV4 { float x, y, z, w; };
extern const float g_one_b0e354;
struct CCam {
    char p0[0x18]; float vx, vy, vw, vh; unsigned char ver; char p29[0x64 - 0x29];
    float M[9]; float T[3]; float S; unsigned int vver; float P[16];
    char pdc[0x15c - 0xdc]; int pv; char p160[0x17c - 0x160]; int pv2;
    void UpdateViewXform();
    void _UpdateProjection();
    bool Project(const CVec& in, CVec* out);
};
#pragma code_seg(".text$007FFF10")
bool CCam::Project(const CVec& in, CVec* out)
{
    CVec v = in;
    if (vver != ver) UpdateViewXform();
    float s;
    *(int*)&s = *(int*)&S;
    CVec r;
    r.x = v.x * M[0] + v.y * M[1] + v.z * M[2];
    r.y = v.x * M[3] + v.y * M[4] + v.z * M[5];
    r.z = v.x * M[6] + v.y * M[7] + v.z * M[8];
    v.x = r.x * s; v.y = r.y * s; v.z = r.z * s;
    v.x = v.x + T[0]; v.y = v.y + T[1]; v.z = v.z + T[2];
    if (pv != pv2) _UpdateProjection();
    float w = g_one_b0e354;
    CV4 h;
    h.x = v.x * P[0] + v.y * P[1] + v.z * P[2] + w * P[3];
    h.y = v.x * P[4] + v.y * P[5] + v.z * P[6] + w * P[7];
    h.z = v.x * P[8] + v.y * P[9] + v.z * P[10] + w * P[11];
    h.w = v.x * P[12] + v.y * P[13] + v.z * P[14] + w * P[15];
    if ((float)fabs(h.w) < 0.0001f) return false;
    float inv = g_one_b0e354 / h.w;
    float nx = inv * h.x;
    float ny = h.y * inv;
    float nz = h.z * inv;
    out->x = (nx + 1.0f) * vw * 0.5f + vx;
    out->y = (1.0f - ny) * vh * 0.5f + vy;
    out->z = nz;
    return true;
}
#pragma code_seg()




