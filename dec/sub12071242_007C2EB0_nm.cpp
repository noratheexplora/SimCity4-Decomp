//@@block 007C2EB0
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct Box7C {
    char pad[0x18];
    int id;
    float mn0, mn1, mn2, mx0, mx1, mx2;
};
struct Out7C {
    int id, val;
    void F(Box7C *b, float *p);
};
#pragma code_seg(".text$007C2EB0")
void Out7C::F(Box7C *b, float *p)
{
    id = b->id;
    float h[3];
    float c[3];
    c[0] = b->mn0 + b->mx0;
    c[1] = b->mx1 + b->mn1;
    c[2] = b->mn2 + b->mx2;
    h[0] = c[0] * 0.5f;
    h[1] = c[1] * 0.5f;
    h[2] = c[2] * 0.5f;
    float e[3];
    e[0] = b->mx0 - b->mn0;
    e[1] = b->mx1 - b->mn1;
    e[2] = b->mx2 - b->mn2;
    float ex = e[0], ey = e[1], ez = e[2];
    float hx = h[0], hy = h[1], hz = h[2];
    double a_9 = ex * p[0];
    float * c_30 = p;
    float r = ((float)fabs(ey * c_30[1]) + (float)fabs(a_9) + (float)fabs(ez * c_30[2])) * 0.5f
              + hy * c_30[1] + hx * c_30[0] + hz * c_30[2] + c_30[3];
    float f = r * 65535.0f + 12582912.0f;
    val = *(int*)&f + 0xb4c00000;
}
#pragma code_seg()
// submitted: x2-a; model claude-opus-5-5
// fixes-bug: best draft reads e[2] (ez) before it is assigned (uninitialised read)
// improves: 007C2EB0
