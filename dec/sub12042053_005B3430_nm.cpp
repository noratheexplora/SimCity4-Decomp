struct V3_3430 {
    float x, y, z;
    __forceinline V3_3430() {}
    __forceinline V3_3430(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3_3430& operator=(const V3_3430& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline void operator*=(float s) { x *= s; y *= s; z *= s; }
    __forceinline void operator+=(const V3_3430& o) { x += o.x; y += o.y; z += o.z; }
};
__forceinline V3_3430 Add3430(const V3_3430& a, const V3_3430& b) { return V3_3430(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V3_3430 Mul3430(const V3_3430& a, float s) { return V3_3430(a.x * s, a.y * s, a.z * s); }
struct Xf_3430 {
    unsigned char rev; unsigned char flags; short pad;
    float m[9]; V3_3430 t; float s;
    __forceinline void Set(const Xf_3430& o)
    {
        rev++;
        m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3]; m[4] = o.m[4]; m[5] = o.m[5];
        m[6] = o.m[6]; m[7] = o.m[7]; m[8] = o.m[8];
        t = o.t; s = o.s;
        flags = o.flags;
    }
    __forceinline void SetT(float x, float y, float z) { t.x = x; t.y = y; t.z = z; flags |= 1; rev++; }
};
extern float DAT_00b22d70;
struct Obj_3430 {
    char p0[0x24]; unsigned *p24; char p1[0x8c - 0x28];
    Xf_3430 a; Xf_3430 b;
    char p2[0x194 - 0xfc]; V3_3430 center; V3_3430 bmin; V3_3430 bmax;
    char p3[0x200 - 0x1b8]; V3_3430 smin; V3_3430 smax; char p4[2]; char f21a;
    void F(const Xf_3430& na, const Xf_3430& nb);
};
#pragma code_seg(".text$005B3430")
void Obj_3430::F(const Xf_3430& na, const Xf_3430& nb)
{
    a.Set(na);
    b.Set(nb);
    if (f21a == 0 && ((unsigned char)(*p24 >> 12) & 1))
    {
        a.SetT(DAT_00b22d70, DAT_00b22d70, DAT_00b22d70);
        b.SetT(DAT_00b22d70, DAT_00b22d70, DAT_00b22d70);
        bmax = smax;
        bmin = smin;
        center = Mul3430(Add3430(bmax, bmin), 0.5f);
    }
    float ox = center.x, oy = center.y, oz = center.z;
    center = a.t;
    center = V3_3430(b.m[0] * center.x + b.m[1] * center.y + b.m[2] * center.z,
                     center.x * b.m[3] + b.m[4] * center.y + b.m[5] * center.z,
                     center.x * b.m[6] + b.m[7] * center.y + b.m[8] * center.z);
    center = Mul3430(center, b.s);
    center = Add3430(center, b.t);
    V3_3430 d(center.x - ox, center.y - oy, center.z - oz);
    bmin += d;
    bmax += d;
}
#pragma code_seg()
// submitted: draft5-a; model claude-opus-5-5
// fixes-bug: best draft keeps the rotated/scaled/translated centre in a local and computes the deltas before scaling; the original stores rotated, scaled and translated centre into this+0x194 and takes deltas from that
// improves: 005B3430
