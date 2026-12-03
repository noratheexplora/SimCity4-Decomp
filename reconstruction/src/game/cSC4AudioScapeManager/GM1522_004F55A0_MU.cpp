//@@block 004F55A0
extern float G_b0989c_004F55A0;
struct V3_4F55A0_004F55A0 {
    float x, y, z;
    V3_4F55A0_004F55A0 &operator-=(const V3_4F55A0_004F55A0 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    V3_4F55A0_004F55A0 &operator=(const V3_4F55A0_004F55A0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_4F55A0_004F55A0 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
};
struct S004F55A0_004F55A0 { V3_4F55A0_004F55A0 a; V3_4F55A0_004F55A0 b; int n; void F(const V3_4F55A0_004F55A0 &p); };
#pragma code_seg(".text$004F55A0")
void S004F55A0_004F55A0::F(const V3_4F55A0_004F55A0 &p)
{
    if (n)
    {
        b -= p;
        a = b;
        a *= G_b0989c_004F55A0 / (float)n--;
    }
}
#pragma code_seg()


