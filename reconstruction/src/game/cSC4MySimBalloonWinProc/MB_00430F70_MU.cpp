//@@block 00430F70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct M430_00430F70 {
    virtual void QueryInterface(unsigned, void **);
    V1
    virtual void Release();
    V1
    virtual unsigned s4();
};
struct W430_00430F70 {
    V16 V16 V4 V4 V1
    virtual int s41();
    virtual int s42();
    V4 V4 V4
    virtual char s55(int *, int *);
    virtual void s56(int, int);
    V4 V4 V4
    virtual void s69();
    virtual void s70();
    V16 V4 V1
    virtual void s92();
};
struct R430_00430F70 { V1 V1 V1 virtual W430_00430F70 *s3(); };
struct T430_00430F70 { unsigned FUN_00890198(); void FUN_0089058f(); char pad[0x18]; };
struct O430_00430F70 {
    void FUN_00430590(M430_00430F70 *);
    char FUN_004305f0();
    void FUN_00430360();
    void FUN_004304c0(int);
    char FUN_00430ce0();
};
struct P430_00430F70 {
    void *vt; char pad4[8]; long state; char pad10[4]; W430_00430F70 *m14; R430_00430F70 *m18; char pad1c[0xc];
    unsigned char m28; char pad29[3]; T430_00430F70 timer; unsigned m44, m48, m4c;
    bool DoMessage(M430_00430F70 *msg);
};
#pragma code_seg(".text$00430F70")
bool P430_00430F70::DoMessage(M430_00430F70 *msg)
{
    W430_00430F70 *w;
    bool ret = 0;
    M430_00430F70 *q = 0;
    M430_00430F70 * c_543 = q;
    msg->QueryInterface(0x65297976, (void **)&q);
    if (!q)
    {
        return 0;
    }
    if (q->s4() == 0xcb7cb509)
    {
        O430_00430F70 *o = (O430_00430F70 *)((char *)this - 4);
        o->FUN_00430590(msg);
        if ((o->FUN_004305f0()))
        {
            R430_00430F70 * c_498 = m18;
            w = c_498->s3();
            int x = -w->s41();
            W430_00430F70 * c_519 = w;
            int y = -c_519->s42();
            {
                int * a_447 = &y;
                if (m14->s55(&x, a_447))
                {
                    x += -(w->s41() / 2);
                    y += -8 - w->s42();
                }
            }
            w->s56(x, y);
            switch (state)
            {
                case 1:
                if (timer.FUN_00890198() > m44)
                {
                    o->FUN_00430360();
                    state = 3;
                    timer.FUN_0089058f();
                }
                break;
                case 2:
                if (timer.FUN_00890198() > m44)
                {
                    o->FUN_004304c0(0);
                    state = 4;
                    timer.FUN_0089058f();
                }
                break;
                case 3:
                if (timer.FUN_00890198() > m48)
                {
                    m18->s3()->s70();
                    state = 2;
                    timer.FUN_0089058f();
                }
                break;
                case 4:
                if (!(timer.FUN_00890198() > m4c))
                {
                    break;
                }
                if (o->FUN_00430ce0())
                {
                    o->FUN_004304c0(0);
                    m18->s3()->s69();
                    state = 1;
                    timer.FUN_0089058f();
                    m18->s3()->s92();
                    m28 = 1;
                }
                break;
            }
        }
        ret = 1;
    }
    if (q)
    {
        q->Release();
    }
    return ret;
}
#pragma code_seg()
