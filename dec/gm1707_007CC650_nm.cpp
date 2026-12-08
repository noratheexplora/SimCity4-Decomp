// NM 007CC650 ClampScrollToBounds: orig 824 B, ours 806 B; FP1 V2 rewrite; orig keeps this in ecx and re-reads e-b every iteration, len named in memory; diff lines 451 -> 380.
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct V2_7CC6 {
    float x, y;
    V2_7CC6() {}
    V2_7CC6(float a, float b) : x(a), y(b) {}
    V2_7CC6(const V2_7CC6& o) : x(o.x), y(o.y) {}
    V2_7CC6& operator=(const V2_7CC6& o) { x = o.x; y = o.y; return *this; }
    V2_7CC6 operator-(const V2_7CC6& o) const { return V2_7CC6(x - o.x, y - o.y); }
    V2_7CC6 operator+(const V2_7CC6& o) const { return V2_7CC6(x + o.x, y + o.y); }
    V2_7CC6 operator*(float f) const { return V2_7CC6(x * f, y * f); }
    V2_7CC6 Perp() const { return V2_7CC6(-y, x); }
    float Dot(const V2_7CC6& o) const { return x * o.x + y * o.y; }
    float Length() const { return (float)sqrt(x * x + y * y); }
};
extern float DAT_00a8fe78;
extern float DAT_00b0dc3c;
struct C_7CC6 {
    char p0[0x148]; bool enabled; char p1[3]; V2_7CC6* b; V2_7CC6* e;
    unsigned size() const { return e - b; }
    void ClampScrollToBounds(V2_7CC6* from, V2_7CC6* to, V2_7CC6* out);
};
#pragma code_seg(".text$007CC650")
void C_7CC6::ClampScrollToBounds(V2_7CC6* from, V2_7CC6* to, V2_7CC6* out)
{
    if (!enabled || b == e) {
        *out = *to;
        return;
    }
    V2_7CC6 pa = *from;
    V2_7CC6 pb = *to;
    bool hitA = false, hitB = false;
    unsigned iter = 0;
    if (size() != 0) {
        V2_7CC6* last = e - 1;
        do {
            V2_7CC6* prev = last;
            V2_7CC6* e0 = 0;
            V2_7CC6* e1 = 0;
            float tmin = 1.0f;
            for (unsigned j = 0; j < size(); ++j) {
                V2_7CC6* cur = &b[j];
                V2_7CC6 d = *prev - *cur;
                float len = d.Length();
                if (!(len < 1e-08)) {
                    V2_7CC6 n(d.y / len, DAT_00a8fe78 / len * d.x);
                    float c = n.Dot(*prev);
                    float db = n.Dot(pb) - c;
                    if (!(db > 0.0f)) {
                        float da = n.Dot(pa) - c;
                        if (db < da) {
                            float t = da / (da - db);
                            if (t < tmin) {
                                tmin = t;
                                e0 = prev;
                                e1 = cur;
                            }
                        }
                    }
                }
                prev = cur;
            }
            if (!e0) {
                *out = pb;
                break;
            }
            float t;
            if (tmin < 0.001f) t = 0.0f;
            else t = tmin - 0.0001f;
            V2_7CC6 d = pb - pa;
            V2_7CC6 r = d * (float)(1.0 - t);
            V2_7CC6 c = pb - r;
            pa = c;
            V2_7CC6 ed = *e1 - *e0;
            bool other;
            if ((*to - *from).Dot(ed) < 0.0f) {
                other = hitA;
                hitB = true;
            } else {
                other = hitB;
                hitA = true;
            }
            if (other) {
                *out = c;
                break;
            }
            ++iter;
            V2_7CC6 en = ed * (DAT_00b0dc3c / ed.Length());
            pb = en * en.Dot(r) + c;
        } while (iter < size());
    }
    if (iter == size()) *out = *from;
}
#pragma code_seg()
