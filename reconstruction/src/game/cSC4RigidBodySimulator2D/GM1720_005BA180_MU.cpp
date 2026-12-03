struct V2_005BA180 {
    float x, y;
    V2_005BA180() {}
    V2_005BA180(float a, float b) : x(a), y(b) {}
    V2_005BA180(const V2_005BA180& o) : x(o.x), y(o.y) {}
    V2_005BA180& operator=(const V2_005BA180& o) { x = o.x; y = o.y; return *this; }
    V2_005BA180 operator-(const V2_005BA180& o) const { return V2_005BA180(x - o.x, y - o.y); }
    V2_005BA180 operator+(const V2_005BA180& o) const { return V2_005BA180(x + o.x, y + o.y); }
    V2_005BA180 operator*(float f) const { return V2_005BA180(x * f, y * f); }
    V2_005BA180 Perp() const { return V2_005BA180(-y, x); }
};
struct Body_005BA180 { V2_005BA180 pos; V2_005BA180 vel; float f10[3]; float w; };
#pragma code_seg(".text$005BA180")
void FUN_005ba180_005BA180(V2_005BA180 *o, Body_005BA180 *a, Body_005BA180 *b, V2_005BA180 *p)
{
    V2_005BA180 ra = *p - a->pos;
    V2_005BA180 rb = *p - b->pos;
    V2_005BA180 va = a->vel + ra.Perp() * a->w;
    V2_005BA180 vb = b->vel + rb.Perp() * b->w;
    *o = vb - va;
}
#pragma code_seg()
