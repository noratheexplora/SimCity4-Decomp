//@@block 006BFB80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Ob6BF { V4 V4 virtual void gp(float *); };
struct Sb6BF { V1 V1 V1 virtual char q(Ob6BF *); int a, b; };
struct L6BF {
    int p[3]; float f0c, f10, f14, f18; Sb6BF s1; Sb6BF s2;
    bool F(Ob6BF *o);
};
#pragma code_seg(".text$006BFB80")
bool L6BF::F(Ob6BF *o) {
    float v[3];
    o->gp(v);
    float x = v[0], y = v[2];
    if (x >= f0c && y >= f10 && x <= f14 && y <= f18) {
        return s1.q(o) && s2.q(o);
    }
    return false;
}
#pragma code_seg()










