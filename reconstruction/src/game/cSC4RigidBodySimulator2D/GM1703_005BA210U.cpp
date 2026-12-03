
struct V2_005BA210 {
    float x, y;
    V2_005BA210() {}
    V2_005BA210(float a, float b) : x(a), y(b) {}
    V2_005BA210(const V2_005BA210& o) : x(o.x), y(o.y) {}
    V2_005BA210& operator=(const V2_005BA210& o) { x = o.x; y = o.y; return *this; }
    V2_005BA210 operator-(const V2_005BA210& o) const { return V2_005BA210(x - o.x, y - o.y); }
    V2_005BA210 operator+(const V2_005BA210& o) const { return V2_005BA210(x + o.x, y + o.y); }
    V2_005BA210 operator*(float f) const { return V2_005BA210(x * f, y * f); }
    V2_005BA210 Perp() const { return V2_005BA210(-y, x); }
};
struct Body_005BA210 { V2_005BA210 pos; V2_005BA210 mom; float f10[3]; float L; float f20[3]; float mass; float f30[14]; float I; };
#pragma code_seg(".text$005BA210")
void FUN_005ba210_005BA210(V2_005BA210 *o, Body_005BA210 *a, Body_005BA210 *b, V2_005BA210 *p)
{
    V2_005BA210 ra = *p - a->pos;
    V2_005BA210 rb = *p - b->pos;
    V2_005BA210 va = a->mom * (1.0f / a->mass) + ra.Perp() * ((1.0f / a->I) * a->L);
    V2_005BA210 vb = b->mom * (1.0f / b->mass) + rb.Perp() * ((1.0f / b->I) * b->L);
    *o = vb - va;
}
#pragma code_seg()
