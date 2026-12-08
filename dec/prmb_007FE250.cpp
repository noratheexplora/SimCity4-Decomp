//@@block 007FE250
extern "C" double __fastcall sqrt(double);
#pragma intrinsic(sqrt)
extern int DAT_00b0e324;
struct Cam_K { char pad[0x38]; unsigned char f38; unsigned char f39; char pad2[2]; float m[9]; float ex, ey, ez; void LookAt(float* tgt, float* up); };
#pragma code_seg(".text$007FE250")
void Cam_K::LookAt(float* tgt, float* up)
{
    float fx = ex - tgt[0];
    tgt = (float*)(tgt);
    float fz = ez - tgt[2];
    float fy;
    fy = ey - tgt[1];
    double a_299 = fz * fz + fy * fy + fx * fx;
    float inv = 1.0f / sqrt(a_299);
    fy = fy * inv;
    fx = inv * fx;
    fz = fz * inv;
    float* c_178 = up;
    float sx = fz * c_178[1] - fy * c_178[2];
    tgt = (float*)(up);
    float sy = fx * tgt[2] - fz * tgt[0];
    float sz = fy * tgt[0] - fx * tgt[1];
    double a_216 = sz * sz + sy * sy + sx * sx;
    inv = 1.0f / sqrt(a_216);
    sx = sx * inv;
    sy = sy * inv;
    sz = sz * inv;
    float vx = sz * fy - sy * fz;
    float vy = fz * sx - sz * fx;
    m[6] = sz;
    m[4] = vy;
    m[1] = vx;
    m[7] = (sy * fx - sx * fy);
    m[0] = sx;
    m[3] = sy;
    m[5] = fy;
    m[2] = fx;
    m[8] = fz;
    f39 |= 4;
    unsigned char c_298 = f38;
    f38 += 2;
}
#pragma code_seg()
