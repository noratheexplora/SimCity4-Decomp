//@@block 006F7550
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Gr {
    V4 V4 V1 V1
    virtual int F10();
    V1
    virtual unsigned F12();
    virtual unsigned F13();
    V4 V4
    virtual short F22(unsigned i, unsigned j);
};
struct Res {
    V16
    virtual int F16();
    float FUN_006f6fc0(Gr** a, Gr** b, unsigned i, unsigned j);
    char FUN_006f7550(int* p1, int* p2, int* p3, int* p4, float* p5, float* p6);
    char pad[0x44];
    Gr* m48;
    Gr* m4c;
    Gr* m50;
    char pad2[0x88 - 0x54];
    Gr* m88;
};
#pragma code_seg(".text$006F7550")
char Res::FUN_006f7550(int* p1, int* p2, int* p3, int* p4, float* p5, float* p6)
{
    int r = F16();
    if (r == 0) {
        *p3 = r;
        *p1 = r;
        *p4 = 0;
        *p2 = 0;
        *(int*)p5 = 0;
        *(int*)p6 = 0;
        return 0;
    }
    {
        Gr** g = &m88;
        unsigned w = (*g)->F12();
        unsigned h = (*g)->F13();
        unsigned i, j;
        unsigned minI, minJ, maxI, maxJ;
        Gr* q;
        int a;
        *p5 = 200.0f;
        *p6 = -200.0f;
        for (i = 0; i < w; i++) {
            for (j = 0; j < h; j++) {
                if (m48->F22(i, j) != 0 || m4c->F22(i, j) != 0 || m50->F22(i, j) != 0) {
                    float v = FUN_006f6fc0(g, &m48, i, j);
                    if (v < *p5) {
                        *p5 = v;
                        minI = i;
                        minJ = j;
                    }
                    if (v > *p6) {
                        *p6 = v;
                        maxI = i;
                        maxJ = j;
                    }
                }
            }
        }
        q = *g;
        a = q->F10() / 2;
        *p1 = a + q->F10() * minI;
        q = *g;
        a = q->F10() / 2;
        *p2 = a + q->F10() * minJ;
        q = *g;
        a = q->F10() / 2;
        *p3 = a + q->F10() * maxI;
        q = *g;
        a = q->F10() / 2;
        *p4 = a + q->F10() * maxJ;
    }
    return 1;
}
#pragma code_seg()

