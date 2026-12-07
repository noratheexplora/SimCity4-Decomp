#include <vector>
struct G1713Edge_0082E430 { int row; short x0, x1; };
struct G1713Poly_0082E430 {
    G1713Edge_0082E430 *b, *e, *c;
    void Ctor_00932170();
    void Fill_00932700(const void *p, int n);
    void Dtor_00676DA0();
};
struct G1713Sink_0082E430 { virtual void v0_0082E430(); virtual void v1_0082E430(); virtual void v2_0082E430(); virtual void v3(); virtual void v4(); virtual void v5_0082E430(); virtual void v6_0082E430(); virtual void v7_0082E430(); virtual void v8_0082E430(); virtual void v9_0082E430(); virtual void v10_0082E430(); virtual void v11_0082E430(); virtual void v12_0082E430(); virtual void v13_0082E430(); virtual void v14_0082E430(); virtual void v15_0082E430(); virtual void v16_0082E430(); virtual void v17_0082E430(); virtual void v18_0082E430(); virtual void v19_0082E430(); virtual void v20_0082E430(); virtual void v21_0082E430(); virtual void Span(unsigned *p, int n); };
struct G1713R_0082E430_0082E430 {
    char pad0[0x28];
    G1713Sink_0082E430 *sink;
    char pad1[0x34 - 0x2c];
    int xmin, ymin, xmax, ymax;
    char pad2[0xb8 - 0x44];
    std::vector<unsigned int> v;
    void F(const char *verts, int n);
};
#pragma code_seg(".text$0082E430")
void G1713R_0082E430_0082E430::F(const char *verts, int n)
{
    v.clear();
    int tri = n / 3;
    for (int t = 0; t < tri; t++) {
        G1713Poly_0082E430 poly;
        poly.Ctor_00932170();
        poly.Fill_00932700(verts, 3);
        verts += 0x18;
        G1713Edge_0082E430 *p = poly.b;
        G1713Edge_0082E430 *e = poly.e;
        for (; p != e; ++p) {
            int row = p->row;
            int x0 = p->x0, x1 = p->x1;
            if (row < ymin)
                continue;
            if (row >= ymax)
                break;
            if (x0 < xmin) x0 = xmin;
            if (x1 > xmax) x1 = xmax;
            if (x1 > x0) {
                unsigned a = (row << 16) + x0;
                v.push_back(a);
                unsigned b = (row << 16) + x1;
                v.push_back(b);
            }
        }
        poly.Dtor_00676DA0();
    }
    if (!v.empty())
        sink->Span(v.begin(), v.size() / 2);
}
#pragma code_seg()
// submitted: draft5-b; model claude-opus-5-5
