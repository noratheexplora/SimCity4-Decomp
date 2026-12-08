// NM 007FBFC0: FP1 *v = m * *v, rows x+(y+z); left: row 2 x product loads v.x first (fld [eax]; fmul [m6]), 1 commuted fmul; diff 18 -> 8 (40+ operand/cast forms tried)
struct V3b {
    float x, y, z;
    V3b() {}
    V3b(float a, float b, float c) : x(a), y(b), z(c) {}
    V3b(const V3b& o) : x(o.x), y(o.y), z(o.z) {}
    V3b& operator=(const V3b& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct M3v { float a[9];
 V3b operator*(const V3b& v) const { return V3b(v.x * a[0] + (v.y * a[1] + v.z * a[2]), v.x * a[3] + (v.y * a[4] + v.z * a[5]), v.x * a[6] + (v.y * a[7] + v.z * a[8])); } };
struct M1 { char pad[0x38]; M3v m; void F(V3b* v); };
#pragma code_seg(".text$007FBFC0")
void M1::F(V3b* v) { *v = m * *v; }
#pragma code_seg()
