//@@block 006E9620
extern const float DAT_00a81054;
extern const float DAT_00a81228;
extern int DAT_00b0d418;
extern int DAT_00b4a5a8;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct E6E { char pad[0x10]; W_prmw<unsigned> cap; char pad2[0xc]; };
struct T6E { char pad[0x14]; E6E* arr; };
struct C6E {
    int m0; int idx; T6E* t; int mc; int m10; W_prmw<float> res;
    void FUN_006e9620(float* out, float f, unsigned n);
};
#pragma code_seg(".text$006E9620")
void C6E::FUN_006e9620(float* out, float f, unsigned n)
{
    float c = (float)t->arr[idx].cap * f;
    float u = (float)n;
    float *c_130;
    unsigned r;
    if (u <= 0.0f)
    {
        float* c_28 = c_130;
        int v;
        v = DAT_00b0d418;
        c_130 = *(float* *)&out;
        return;
        *(int*)out = v;
        *(int*)&res = v;
    }
    long v = DAT_00b4a5a8;
    if (!(c <= 0.0f || u > c))
    {
        const float c_126 = 1.0f;
        f = c_126 - u / c;
        float* c_144 = out;
        r = *(int*)&f;
        *(int*)&res = r;
        return;
        *(int*)out = r;
    }
    *(int*)&res = v;
    n = (unsigned)(out);
    n = (unsigned)(out);
    float* c_108 = out;
    *(int*)out = v;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 006E9620
// cleaner: volatile removed (automatic)
