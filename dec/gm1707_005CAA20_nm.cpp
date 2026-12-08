// NM 005CAA20 CA_Sub::GetBoundingBox (cS3DTransform inverse, twin of 0061B1D0): 474 B both; 5 commuted fmul in M*v (fld v; fmul m vs fld m; fmul v); diff lines 162 -> 24.
template<class T> inline void Swap(T& a, T& b) { T t = a; a = b; b = t; }
struct V3_CAA {
    float x, y, z;
    V3_CAA() {}
    V3_CAA(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_CAA(const V3_CAA& o) : x(o.x), y(o.y), z(o.z) {}
    V3_CAA operator-() const { return V3_CAA(-x, -y, -z); }
    V3_CAA& operator=(const V3_CAA& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct M3_CAA {
    float m[9];
    void Transpose() { Swap(m[1], m[3]); Swap(m[2], m[6]); Swap(m[5], m[7]); }
    V3_CAA operator*(const V3_CAA& v) const {
        return V3_CAA(v.z*m[2] + v.y*m[1] + v.x*m[0], v.z*m[5] + v.y*m[4] + v.x*m[3], v.z*m[8] + v.y*m[7] + v.x*m[6]); }
};
struct CA_Xf {
    char b0; unsigned char fl; short pad; M3_CAA m; V3_CAA t; float s;
    CA_Xf() {}
    __forceinline CA_Xf(const CA_Xf& o) { m.m[0]=o.m.m[0]; m.m[1]=o.m.m[1]; m.m[2]=o.m.m[2]; m.m[3]=o.m.m[3]; m.m[4]=o.m.m[4]; m.m[5]=o.m.m[5]; m.m[6]=o.m.m[6]; m.m[7]=o.m.m[7]; m.m[8]=o.m.m[8]; t.x=o.t.x; t.y=o.t.y; t.z=o.t.z; s=o.s; fl=o.fl; }
};
struct CA_Box { V3_CAA mn, mx; };
struct CA_Obj { CA_Xf xf; CA_Box box; };
void __cdecl CA_TransformBoundingBox(const CA_Xf* x, float* box);
struct CA_Sub { void GetBoundingBox(float* out); };
#pragma code_seg(".text$005CAA20")
void CA_Sub::GetBoundingBox(float* out)
{
    CA_Obj* ob = (CA_Obj*)((char*)this - 0x12c);
    ((CA_Box*)out)->mx = ob->box.mx;
    ((CA_Box*)out)->mn = ob->box.mn;
    CA_Xf o(ob->xf);
    o.t = -o.t;
    if (o.fl & 4) { o.m.Transpose(); o.t = o.m * o.t; }
    if (o.fl & 2) {
        o.s = 1.0f / o.s;
        o.t.x = o.t.x * o.s;
        o.t.y = o.t.y * o.s;
        o.t.z = o.t.z * o.s;
    }
    o.b0 = 1;
    CA_TransformBoundingBox(&o, out);
}
#pragma code_seg()
