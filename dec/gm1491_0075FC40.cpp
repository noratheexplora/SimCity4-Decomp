//@@block 0075FC40
extern "C" double __cdecl sin(double);
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sin, sqrt)
struct P2_B { float x, y; };
struct VecP2_B { P2_B* b; };
extern float* DAT_00b4d560;
extern float* DAT_00b4d56c;
extern float DAT_00b0d7c8;
struct Lava_B {
    char pad0[0x40]; int idx; int pad44; float ax, ay, az; char pad54[0xc]; float bx, by, bz; char pad6c[0x18]; float amp; float phase;
    void F(VecP2_B* v, int i, float t);
};
#pragma code_seg(".text$0075FC40")
void Lava_B::F(VecP2_B* v, int i, float t)
{
    P2_B* p = v->b;
    float b0 = (((3.0f - t) * t - 3.0f) * t + 1.0f) * 0.16666667f;
    float t3 = t * 3.0f;
    float b1 = ((t3 - 6.0f) * t * t + 4.0f) * 0.16666667f;
    float b2 = (((3.0f - t3) * t + 3.0f) * t + 1.0f) * 0.16666667f;
    float tt = t * t;
    float b3 = t * tt * 0.16666667f;
    float d0 = ((2.0f - t) * t - 1.0f) * 0.5f;
    float d1 = (t3 - 4.0f) * t * 0.5f;
    float d2 = ((2.0 - t3) * t + 1.0f) * 0.5f;
    float d3 = tt * 0.5f;
    P2_B* c_337 = p;
    float px = b2 * c_337[i + 2].x + b1 * c_337[i + 1].x + b3 * c_337[i + 3].x + b0 * c_337[i].x;
    float py = b3 * c_337[i + 3].y + b2 * c_337[i + 2].y + b0 * c_337[i].y + b1 * c_337[i + 1].y;
    float dx = d2 * c_337[i + 2].x + d1 * c_337[i + 1].x + d3 * c_337[i + 3].x + d0 * c_337[i].x;
    P2_B* c_26 = c_337;
    float dy = d3 * c_26[i + 3].y + d2 * c_26[i + 2].y + d0 * c_26[i].y + d1 * c_26[i + 1].y;
    float inv = DAT_00b0d7c8 / (float)sqrt(dy * dy + dx * dx);
    float nx = dx * inv;
    float ny = inv * dy;
    float off = sin(phase) * amp + DAT_00b4d560[idx];
    phase = phase + 0.1f;
    ax = off * ny + px;
    az = py - off * nx;
    bx = px - ny * DAT_00b4d56c[idx];
    bz = nx * DAT_00b4d56c[idx] + py;
}
#pragma code_seg()


