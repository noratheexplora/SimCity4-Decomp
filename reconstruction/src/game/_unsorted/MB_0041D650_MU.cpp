//@@block 0041D650
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct L5_0041D650 { V64 V4 virtual void s68(int, int); };
struct M5_0041D650 { V16 V16 V1 V1 V1 virtual L5_0041D650* s35(unsigned); };
struct N5_0041D650 { V4 V4 V1 V1 V1 virtual M5_0041D650* s11(); };
struct Q5_0041D650 { V1 V1 V1 virtual N5_0041D650* s3(); };
struct E5_0041D650 { V4 V1 V1 virtual void s6(int); };
extern unsigned g5_a83508_0041D650[7];
struct C5_0041D650 { char p0[0x10]; unsigned f10; unsigned f14; Q5_0041D650* f18; char p1[0x38 - 0x1c]; E5_0041D650* f38[7]; char p2[2]; bool f56; char p3; int f58; void F(); };
#pragma code_seg(".text$0041D650")
void C5_0041D650::F()
{
    M5_0041D650* m = f18->s3()->s11();
    L5_0041D650* p;
    switch (f58)
    {
    case 0: p = m->s35(0x6a15c767); break;
    case 1: p = m->s35(0xaa15ef06); break;
    case 2: p = m->s35(0x2a1d96b1); break;
    default: goto skip;
    }
    if (p) p->s68(1, 1);
skip:
    if (f14 < 7)
    {
        unsigned i;
        for (i = 0; i < 7; i++) if (g5_a83508_0041D650[i] == f10) break;
        if (i < 7) { E5_0041D650* e = f38[i]; if (e) e->s6(1); }
    }
    else
    {
        for (int j = 0; j < 7; j++) { E5_0041D650* e = f38[j]; if (e) e->s6(1); }
    }
    f56 = 1;
}
#pragma code_seg()







