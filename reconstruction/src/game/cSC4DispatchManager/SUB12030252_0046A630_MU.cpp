// NM 0046A630 DM981j_0046A630::Dispatch: orig 375 B, ours 342 B; draft wrote d->a2 before d was set (uninit) - fixed; real std::list push_back/back; remains: orig reloads a2/a3 from param slots for the record stores and keeps Cancel_0046A630 tail out of line
//@@block 0046A630
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void *Alloc981_0046A630(unsigned n);
struct Rec981j_0046A630 { int a1; int id; int z8; int zc; char b10; float a2; float f; float a3; int z20; int z24; int key; };
struct LN981j_0046A630 { LN981j_0046A630 *next, *prev; Rec981j_0046A630 d; };
struct H981j_0046A630 { V4 virtual char Check(float a2, float a3, char *abort); };
struct Ev981j_0046A630 { V4 V4 V4 V1 virtual float Cost(float a2, float a3); };
struct Sim981j_0046A630 { V64 V16 V4 virtual Ev981j_0046A630 *Get(); };
struct DM981j_0046A630 {
    V4 V1 V1 V1
    virtual void Cancel_0046A630(int id);
    V4 V1 V1 V1
    virtual H981j_0046A630 *GetHandler_0046A630(int a1);
    V1 V1
    virtual int GetCurrent_0046A630();
    int m4[6]; Sim981j_0046A630 *m1c; std::list<Rec981j_0046A630> lst; int m24;
    char InitDispatch_0046A630(Rec981j_0046A630 *r);
    char BeginDispatch_0046A630(Rec981j_0046A630 *r);
    int Dispatch(int a1, float a2, float a3);
};
#pragma code_seg(".text$0046A630")
int DM981j_0046A630::Dispatch(int a1, float a2, float a3)
{
    char abort = 0;
    H981j_0046A630 *h = GetHandler_0046A630(a1);
    if (!h || !h->Check(a2, a3, &abort))
        return 0;
    Rec981j_0046A630 *d;
    int id = GetCurrent_0046A630();
    if (!id)
    {
        if (abort)
            return 0;
    }
    else
    {
        for (std::list<Rec981j_0046A630>::iterator it = lst.begin(); it != lst.end(); ++it)
        {
            if ((*it).key == id)
            {
                d = &*it;
                d->a2 = a2;
                d->a3 = a3;
                d->f = m1c->Get()->Cost(a2, a3);
                goto begin;
            }
        }
    }
    {
        Rec981j_0046A630 r;
        r.a1 = a1;
        r.id = ++m24;
        r.z8 = 0;
        r.zc = 0;
        r.b10 = 0;
        r.a2 = a2;
        r.f = m1c->Get()->Cost(a2, a3);
        r.a3 = a3;
        r.z20 = 0;
        r.z24 = 0;
        r.key = 0;
        if (!InitDispatch_0046A630(&r))
            return 0;
        lst.push_back(r);
        d = &lst.back();
    }
begin:
    if (BeginDispatch_0046A630(d))
        return d->id;
    Cancel_0046A630(d->id);
    return 0;
}
#pragma code_seg()
// submitted: wave14-b; model claude-opus-5-5
