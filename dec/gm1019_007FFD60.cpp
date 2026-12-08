//@@block 007FFD60
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern float DAT_00b0e354;
struct Cam_D {
    char pad[0x28]; unsigned char f28; unsigned char f29; char pad2[2]; float m[9]; float ex, ey, ez;
    char pad3[0x104]; float tx, ty, tz; unsigned int f16c; float ux, uy, uz;
    void LookAt(float* tgt, float* up);
};
#pragma code_seg(".text$007FFD60")
void Cam_D::LookAt(float* tgt, float* up)
{
    float fx = ex - tgt[0];
    float fy = ey - tgt[1];
    float fz = ez - tgt[2];
    float inv = 1.0f / sqrt(fz * fz + fy * fy + fx * fx);
    fy = fy * inv;
    fx = inv * fx;
    fz = fz * inv;
    float sx = fz * up[1] - fy * up[2];
    float sy = fx * up[2] - fz * up[0];
    float sz = fy * up[0] - fx * up[1];
    inv = 1.0f / sqrt(sz * sz + sy * sy + sx * sx);
    sx = sx * inv;
    sy = sy * inv;
    sz = sz * inv;
    float vx = sz * fy - sy * fz;
    float vy = fz * sx - sz * fx;
    float vz = sy * fx - sx * fy;
    m[6] = sz;
    m[0] = sx;
    m[3] = sy;
    m[1] = vx;
    m[4] = vy;
    m[7] = vz;
    m[2] = fx;
    m[8] = fz;
    m[5] = fy;
    f29 |= 4;
    f28 += 2;
    tx = tgt[0];
    ty = tgt[1];
    tz = tgt[2];
    ux = up[0];
    uy = up[1];
    uz = up[2];
    f16c = f28;
}
#pragma code_seg()




