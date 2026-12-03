// 007FCE20: FP1 V3 copy + M*v by value, rows written x + (y + z)
struct V3b_007FCE20 {
    float x, y, z;
    V3b_007FCE20() {}
    V3b_007FCE20(float a, float b, float c) : x(a), y(b), z(c) {}
    V3b_007FCE20(const V3b_007FCE20& o) : x(o.x), y(o.y), z(o.z) {}
    V3b_007FCE20& operator=(const V3b_007FCE20& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct M3v_007FCE20 { float a[9];
  V3b_007FCE20 operator*(const V3b_007FCE20& v) const { return V3b_007FCE20(v.x * a[0] + (v.y * a[1] + v.z * a[2]), v.x * a[3] + (v.y * a[4] + v.z * a[5]), v.x * a[6] + (v.y * a[7] + v.z * a[8])); } };
struct M3b_007FCE20 { char pad[0x3c]; M3v_007FCE20 m; void F(V3b_007FCE20* v); };
#pragma code_seg(".text$007FCE20")
void M3b_007FCE20::F(V3b_007FCE20* v)
{
V3b_007FCE20 t(*v); *v = m * t;
}
#pragma code_seg()
