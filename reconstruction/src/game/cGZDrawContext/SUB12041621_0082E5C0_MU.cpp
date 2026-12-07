// 0082E5C0 run builder: real std::vector<unsigned>, out-of-line Loc dtor, cached end(), thiscall virtual sink call
#include <vector>
struct Run_E5C0_0082E5C0_0082E5C0 { int v; short lo, hi; };
struct Loc_E5C0_0082E5C0_0082E5C0 {
    std::vector<Run_E5C0_0082E5C0_0082E5C0> r;
    Loc_E5C0_0082E5C0_0082E5C0();
    ~Loc_E5C0_0082E5C0_0082E5C0();
    void Fill(int p, int n);
};
struct Sink_E5C0_0082E5C0_0082E5C0 { virtual void v0_0082E5C0(); virtual void v1_0082E5C0(); virtual void v2_0082E5C0(); virtual void v3(); virtual void v4(); virtual void v5_0082E5C0(); virtual void v6_0082E5C0(); virtual void v7_0082E5C0(); virtual void v8_0082E5C0(); virtual void v9_0082E5C0(); virtual void v10_0082E5C0(); virtual void v11_0082E5C0(); virtual void v12_0082E5C0(); virtual void v13_0082E5C0(); virtual void v14_0082E5C0(); virtual void v15_0082E5C0(); virtual void v16_0082E5C0(); virtual void v17_0082E5C0(); virtual void v18_0082E5C0(); virtual void v19_0082E5C0(); virtual void v20_0082E5C0(); virtual void v21_0082E5C0(); virtual void F(unsigned*, unsigned); };
struct Obj_E5C0_0082E5C0_0082E5C0 {
    char p0[0x28]; Sink_E5C0_0082E5C0_0082E5C0 *sink; char p1[0x34 - 0x2c]; int x34, x38, x3c, x40;
    char p2[0xb8 - 0x44]; std::vector<unsigned> out;
    void Build(int src, int n);
};
#pragma code_seg(".text$0082E5C0")
void Obj_E5C0_0082E5C0_0082E5C0::Build(int src, int n)
{
    out.clear();
    int cnt = n >> 2;
    while (cnt > 0) {
        Loc_E5C0_0082E5C0_0082E5C0 l;
        l.Fill(src, 4);
        src += 0x10;
        std::vector<Run_E5C0_0082E5C0_0082E5C0>::iterator it = l.r.begin(), e = l.r.end();
        for (; it != e; ++it) {
            int v = it->v;
            int lo = it->lo, hi = it->hi;
            if (v < x38) continue;
            if (v >= x40) break;
            if (lo < x34) lo = x34;
            if (hi > x3c) hi = x3c;
            if (hi > lo) {
                out.push_back(v * 0x10000 + lo);
                out.push_back(v * 0x10000 + hi);
            }
        }
        --cnt;
    }
    if (!out.empty())
        sink->F(&out[0], out.size() / 2);
}
#pragma code_seg()
// submitted: draft3-b; model claude-opus-5-5
