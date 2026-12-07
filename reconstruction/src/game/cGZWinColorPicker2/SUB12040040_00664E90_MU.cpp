//@@block 00664E90
extern "C" double floor(double);
#pragma intrinsic(floor)
struct R4_00664E90 { int t, l, r, b; int W() const { return b - l; } int H() const { return r - t; } };
struct G174_CP_00664E90_00664E90 {
    char pad0[0xa8];
    R4_00664E90 rc;
    char pad1[0xf4 - 0xb8];
    float f4, f8, fc, f100;
    int i104, i108, i10c, i110;
    void F();
};
#pragma code_seg(".text$00664E90")
void G174_CP_00664E90_00664E90::F()
{
    int x = rc.W();
    int y = rc.H();
    const int* p = (x < y) ? &x : &y;
    int d = *p / 2 - 1;
    f4 = (float)(d + 1);
    f8 = (float)rc.W() * 0.5f;
    fc = (float)d;
    f100 = fc * 0.75f;
    int a = (int)(f100 * 1.5f);
    int c = (int)(f100 * 1.7320508f);
    double a_6 = f4 - f100 * 0.5f;
    int e = (int)floor(a_6);
    int g = (int)floor(f8 - f100 * 0.8660254f);
    i104 = e;
    i108 = g;
    i10c = e + a;
    i110 = g + c;
}
// submitted: wave22-b; model claude-opus-5-5
