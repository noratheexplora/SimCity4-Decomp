//@@block 006B9EA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct IMsg {
    V4 virtual uint Id(); V4 virtual uint s9(); V4 virtual uint s14(); virtual int s15();
    V1 V1 V1 virtual int s19(); V4 virtual int s24();
};
struct IZ { char FUN_004c3730(void *); };
extern char DAT_00b490b0;
struct IY { V1 virtual void AddRef(); V4 V4 virtual IZ *s10(); };
struct IX { V16 V4 V4 V4 virtual IY *s28(uint); };
struct IM48 { V16 V1 V1 virtual void s18(char); };
struct IM50 { V1 V1 V1 virtual void s3(int); virtual void s4(int); virtual char s5(); };
struct Zone { char p0[0x48]; IM48 *m48; char p4c[4]; IM50 *m50; char FUN_006bb620();
    void Set48(char c) { if (m48) m48->s18(c); } };
struct Node { Node *next; Node *prev; Zone *val; };
struct IMap { V64 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); };
struct IG2 { V16 V4 V1 V1 virtual int s22(); };
extern IG2 *DAT_00b43dc4;
struct Full {
    void FUN_006b8fb0(); void FUN_006b8f20(); void FUN_006b9ac0(int, int);
    void FUN_006b99f0(int *); void FUN_006b91d0();
};
struct Dev {
    char p0[0x10]; char m10; char p11[7]; IMap *m18; char p1c[8]; IX *m24; IY *m28; Node *m2c;
    Full *Owner() { return (Full *)((char *)this - 4); }
    char DoMessage(IMsg *);
};
#pragma code_seg(".text$006B9EA0")
char Dev::DoMessage(IMsg *msg)
{
    switch (msg->Id())
    {
        case 0x26d31ec1:
        {
            IY *y = m24->s28(0x6a42a8f5);
            m28 = y;
            if (y)
            {
                y->AddRef();
            }
            if (m10)
            {
                Node *h = m2c;
                for (Node *n = h->next; n != h; n = n->next)
                {
                    n->val->FUN_006bb620();
                }
                Owner()->FUN_006b8fb0();
                Owner()->FUN_006b8f20();
                return 1;
            }
            break;
        }
        case 0x772fad4:
        if (m28)
        {
            IZ *iz = m28->s10();
            char c = iz->FUN_004c3730(&DAT_00b490b0);
            for (Node *n = m2c->next; n != m2c; n = n->next)
            {
                n->val->Set48(c);
            }
            return 1;
        }
        break;
        case 0x7699455:
        {
            int a = msg->s15();
            Owner()->FUN_006b9ac0(a, msg->s19());
            return 1;
        }
        case 0x278e6003:
        if (m2c->next != m2c)
        {
            uint a = msg->s9();
            uint b = msg->s14();
            int r[4];
            r[0] = (a >> 16) - 1;
            r[1] = (b >> 16) - 1;
            r[2] = (unsigned short)a;
            r[3] = (unsigned short)b;
            int kind = msg->s24();
            int w = m18->W() - 1;
            int h = m18->H() - 1;
            if (r[0] < 0)
            {
                r[0] = 0;
            }
            if (r[2] > w)
            {
                r[2] = w;
            }
            if (r[1] < 0)
            {
                r[1] = 0;
            }
            if (r[3] > h)
            {
                r[3] = h;
            }
            if (kind == 3 || kind == 1 || kind == 2)
            {
                Owner()->FUN_006b99f0(r);
                return 1;
            }
        }
        break;
        case 0xc6cdbf1a:
        if (m2c->next != m2c)
        {
            char on = DAT_00b43dc4->s22() == 1;
            for (Node *n = m2c->next; n != m2c; n = n->next)
            {
                Zone *z = n->val;
                if (z->m50)
                {
                    char st = z->m50->s5();
                    if (on)
                    {
                        if (!st)
                        {
                            z->m50->s3(0);
                        }
                    }
                    else
                    {
                        if (st)
                        {
                            z->m50->s4(1);
                        }
                    }
                }
            }
        }
        break;
        case 0x66956816:
        Owner()->FUN_006b91d0();
        break;
    }
    return 1;
}
#pragma code_seg()
// submitted: wave18-a; model claude-opus-5-5
// improves: 006B9EA0
