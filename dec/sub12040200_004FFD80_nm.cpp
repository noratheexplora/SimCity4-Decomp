//@@block 004FFD80
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(sqrt, fabs, sin, cos, acos)
struct KVec { float x, y, z; };
struct KParams { float a, b, c, d, e, f; };
struct KXf {
    unsigned char b0, b1; char pad[2]; float m[9]; float t[3]; float s;
    __forceinline KXf() {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f;
        m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f;
        m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        s = 1.0f; t[0] = 0.0f; t[1] = 0.0f; t[2] = 0.0f;
        b1 = 0; b0 = 0;
    }
};
extern const float g_one_b098f4;
struct KPlane {
    char p0[0x24c]; float mass; char p250[4]; float speed; float maxSpeed; char p25c[0x274 - 0x25c];
    float pitch; char p278[0x31c - 0x278]; float f31c, f320;
    void CalculateForces(KVec* out, KVec* vel, KVec* dir, KParams* p);
    void Step(KVec* vel, KVec* dir, KParams* p, KXf* xf, float dt);
    void Trim();
};
__forceinline void KSetLen(KVec& v, float sq, float L)
{
    if (sq > 0.0f) {
        float k = L / (float)sqrt(sq);
        v.x = v.x * k; v.y = v.y * k; v.z = v.z * k;
    }
}
#pragma code_seg(".text$004FFD80")
void KPlane::Trim()
{
    float p = pitch;
    KVec dir;
    dir.x = 0.0f;
    dir.y = (float)sin(p);
    dir.z = (float)cos(p);
    KParams pr;
    pr.a = f320;
    pr.b = 1.0f;
    pr.c = 1.0f;
    pr.d = f31c;
    pr.e = 1.0f;
    pr.f = 0.0f;
    bool done = false;
    int n = 100;
    float sp = speed;
    KVec vel;
    vel.x = dir.x * sp;
    vel.y = dir.y * sp;
    vel.z = dir.z * sp;
    float prev = 0.0f;
    do {
        if (--n < 0)
            return;
        KVec f;
        CalculateForces(&f, &vel, &dir, &pr);
        float im = g_one_b098f4 / mass;
        KVec a;
        a.x = f.x * im;
        a.y = f.y * im;
        a.z = f.z * im;
        KVec b;
        b.x = a.x * 0.1f;
        b.y = a.y * 0.1f;
        b.z = a.z * 0.1f;
        KVec nv;
        nv.x = b.x + vel.x;
        nv.y = b.y + vel.y;
        nv.z = b.z + vel.z;
        float sq = nv.x * nv.x + nv.y * nv.y + nv.z * nv.z;
        float l = (float)sqrt(sq);
        if (l < 0.0001f)
            KSetLen(nv, sq, 0.0f);
        else if (l > maxSpeed)
            KSetLen(nv, sq, maxSpeed);
        KVec od = dir;
        KXf xf;
        Step(&vel, &dir, &pr, &xf, 0.1f);
        float dd = od.x * dir.x + od.y * dir.y + od.z * dir.z;
        float c;
        if (dd < -1.0f)
            c = -1.0f;
        else if (dd > 1.0f)
            c = 1.0f;
        else
            c = dd;
        float ang = (float)acos(c) * 10.0f;
        if ((float)fabs(ang - prev) < 0.001f)
            done = true;
        prev = ang;
        vel = nv;
    } while (!done);
}
#pragma code_seg()
// submitted: wave24-b; model claude-opus-5-5
// fixes-bug: best draft stores prev = acos result before testing fabs(c - prev) (orig compares with the old prev at 0x50005e, then fst prev), so the trim loop always stops after one step; its dd < -1 branch also calls acos on an uninitialised c instead of clamping to -1
// improves: 004FFD80
