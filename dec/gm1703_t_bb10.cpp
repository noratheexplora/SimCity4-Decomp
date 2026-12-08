struct V2 {
    float x, y;
    V2() {}
    V2(float a, float b) : x(a), y(b) {}
    V2(const V2& o) : x(o.x), y(o.y) {}
    V2& operator=(const V2& o) { x = o.x; y = o.y; return *this; }
    V2 operator-(const V2& o) const { return V2(x - o.x, y - o.y); }
    V2 operator-() const { return V2(-x, -y); }
    V2 operator+(const V2& o) const { return V2(x + o.x, y + o.y); }
    V2 operator*(float f) const { return V2(x * f, y * f); }
    float Dot(const V2& o) const { return x * o.x + y * o.y; }
    V2 Perp() const { return V2(-y, x); }
};
struct Body { V2 pos; float f8[6]; float hx, hy; float f28[17]; V2 axis; V2 Axis() const { return V2(axis.x, axis.y); } V2 AxisY() const { return V2(-axis.y, axis.x); } };
#pragma code_seg(".text$005BA080")
void F227_005BA080(V2 *out, V2 *p2, V2 *dir, Body *b)
{
    float t = (b->pos - *p2).Dot(*dir);
    V2 A = b->Axis() * b->hx;
    V2 B = b->AxisY() * b->hy;
    if (A.Dot(*dir) * t > 0.0f) A = -A;
    if (B.Dot(*dir) * t > 0.0f) B = -B;
    *out = A + b->pos + B;
}
#pragma code_seg()
