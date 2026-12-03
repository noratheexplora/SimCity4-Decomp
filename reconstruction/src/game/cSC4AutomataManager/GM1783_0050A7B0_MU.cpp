#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct AmB_0050A7B0 { V4 V1 virtual bool f14(); V16 V4 V4 V1 V1 V1 virtual unsigned f84(); };
struct AmAuto_0050A7B0 {
    V16 V4 V4 V4 V1 V1 virtual void f78(unsigned, bool); virtual bool f7c(unsigned); virtual float f80();
    V16 V16 V4 V1 V1 V1 virtual bool f120(int, int);
    V4 V4 V4 virtual bool f154();
    V4 V4 V4 V1 V1 V1 virtual bool f194();
};
struct AmA_0050A7B0 : AmAuto_0050A7B0, AmB_0050A7B0 {};
struct AmSvc_0050A7B0 { V1 V1 virtual void Release(); };
struct AmSys_0050A7B0 { V16 V1 V1 virtual void f48(AmSvc_0050A7B0 **); };
struct AmNode_0050A7B0 { AmNode_0050A7B0 *next; AmNode_0050A7B0 *prev; AmA_0050A7B0 *val; };
extern AmSys_0050A7B0 *DAT_00b43dc4_0050A7B0;
extern unsigned char DAT_00b21b9c_0050A7B0;
struct cSC4AutomataManager_0050A7B0 {
    V4 V4 virtual void f20(AmA_0050A7B0 *, int);
    V16 V16 virtual bool fa4_0050A7B0(AmA_0050A7B0 *);
    int pad04[0xf];
    int f40;
    AmNode_0050A7B0 *list;
    unsigned count;
    unsigned char f4c, f4d;
    void UpdateSimSpeed_00507BF0_0050A7B0();
    void DoAnimationTick(int p1, int p2);
};
#pragma code_seg(".text$0050A7B0")
void cSC4AutomataManager_0050A7B0::DoAnimationTick(int p1, int p2)
{
    UpdateSimSpeed_00507BF0_0050A7B0();
    if (count > 0 && !f4d)
    {
        AmSvc_0050A7B0 *svc = 0;
        DAT_00b43dc4_0050A7B0->f48(&svc);
        AmNode_0050A7B0 *n = list->next;
        while (n != list)
        {
            AmA_0050A7B0 *a = n->val;
            AmB_0050A7B0 &b = *(AmB_0050A7B0 *)((char *)a + 4);
            n = n->next;
            if (!(b.f84() & 4))
            {
                if (a->f154())
                {
                    f20(a, 1);
                    continue;
                }
                if (DAT_00b21b9c_0050A7B0)
                    continue;
                if (!a->f7c(0x210040))
                    continue;
            }
            if (!a->f7c(0x4000000))
            {
                a->f78(0x4000000, true);
                if (!a->f194())
                    f20(a, 0);
            }
            if (b.f14() && !a->f120(p1, p2))
                f20(a, 0);
            if (a->f154() && a->f80() < 0.1f)
                f20(a, 1);
            else if (!a->f7c(0x10000) && !fa4_0050A7B0(a))
                f20(a, 0);
        }
        if (svc)
            svc->Release();
    }
}
#pragma code_seg()
