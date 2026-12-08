//@@block 004205D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct IB { V1 V1 virtual void Release(); };
struct O : virtual IB { V16 V4 virtual void Act(int); };
struct Res { V1 V1 virtual void Release(); V1 virtual char Get(int, O **); };
struct Key { unsigned t, g; int i; };
struct Mgr { V1 V1 V1 virtual char Find(Key *, unsigned, Res **, int, int); };
struct Model { V16 V1 virtual int Val(int); };
struct Xs { V4 V1 V1 V1 virtual Model *Get(int); };
struct Cam { V64 V16 V1 virtual Xs *Sub(); };
extern Cam *DAT_00b43cec;
extern Mgr *DAT_00b43ca8;
extern char DAT_00b20d50;
extern int DAT_00a83a8c[];
extern int DAT_00a83a9c[];
struct Holder { V4 V4 V1 V1 virtual void f10(int); };
struct W24 { Holder *h; char Set(O **p); };
struct AdvImg {
    char p0[0x10]; int x10; int x14; O *x18; int x1c; O *x20; W24 w; char p28[0x1c]; int x44;
    void Load(char on);
};
template <class T> __forceinline void ReleaseRef(T*& r)
{
    if (r) { T* t = r; r = 0; t->Release(); }
}
#pragma code_seg(".text$004205D0")
void AdvImg::Load(char on)
{
    if (on)
    {
        Model *m = DAT_00b43cec->Sub()->Get(x44);
        if (!m)
            return;
        int a = m->Val(DAT_00a83a8c[x10]);
        int b = m->Val(DAT_00a83a9c[x10]);
        if (x14 == a)
            return;
        Mgr *mg = DAT_00b43ca8;
        O **p = &x18;
        x14 = a;
        ReleaseRef(*p);
        x1c = b;
        ReleaseRef(x20);
        Key kA, kB, kC, kD;
        kA.t = 0x5ad0e817; kA.g = 0xbadb57f1; kA.i = x14 + 0x100;
        kB.t = 0x5ad0e817; kB.g = 0xbadb57f1; kB.i = x14;
        kC.t = 0x5ad0e817; kC.g = 0xbadb57f1; kC.i = x1c + 0x100;
        kD.t = 0x5ad0e817; kD.g = 0xbadb57f1; kD.i = x1c;
        Res *res = 0;
        if (DAT_00b20d50)
        {
            if (mg->Find(&kA, 0x9ad0e7e3, &res, 0, 0))
            {
                if (res->Get(0, p))
                    (*p)->Act(1);
                goto second;
            }
            ReleaseRef(res);
        }
        if (mg->Find(&kB, 0x9ad0e7e3, &res, 0, 0) && res->Get(0, p))
            (*p)->Act(1);
    second:
        if (DAT_00b20d50)
        {
            ReleaseRef(res);
            if (mg->Find(&kC, 0x9ad0e7e3, &res, 0, 0) && res->Get(0, &x20))
                x20->Act(1);
        }
        else
        {
            ReleaseRef(res);
            if (mg->Find(&kD, 0x9ad0e7e3, &res, 0, 0) && res->Get(0, &x20))
                x20->Act(1);
        }
        w.Set(p);
        if (w.h)
            w.h->f10(0);
        if (res)
            res->Release();
    }
    else
    {
        x14 = 0;
        ReleaseRef(x18);
        x1c = 0;
        ReleaseRef(x20);
    }
}
#pragma code_seg()
// submitted: wave20-a; model claude-opus-5-5
// fixes-bug: best draft calls the holder's slot-10 method before w.Set(p) (original calls Set first) and uses volatile
// improves: 004205D0
