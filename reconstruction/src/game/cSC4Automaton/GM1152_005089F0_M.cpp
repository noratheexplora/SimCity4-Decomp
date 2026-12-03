//@@block 005089F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct I5089G { V4 V4 V4 V1 V1 V1 virtual char B15(); V1 virtual char A17(); };
struct I5089It { V4 V4 V1 V1 V1 virtual int B11(); virtual int A12(); V1 V1 virtual void Upd(float); };
extern I5089G *DAT_00b43d5c;
struct C5089 {
    V64 V16 V16 V4 V1 V1 virtual void F102(int, int);
    char pad[0x110 - 4];
    I5089It **b, **e;
    char pad2[0x188 - 0x118];
    void **lst;
    char pad3[0x1c0 - 0x18c];
    float t;
    char Tick(float dt);
};
#pragma code_seg(".text$005089F0")
char C5089::Tick(float dt)
{
    if (DAT_00b43d5c->A17() || !DAT_00b43d5c->B15())
    {
        for (I5089It **p = b; p != e; p++)
        {
            if (*p)
            {
                (*p)->Upd(dt);
            }
        }
        if (*lst != (void *)lst && b != e)
        {
            I5089It **const &rb = b;
            I5089It *it = *rb;
            long n = it->A12() - 1;
            if (it->B11() >= n)
            {
                F102(1, 0);
            }
        }
        t = dt + t;
    }
    return 1;
}
#pragma code_seg()






