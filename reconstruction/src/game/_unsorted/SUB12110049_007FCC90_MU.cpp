struct V3_007FCC90_007FCC90 {
    float x, y, z;
    V3_007FCC90_007FCC90() {}
    V3_007FCC90_007FCC90 &operator=(const V3_007FCC90_007FCC90 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_007FCC90_007FCC90(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_007FCC90_007FCC90 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    V3_007FCC90_007FCC90 &operator+=(const V3_007FCC90_007FCC90 &o) { x += o.x; y += o.y; z += o.z; return *this; }
};
struct Xf_007FCC90_007FCC90 {
    char pad[0x3c];
    float m[3][3];
    V3_007FCC90_007FCC90 t;
    float s;
    void Apply(V3_007FCC90_007FCC90 &p);
};
#pragma code_seg(".text$007FCC90")
void Xf_007FCC90_007FCC90::Apply(V3_007FCC90_007FCC90 &p)
{
    p = V3_007FCC90_007FCC90(m[0][0] * p.x + (m[0][1] * p.y + m[0][2] * p.z),
           m[1][0] * p.x + (m[1][1] * p.y + m[1][2] * p.z),
           m[2][0] * p.x + (m[2][1] * p.y + m[2][2] * p.z));
    float k = s; p.x *= k; p.y *= k; p.z *= k;
    p += t;
}
#pragma code_seg()
// submitted: c1-a; model opus
