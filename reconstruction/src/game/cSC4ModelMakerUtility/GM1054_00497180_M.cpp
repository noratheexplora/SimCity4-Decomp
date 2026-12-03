//@@block 00497180
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void FUN_0090cf63(void *p);
struct MObj { V4 V1 V1 virtual int Type(); V16 V4 V4 V1 virtual int Get(int); };
struct UVec { unsigned *b; unsigned *e; unsigned *c; };
void FUN_00496c90(UVec *v, int, int, int, int, int, int, int, int, int, int);
#pragma code_seg(".text$00497180")
unsigned FUN_00497180(MObj *o, int p2, int p3, int p4, int p5, int p6, int p7)
{
    UVec v;
    v.b = 0; v.e = 0; v.c = 0;
    int t = o->Type();
    FUN_00496c90(&v, 0, t, o->Get(0x80), p2, p3, p4, p5, 0, p6, p7);
    if (v.b == v.e) {
        if (v.b) FUN_0090cf63(v.b);
        return 0;
    }
    unsigned r = *v.b;
    FUN_0090cf63(v.b);
    return r;
}
#pragma code_seg()




