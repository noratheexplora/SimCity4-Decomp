//@@block 004FDCF0
struct GPlane {
    char p0[0x58]; float fx, fy, fz; char p64[0x1f0 - 0x64];
    float c1f0, c1f4, c1f8, c1fc, c200, c204; char p208[0x234 - 0x208];
    float vx, vy, vz; char p240[0x300 - 0x240];
    float r300; char p304[4]; float r308, r30c; char p310[4]; float r314; char p318[0x328 - 0x318];
    float r328, r32c;
    bool AI_Stop(float dt);
};
__forceinline float GClamp(float v, float lo, float hi) { return (v < lo) ? lo : ((v > hi) ? hi : v); }
#pragma code_seg(".text$004FDCF0")
bool GPlane::AI_Stop(float dt)
{
    float spd = vx * fx + vy * fy + vz * fz;
    if (spd < 0.1f) {
        c1fc = 0.0f; c1f4 = 0.0f; c1f8 = 0.0f; c1f0 = 0.0f; c200 = 0.0f; c204 = 0.0f;
        return true;
    }
    float thr = spd * -0.03f;
    if (thr < -1.0f) thr = -1.0f;
    else if (thr > 0.0f) thr = 0.0f;
    float lim = dt * r300;
    float nlim = -lim;
    float d = thr - c1fc;
    if (d < nlim) d = nlim;
    else if (d > lim) d = lim;
    c1fc = d + c1fc;
    float l = dt * r308;
    c1f4 = GClamp(-c1f4, -l, l) + c1f4;
    l = dt * r328;
    c1f8 = GClamp(-c1f8, -l, l) + c1f8;
    l = dt * r30c;
    c1f0 = GClamp(1.0f - c1f0, -l, l) + c1f0;
    l = dt * r314;
    c200 = GClamp(1.0f - c200, -l, l) + c200;
    dt = dt * r32c;
    c204 = GClamp(-c204, -dt, dt) + c204;
    return false;
}
#pragma code_seg()




