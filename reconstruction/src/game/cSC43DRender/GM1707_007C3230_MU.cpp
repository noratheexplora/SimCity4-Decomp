// 007C3230: V2 difference (FP1) + float->int magic-number rounding, named int results.
struct V2_7C3230_007C3230 {
    float x, y;
    V2_7C3230_007C3230() {}
    V2_7C3230_007C3230(float a, float b) : x(a), y(b) {}
    V2_7C3230_007C3230(const V2_7C3230_007C3230& o) : x(o.x), y(o.y) {}
    V2_7C3230_007C3230& operator=(const V2_7C3230_007C3230& o) { x = o.x; y = o.y; return *this; }
    V2_7C3230_007C3230 operator+(const V2_7C3230_007C3230& o) const { return V2_7C3230_007C3230(x + o.x, y + o.y); }
    V2_7C3230_007C3230 operator-(const V2_7C3230_007C3230& o) const { return V2_7C3230_007C3230(x - o.x, y - o.y); }
};
inline int F2Ir_7C3230_007C3230(const float& f) { float t = f + 12582912.0f; return *(int*)&t - 0x4b400000; }
inline int F2I_7C3230_007C3230(float f) { float t = f + 12582912.0f; return *(int*)&t - 0x4b400000; }
struct G142V_007C3230_007C3230 { char pad[0x98]; V2_7C3230_007C3230 a; char q[8]; V2_7C3230_007C3230 c; };
struct G142_007C3230_007C3230 {
  char pad[0x8c]; G142V_007C3230_007C3230* v; char pad2[0x50]; int x, y; char pad3[0x74]; int n;
  void Chg();
};
#pragma code_seg(".text$007C3230")
void G142_007C3230_007C3230::Chg()
{
    V2_7C3230_007C3230 d = v->a - v->c;
    int ix = F2I_7C3230_007C3230(d.x);
    int iy = F2I_7C3230_007C3230(d.y);
    x += ix;
    y += iy;
    n++;
}
#pragma code_seg()
