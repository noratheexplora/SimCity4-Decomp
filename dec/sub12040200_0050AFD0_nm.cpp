//@@block 0050AFD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Xform {
    unsigned char cnt, fl; char pad[2];
    float m[9]; float t[3]; float s;
    Xform()
    {
        m[0] = 1.0f; m[3] = 0; m[6] = 0;
        m[1] = 0; m[4] = 1.0f; m[7] = 0;
        m[2] = 0; m[5] = 0; m[8] = 1.0f;
        s = 1.0f;
        t[0] = 0; t[1] = 0; t[2] = 0;
        fl = 0;
        cnt = 0;
    }
};
struct Box { float v[6]; Box(); };
struct Model { V4 V1 V1 V1 virtual void getBox(Box *); };
struct VB { V4 V4 V1 virtual void getT(Xform *); virtual void setT(Xform *); };
struct Ob : virtual VB { virtual Model *model(); };
struct Q { V1 V1 virtual void release(); V4 V4 V1 V1 virtual char on(); };
struct Cfg { virtual void get(unsigned, Q **); V4 V4 V4 virtual char on(); };
struct R { char p[0x26c]; int a; int b; };
struct O { V16 V16 V16 V4 V4 V1 virtual R *fe4(int); };
struct Sim { char p[0x30]; O *m30; };
struct Grid { V16 V1 virtual void f44(int, int, int *, int *); };
struct Lit { char p[0x54]; float x, y, z; };
struct Sys { V16 V4 V4 V4 V1 V1 virtual void f78(Model *); };
struct Proc { int m0; int Light(int, int); };
struct Sub { V4 V1 V1 V1 virtual unsigned kind(); };
extern char DAT_00b09968;
extern Cfg *DAT_00b43d44;
extern Sim *DAT_00b21d74;
extern Grid *DAT_00b43d0c;
extern Lit *DAT_00b43dd8;
extern Sys *DAT_00b43dd0;
extern int DAT_00b43ddc;
struct S {
    V64 V16 V16 V16 V4 V4 V4 V1 V1 virtual void v1f8(); virtual void v1fc();
    Sub sub; char p8[0x38]; int m40; int p44; int m48; char p4c[0x80];
    Ob *mcc; Proc md0; char pd4[0x3c]; Ob **b110; Ob **e114;
    void Run();
};
#pragma code_seg(".text$0050AFD0")
void S::Run()
{
    if (sub.kind() == 0x496e5783 && sub.kind() == 0x897f7ec2)
        return;
    char found;
    if (!DAT_00b09968)
        goto off;
    found = 0;
    if (!DAT_00b43d44->on())
    {
        if (!mcc)
            return;
off:
        v1fc();
        return;
    }
    if (!mcc && b110 != e114)
    {
        Q *q = 0;
        DAT_00b43d44->get(0x98f9bf4, &q);
        if (q)
        {
            if (DAT_00b21d74)
            {
                if (q->on())
                {
                    O *o = DAT_00b21d74->m30;
                    if (o)
                    {
                        R *r = o->fe4(0x10);
                        if (r)
                        {
                            int a, b;
                            DAT_00b43d0c->f44(m40, m48, &a, &b);
                            if (r->a == a && r->b == b)
                                found = 1;
                        }
                    }
                }
            }
            if (q)
                q->release();
            if (found)
            {
                if (!mcc)
                {
                    v1f8();
                    return;
                }
                goto lit;
            }
        }
    }
    if (!mcc)
        return;
lit:
    if (b110 == e114)
        return;
    {
        Ob *ob = *b110;
        Xform x;
        ob->getT(&x);
        Box box;
        ob->model()->getBox(&box);
        float k = (box.v[4] - box.v[1]) * 1.5f;
        Lit *L = DAT_00b43dd8;
        float d[3];
        d[0] = k * L->x;
        d[1] = k * L->y;
        d[2] = k * L->z;
        x.fl |= 1;
        x.cnt++;
        x.t[0] -= d[0];
        x.t[1] -= d[1];
        x.t[2] -= d[2];
        mcc->setT(&x);
        DAT_00b43dd0->f78(mcc->model());
        if (md0.m0)
            md0.Light(DAT_00b43ddc, 0);
    }
}
#pragma code_seg()
// submitted: wave24-c; model claude-opus-5-5
// improves: 0050AFD0
// cleaner: rewrite from the asm with real types and no volatile/uninitialised reads (best draft relies on volatile and reads uninitialised gh)
