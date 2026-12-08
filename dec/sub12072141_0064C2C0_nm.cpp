//@@block 0064C2C0
#include <vector>
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct sVF_64C2C0 {
    float x, y, z;
    unsigned char r, g, b, a;
    float u, v;
};
struct Pts_64C2C0 : std::vector<sVF_64C2C0> {
    void PushBack(const sVF_64C2C0 &e);
};
struct Wall_64C2C0 {
    void BuildQuad(int i0, int i1, Pts_64C2C0 *out);
    char pad0[0xe8];
    sVF_64C2C0 *pts;
    char padec[0x10c - 0xec];
    unsigned base;
};
#pragma code_seg(".text$0064C2C0")
void Wall_64C2C0::BuildQuad(int i0, int i1, Pts_64C2C0 *out)
{
    out->clear();
    {
        sVF_64C2C0 * c_46 = pts;
        {
            sVF_64C2C0 v = c_46[i0];
            v.u = 0;
            v.v = 0;
            v.r = v.g = v.b = 0xff;
            out->PushBack(v);
            v.v = (pts[i0].y - base) * 0.0625;
            v.y = base;
            v.r = v.g = v.b = 0xff;
            v.y = base;
            out->PushBack(v);
            v.u = 0;
            sVF_64C2C0 * c_206 = pts;
            v = c_206[i1];
            v.u = 1.0;
            v.v = (pts[i1].y - base) * 0.0625f;
            v.r = v.g = v.b = 0xff;
            out->PushBack(v);
            v = (*(sVF_64C2C0 * *)&pts)[i1];
            v.u = 1.0f;
            v.v = 0;
            v.r = v.g = v.b = 0xff;
            out->PushBack(v);
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 0064C2C0
// cleaner: volatile removed (automatic)
