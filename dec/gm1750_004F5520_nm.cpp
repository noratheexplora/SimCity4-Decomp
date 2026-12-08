// NM 004F5520 running average: orig 119 B, ours 119 B; V3 struct with inline memberwise operator=/+=/*= gives the right fadd order. Remaining: fild/fdivr scheduled around the o=a copy differently (list diff 12; now 16 fdiff +- lines, same size)
struct G370C_004F5520 {
    float ox, oy, oz, ax, ay, az; int cnt;
    void F(const float *p);
};
struct V3_4F5520 { float x, y, z;
    V3_4F5520 &operator=(const V3_4F5520 &s) { x = s.x; y = s.y; z = s.z; return *this; }
    V3_4F5520 &operator=(const float *p) { x = p[0]; y = p[1]; z = p[2]; return *this; }
    V3_4F5520 &operator+=(const float *p) { x = x + p[0]; y = p[1] + y; z = p[2] + z; return *this; }
    V3_4F5520 &operator*=(float f) { x = f * x; y = f * y; z = f * z; return *this; } };
struct H_4F5520 {
    V3_4F5520 o, a; int cnt;
    void F(const float *p);
};
#pragma code_seg(".text$004F5520")
void H_4F5520::F(const float *p)
{
    if (cnt == 0)
        a = p;
    else
        a += p;
    ++cnt;
    o = a;
    o *= 1.0f / cnt;
}
#pragma code_seg()
