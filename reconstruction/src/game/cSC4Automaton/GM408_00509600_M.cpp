#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D16(a) D4(a##0) D4(a##1) D4(a##2) D4(a##3)
struct Q509600_00509600 {
    D4(a) D1(b) D1(c) D1(d)
    virtual void g(float *);
};
struct O509600_00509600 { int pad[10]; Q509600_00509600 *q; };
struct S509600_00509600 {
    D16(a) D16(b) D16(c) D4(d) D4(e)
    virtual O509600_00509600 *g56();
    D1(f) D1(g)
    virtual int g59();
    float pad[15 - 0];
    float p[3];
    bool F(float *o);
};
#pragma code_seg(".text$00509600")
bool S509600_00509600::F(float *o) {
    if (g59() == 0x34) {
        O509600_00509600 *ob = g56();
        if (ob && ob->q) {
            ob->q->g(o);
            o[0] -= p[0];
            o[1] -= p[1];
            o[2] -= p[2];
            return true;
        }
    }
    return false;
}
#pragma code_seg()
