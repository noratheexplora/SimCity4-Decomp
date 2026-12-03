struct V3a_007FC020 {
    float x, y, z;
    V3a_007FC020() {}
    V3a_007FC020(float a, float b, float c) : x(a), y(b), z(c) {}
    V3a_007FC020(const V3a_007FC020& o) : x(o.x), y(o.y), z(o.z) {}
    V3a_007FC020& operator=(const V3a_007FC020& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct M3a_007FC020 { char pad[0x38]; float a[9]; void F(V3a_007FC020* v);
    V3a_007FC020 operator*(const V3a_007FC020& t) const {
        return V3a_007FC020(t.z * a[2] + t.y * a[1] + t.x * a[0],
                   t.z * a[5] + t.y * a[4] + t.x * a[3],
                   t.z * a[8] + t.y * a[7] + t.x * a[6]);
    }
};
#pragma code_seg(".text$007FC020")
void M3a_007FC020::F(V3a_007FC020* v)
{
    V3a_007FC020 t(*v);
    *v = *this * t;
}
#pragma code_seg()
