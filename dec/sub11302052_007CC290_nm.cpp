//@@block 007CC290
struct V3_CC2 {
    float x, y, z;
    __forceinline V3_CC2() {}
    __forceinline V3_CC2(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3_CC2(const V3_CC2& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline V3_CC2& operator=(const V3_CC2& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
__forceinline V3_CC2 operator+(const V3_CC2& a, const V3_CC2& b) { return V3_CC2(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V3_CC2 operator-(const V3_CC2& a, const V3_CC2& b) { return V3_CC2(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline V3_CC2 operator*(const V3_CC2& a, float s) { return V3_CC2(a.x * s, a.y * s, a.z * s); }
struct V3P_CC2 { V3_CC2 v; float pad; };
struct V2_CC2 { float x, y; };
struct V4_CC2 { float a, b, c, d; };
extern float DAT_00b4e268;
struct Cam_CC2 {
    void SetPosition(const V3_CC2* p); void SetLookAt(const V3_CC2* a, const V3_CC2* up); void SetPixelOffset(const V2_CC2* o);
    bool Project(const V3_CC2* p, V3_CC2* out); float* ViewXform();
};
extern "C" void __cdecl PointAndVectorToPlaneEquation_CC2(const V3_CC2* p, const V3_CC2* n, float* eq);
__forceinline int FF_CC2(float f) { float t = (f - 0.5f) + 12582912.0f; int i = *(int*)&t - 0x4B400000; int j = i + 1; if (f == (float)j) i = j; return i; }
struct CC_CC2 {
    char p0[0xc]; Cam_CC2* cam; V3_CC2 f10; V3_CC2 f1c; char p1[0x38 - 0x28]; V3_CC2 f38; V3_CC2 f44; char p2[0x5c - 0x50];
    V3_CC2 f5c; V3_CC2 f68; V3_CC2 f74; float f80[4]; float f90[4]; float fa0[4]; float fb0, fb4;
    char p3[0x10c - 0xb8]; int f10c; char p4[0x138 - 0x110]; float f138; V3_CC2 f13c;
    void Convert(V3_CC2* p, int a); void Push(V3_CC2* p, float* r);
    void Update();
};
#pragma code_seg(".text$007CC290")
void CC_CC2::Update()
{
    Convert(&f1c, f10c);
    f10 = f1c + f13c;
    {
    V3_CC2 d;
    d = f44 - f1c;
    float t = 0.0f;
    V3_CC2 dir;
    dir.z = f13c.z; dir.y = f13c.y; dir.x = f13c.x;
    float l2 = dir.x * dir.x + dir.y * dir.y + dir.z * dir.z;
    if (l2 > 0.0f)
    {
        t = 1.0f - (d.z * f13c.z + d.y * f13c.y + d.x * f13c.x) / l2;
    }
    f38 = f13c * t + f44;
    cam->SetPosition(&f38);
    
    }

    {
    V3_CC2 s;
    {
    V3_CC2 up(0.0f, 1.0f, 0.0f);
    cam->SetLookAt(&f44, &up);
    }
    {
        V3_CC2 o3(DAT_00b4e268, DAT_00b4e268, DAT_00b4e268);
        cam->SetPixelOffset((V2_CC2*)&o3.y);
    }
    s = V3_CC2(DAT_00b4e268, DAT_00b4e268, DAT_00b4e268);
    cam->Project(&f1c, &s);
    int ix = FF_CC2(s.x);
    float fx = s.x - (float)ix;
    V2_CC2 off;
    {
        int iy = FF_CC2(s.y);
        V2_CC2 fr;
        fr.x = fx;
        fr.y = -(s.y - (float)iy);
        off.x = fr.x + fb0;
        off.y = fr.y + fb4;
    }
    cam->SetPixelOffset(&off);
    float* vx = cam->ViewXform();
    V3_CC2* m = (V3_CC2*)(vx + 1);
    V3_CC2* c_296 = m;
    f5c = V3_CC2(-c_296[2].x, -c_296[2].y, -c_296[2].z);
    f74 = c_296[0];
    f68 = c_296[1];
    PointAndVectorToPlaneEquation_CC2(&f38, &f5c, f80);
    float* q = f90;
    float* d = fa0;
    d[0] = f90[0];
    d[1] = q[1];
    d[2] = f90[2];
    d[3] = f90[3];
    Push(&f38, q);
    {
        float sc = f138;
        V2_CC2 r;
        r.x = sc * q[0];
        r.y = sc * q[1];
        V2_CC2 sm;
        sm.x = r.x + off.x;
        sm.y = r.y + off.y;
        f90[2] = sm.x;
        f90[3] = sm.y;
    }
    }
}
#pragma code_seg()





// submitted: wave5-d; model claude-opus-5-5
