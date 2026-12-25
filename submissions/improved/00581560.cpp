// 00581560: dot products written z,y,x (cl emits first, last, middle). Left: orig keeps d1 on the FPU (fld s; fmul st(2) .. fstp st(0)) and adds p.z + t.z from memory.
struct V3_581 {
    float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
    V3_581() {}
    V3_581(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_581(const V3_581& o) : x(o.x), y(o.y), z(o.z) {}
    V3_581& operator=(const V3_581& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_581 operator+(const V3_581& o) const { return V3_581(x + o.x, y + o.y, z + o.z); }
    V3_581 operator*(float f) const { return V3_581(x * f, y * f, z * f); }
    V3_581& operator+=(const V3_581& o) { x += o.x; y += o.y; z += o.z; return *this; }
    V3_581& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
};
struct S_581 {
    char c0; char valid; char pad[2];
    V3_581 r; float f10, f14, f18; V3_581 u; V3_581 p; float s;
    __forceinline S_581(const S_581& o) : r(o.r), u(o.u), p(o.p) { f10 = o.f10; f14 = o.f14; f18 = o.f18; s = o.s; c0 = o.c0; valid = o.valid; }
};
struct T_581 {
    char pad[0x14]; float x; float z;
    void F(const S_581* a, const S_581* b);
};
//@@block 00581560
#pragma code_seg(".text$00581560")
void T_581::F(const S_581* a, const S_581* b)
{
    S_581 c(*b);
    if (a->valid) {
        if (c.valid) {
            V3_581 l(c.r.z * a->p.z + c.r.y * a->p.y + c.r.x * a->p.x, 0.0f, c.u.z * a->p.z + c.u.y * a->p.y + c.u.x * a->p.x);
            c.p = c.p + l * c.s;
        } else {
            c.p = a->p;
        }
    }
    x = c.p[0];
    z = c.p[2];
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00581560
