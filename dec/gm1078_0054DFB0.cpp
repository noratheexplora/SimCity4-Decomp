//@@block 0054DFB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Ob54D { V4 V1 V1 V1 virtual void gp(float *); };
struct M54D { char p[0x14]; float f14, f18, f1c, f20; char F(Ob54D *o); };
#pragma code_seg(".text$0054DFB0")
char M54D::F(Ob54D *o) {
    char r = 0;
    if (o) {
        float rc[4];
        float v[4];
        rc[0] = f14 - 48.0f;
        rc[1] = f18 - 48.0f;
        rc[2] = f1c + 48.0f;
        rc[3] = f20 + 48.0f;
        o->gp(v);
        float x = v[0], y = v[2];
        if (x >= rc[0] && y >= rc[1] && x <= rc[2] && y <= rc[3]) r = 1;
    }
    return r;
}
#pragma code_seg()






