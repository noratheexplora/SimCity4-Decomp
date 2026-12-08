//@@block 004D4D70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void * __cdecl FUN_009133da(unsigned);
struct Ref712 { V1 V1 virtual void Release(); };
struct Msg712 {
    V1 virtual void AddRef();
    virtual void Release();
    V1 V1 virtual void SetType(unsigned);
    V4 V1 virtual void SetA(int);
    V4 virtual void SetB(int);
    Msg712 *FUN_009134d6();
};
struct Srv712 { V1 V1 V1 virtual void Send(Msg712 *); };
struct Sub712 { V4 V1 V1 V1 virtual void Hide(); };
struct Cam712 {
    V16 V16 V4 virtual void Project(int, int, int *, int);
    V4 virtual void SetCursor(unsigned);
};
struct X712 { V16 V16 V16 V16 V4 V1 V1 virtual void Reset(); };
struct Y712 { V1 V1 V1 virtual X712 *Get(); };
struct P1712 { V16 V16 V1 V1 virtual void Pick(Ref712 *); };
struct P2712 { V16 V16 V4 V1 virtual void Pick(Ref712 *); };
struct G712 {
    V16 V16 V4 V4 virtual P2712 *Get40();
    V1 V1 virtual P1712 *Get43();
    V16 V16 V16 V1 V1 V1 virtual void Conv(int, int, int *, int *);
};
struct H712 { V16 V16 V16 V4 V4 V1 V1 V1 virtual void Show(int, int); };
extern G712 *DAT_00b43cec;
extern H712 *DAT_00b43da4;
extern Srv712 *DAT_00b43ccc;
extern int DAT_00b2185c, DAT_00b21870, DAT_00b21884;
char __cdecl FUN_004c4d10(int, int, Ref712 **);
char __cdecl FUN_004c4dc0(int, int, Ref712 **);
void __cdecl FUN_004d4140(int, int, int *, int *, int *, char);
struct Q712 {
    V16 V4 V4 V4 virtual void Slot28(int);
    char p0[0x1c - 4];
    Cam712 *f1c;
    char p1[0x44 - 0x20];
    Y712 *f44;
    char p2[0x50 - 0x48];
    Sub712 sub;
    char p3[0x89 - 0x54];
    char f89;
    char p4[2];
    int f8c;
    char FUN_004cac50();
    char FUN_004c4700();
    char OnMouseDownL(int x, int y, int flags);
};
#pragma code_seg(".text$004D4D70")
char Q712::OnMouseDownL(int x, int y, int flags)
{
    sub.Hide();
    f1c->SetCursor(0x2a456cb1);
    f44->Get()->Reset();
    Ref712 *first = 0;
    Ref712 *obj = 0;
    int left = flags & 1;
    if (left != 0)
    {
        if (FUN_004c4d10(x, y, &obj))
        {
            first = obj;
            DAT_00b43cec->Get43()->Pick(first);
            first->Release();
        }
        else
        {
            Srv712 *srv = DAT_00b43ccc;
            if (srv != 0)
            {
                void *mem = FUN_009133da(0x2c);
                Msg712 *m = mem != 0 ? ((Msg712 *)mem)->FUN_009134d6() : 0;
                if (m != 0)
                    m->AddRef();
                m->SetType(0x2acd2cf3);
                m->SetA(x);
                m->SetB(y);
                srv->Send(m);
                m->Release();
            }
            first = obj;
        }
    }
    obj = 0;
    if (left != 0)
    {
        if (FUN_004c4dc0(x, y, &obj))
        {
            Ref712 *o2 = obj;
            DAT_00b43cec->Get40()->Pick(o2);
            o2->Release();
        }
    }
    if (flags & 2)
    {
        int v[3];
        int ox;
        f1c->Project(x, y, v, 0);
        DAT_00b43cec->Conv(v[0], v[2], &ox, &flags);
        DAT_00b43da4->Show(ox / 4, flags / 4);
    }
    f89 = 1;
    if (f8c == 1)
    {
        FUN_004cac50();
        return 1;
    }
    if (first == 0)
    {
        f89 = 0;
        FUN_004d4140(x, y, &DAT_00b2185c, &DAT_00b21870, &DAT_00b21884, FUN_004c4700());
    }
    Slot28(0);
    return 1;
}
#pragma code_seg()
// submitted: wave24-c; model claude-opus-5-5
// fixes-bug: best draft uses volatile; the clean draft calls Conv through slot 164 and Show through slot 63, the original uses [vtbl+0x17c] (95) and [vtbl+0xec] (59)
// improves: 004D4D70
