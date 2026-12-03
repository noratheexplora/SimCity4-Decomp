//@@block 006C8E10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct IQ2_006C8E10 { V16 V16 V16 V4 V4 V4 V1 V1 V1 virtual char *s63(); };
struct IQ_006C8E10 { V4 V1 virtual IQ2_006C8E10 *s5(); };
struct IP2_006C8E10 { V4 V4 V1 virtual IQ_006C8E10 *s9(uint); };
struct IRS_006C8E10 { V4 V4 V1 V1 V1 virtual void s11(int *); };
struct IOcc_006C8E10 {
    V1 V1 virtual void Release(); virtual IRS_006C8E10 *s3(); V1 V1 virtual IP2_006C8E10 *s6();
    V4 V4 virtual void s15(uint, int); V1 virtual void s17(int);
};
struct ILot_006C8E10 { V4 V4 V4 V1 V1 virtual void s14(int *); };
struct ILots_006C8E10 { V4 V1 V1 virtual ILot_006C8E10 *s6(int, int, int); };
struct LNode_006C8E10 { LNode_006C8E10 *next; LNode_006C8E10 *prev; IOcc_006C8E10 *v; };
struct IList_006C8E10 { LNode_006C8E10 *head; void FUN_00413fe0(); };
struct IFind_006C8E10 { V16 V16 V4 V4 V1 virtual char s41(IList_006C8E10 *, int *, int *, uint, int); };
struct IAlloc_006C8E10 { V1 V1 V1 virtual void *s3(uint); };
struct ISvc_006C8E10 { V4 V1 virtual void s5(uint, uint, void *); };
struct Tmp_006C8E10 { void *p; void FUN_00411870(); };
extern IAlloc_006C8E10 *DAT_00b207e4_006C8E10;
ISvc_006C8E10 *__stdcall FUN_008793ec_006C8E10();
struct Dev_006C8E10 {
    char p[0x24]; ILots_006C8E10 *m24; IFind_006C8E10 *m28;
    void Light(IOcc_006C8E10 *occ, int p2);
};
#pragma code_seg(".text$006C8E10")
void Dev_006C8E10::Light(IOcc_006C8E10 *occ, int p2)
{
    ISvc_006C8E10 *s;
    occ->s17(p2);
    {
        int r[4];
        {
            occ->s3()->s11(r);
        }
        ILots_006C8E10 * c_201 = m24;
        ILot_006C8E10 *lot = c_201->s6((r[0] + r[2]) >> 1, (r[1] + r[3]) >> 1, 0);
        if (lot)
        {
            lot->s14(r);
            int lo[2], hi[2];
            lo[0] = r[0];
            lo[1] = r[1];
            hi[0] = r[2];
            hi[1] = r[3];
            IList_006C8E10 lst;
            lst.head = 0;
            if (!DAT_00b207e4_006C8E10)
            {
                Tmp_006C8E10 tmp;
                tmp.p = 0;
                {
                    s = FUN_008793ec_006C8E10();
                    if (s)
                    {
                        s->s5(0x3ae4bea3, 0x3ae4beab, &tmp);
                    }
                }
                DAT_00b207e4_006C8E10 = (IAlloc_006C8E10 *)tmp.p;
                tmp.FUN_00411870();
            }
            LNode_006C8E10 *h = (LNode_006C8E10 *)DAT_00b207e4_006C8E10->s3(0xc);
            h->next = h;
            h->prev = h;
            lst.head = h;
            if (m28->s41(&lst, lo, hi, 0xa823821e, (-1)))
            {
                LNode_006C8E10 *e = lst.head;
                for (LNode_006C8E10 *n = e->next; n != e; n = n->next)
                {
                    IOcc_006C8E10 *o = n->v;
                    IQ_006C8E10 *q = o->s6()->s9(0x4a9f188b);
                    if ((q) && (*q->s5()->s63()))
                    {
                        o->s15(0x9d8e0b6, 0);
                    }
                    o->Release();
                }
            }
            lst.FUN_00413fe0();
        }
    }
}
#pragma code_seg()
