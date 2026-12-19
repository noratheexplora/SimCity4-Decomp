//@@block 007FE400
struct V3_E40 {
    float x, y, z;
    __forceinline V3_E40() {}
    __forceinline V3_E40(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3_E40(const V3_E40& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline V3_E40& operator=(const V3_E40& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
__forceinline V3_E40 operator+(const V3_E40& a, const V3_E40& b) { return V3_E40(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V3_E40 operator-(const V3_E40& a, const V3_E40& b) { return V3_E40(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline V3_E40 operator*(const V3_E40& a, float s) { return V3_E40(a.x * s, a.y * s, a.z * s); }
__forceinline float Mx_E40(float a, float b) { return a > b ? a : b; }
__forceinline float Mn_E40(float a, float b) { return a < b ? a : b; }
struct Box_E40 {
    V3_E40 mn, mx;
    __forceinline void Add(const V3_E40& p) {
        if (!(mn.x > mx.x)) {
            mx.x = Mx_E40(mx.x, p.x); mn.x = Mn_E40(mn.x, p.x);
            mx.y = Mx_E40(mx.y, p.y); mn.y = Mn_E40(mn.y, p.y);
            mx.z = Mx_E40(mx.z, p.z); mn.z = Mn_E40(mn.z, p.z);
        } else {
            mx = p; mn = p;
        }
    }
};
struct Ctl_E40 { float GetCustomMagnification(); };
struct Cam_E40 { void GetViewVolume(float* l, float* r, float* b, float* t, float* n, float* f); float* LocalXform(); };
struct VP_E40 { char p0[0x150]; float f150; };
struct DC_E40 { char p0[8]; unsigned int f8; char p1[0x24 - 0xc]; VP_E40* f24; char p2[0x3c - 0x28]; Cam_E40* cam; Ctl_E40* ctl; };
struct Bnd_E40 { float f0, f4, f8, fc, f10; };
struct S_E40 { char p0[0x70]; Box_E40 box; char p1[0x94 - 0x88]; Bnd_E40* bnd; char p2[0x13c - 0x98]; V3_E40 c[4]; void UpdateView(DC_E40* dc); };
#pragma code_seg(".text$007FE400")
void S_E40::UpdateView(DC_E40* dc)
{
    Cam_E40* cam = dc->cam;
    float mag = dc->ctl->GetCustomMagnification();
    float ppu;
    float s;
    if (dc->f24 != 0)
    {
        ppu = dc->f24->f150;
    }
    else
    {
        float l, b, t, n, f;
        cam->GetViewVolume(&l, &ppu, &b, &t, &n, &f);
        ppu = (ppu - l) / (float)dc->f8;
    }
    float* m = cam->LocalXform() + 1;
    float m8 = m[8];
    float m5 = m[5];
    float m2 = m[2];
    float depth = bnd->f8 - bnd->f10;
    float k = ppu / m[4] * mag;
    V3_E40 o;
    if (depth < 0.0f)
    {
        o.y = 0.0f;
        o.x = 0.0f;
        o.z = 0.0f;
    }
    else
    {
        s = k * depth / m5;
        o.x = m2 * s;
        o.y = m5 * s;
        o.z = m8 * s;
    }
    box.mn.x = 1.0f;
    box.mn.y = 1.0f;
    box.mn.z = 1.0f;
    V3_E40 R(m[0] * ppu, m[3] * ppu, m[6] * ppu);
    box.mx.x = 0.0f;
    box.mx.y = 0.0f;
    box.mx.z = 0.0f;
    R.x = R.x * mag;
    R.y = R.y * mag;
    R.z = R.z * mag;
    box.Add(V3_E40(0.0f, 0.0f, 0.0f));
    V3_E40 top(o.x, k * bnd->f10 + o.y, o.z);
    float B = bnd->fc;
    V3_E40 RB = R * B;
    V3_E40 RC = R * (bnd->f4 - bnd->fc);
    c[0] = top - RB;
    box.Add(c[0]);
    c[3] = RC + top;
    box.Add(c[3]);
    o.y = o.y - k * depth;
    c[1] = o - RB;
    c[2] = RC + o;
    V3_E40 q(-box.mx.x, box.mx.y, -box.mx.z);
    box.Add(q);
}
#pragma code_seg()
// submitted: wave25-b; model claude-opus-5-5
// fixes-bug: best draft computes o = (m2,m5,m8) * s before assigning s (uninitialised read); asm 7FE4D9-7FE4E1 computes s = k*depth/m5 first, then the three products. Also compares depth against double 0.0 where asm uses the float constant
// improves: 007FE400
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007FE400
