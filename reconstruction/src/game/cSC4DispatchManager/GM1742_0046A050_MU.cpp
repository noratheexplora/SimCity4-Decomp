//@@block 0046A050
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define F(T,o) (*(T*)((char*)this+(o)))
template <class T> struct W_prmw_0046A050 { T v; W_prmw_0046A050() {} W_prmw_0046A050(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } T operator->() { return v; } W_prmw_0046A050 &operator=(T x) { v = x; return *this; } };
struct Msg_0046A050 { V1 virtual void AddRef(); V1 V1 V1 virtual void v14(void*,unsigned); };
struct View_0046A050 { V1 virtual void AddRef();
  View_0046A050* FUN_0046f120(); char FUN_0046b550(); int FUN_0046f240(int,int,int,int); };
struct Sched_0046A050 { V16 V16 virtual void v80(View_0046A050*,int,int); };
struct Ref_0046A050 { V1 virtual void AddRef(); };
struct Occ_0046A050 { V4 V1 virtual int v14(); };
struct Rec_0046A050 { Rec_0046A050* next; int p4; int kind; int pC; W_prmw_0046A050<int> f10; int f14; int p18[5]; Occ_0046A050* occ; };
void* FUN_005e55e0_0046A050(unsigned);
extern Msg_0046A050* DAT_00b43ccc_0046A050;
extern Sched_0046A050* DAT_00b43dd0_0046A050;
extern Ref_0046A050* DAT_00b43cec_0046A050;
struct cSC4DispatchManager_0046A050 {
  V16 V1 V1 V1 virtual void v4C_0046A050(int);
  int sub4[2]; char fc; char pd[7]; char f14; char p15[3]; W_prmw_0046A050<Msg_0046A050 *> f18; W_prmw_0046A050<Ref_0046A050 *> f1c; Rec_0046A050 *f20; int f24; View_0046A050 *f28; int p2c[4]; int f3c;
  void FUN_00469e10_0046A050();
  char Init();
};
#pragma code_seg(".text$0046A050")
char cSC4DispatchManager_0046A050::Init()
{
    if (fc)
        return 1;
    if (!f18)
    {
        ((Msg_0046A050 *&)(f18 = DAT_00b43ccc_0046A050))->AddRef();
        f18->v14(sub4, 0xa6b79602);
        f18->v14(sub4, 0x99ef1143);
        f18->v14(sub4, 0xaa1b2002);
    }
    if (!f28)
    {
        Sched_0046A050 *s = DAT_00b43dd0_0046A050;
        void *mem = FUN_005e55e0_0046A050(0xa0);
        (f28 = mem ? ((View_0046A050 *)mem)->FUN_0046f120() : 0)->AddRef();
        f28->FUN_0046b550();
        s->v80(f28, 5, 1000);
    }
    if (!f1c)
        ((Ref_0046A050 *&)(f1c = DAT_00b43cec_0046A050))->AddRef();
    if (f14)
    {
        f3c = 8;
        v4C_0046A050(0);
        FUN_00469e10_0046A050();
        if (f28)
        {
            for (Rec_0046A050 *n = f20->next; n != f20; n = n->next)
            {
                Occ_0046A050 *o = n->occ;
                if (o)
                {
                    int t;
                    switch (n->kind)
                    {
                    case 0: case 6: t = 1; break;
                    case 1: case 5: t = 0; break;
                    default: continue;
                    }
                    n->f14 = f28->FUN_0046f240(o->v14(), t, n->f10, 0);
                }
            }
        }
    }
    fc = 1;
    return 1;
}
#pragma code_seg()
