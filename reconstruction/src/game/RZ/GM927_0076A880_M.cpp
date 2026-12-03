//@@block 0076A880
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct W818 { V1 V1 virtual void Release(); V1 V1 virtual int Id(); V16 V16 V4 V4 V1 virtual int X(); V16 V4 V4 V1 V1 V1 virtual void Set(int, int); };
struct Fac818 { V16 V16 V4 V1 virtual char Q(unsigned, unsigned, void*); };
struct Dlg818 { V1 V1 V1 virtual Fac818* Get(); };
struct Main818 { V16 V16 V4 virtual int Cur(); virtual void SetCur(int); };
Main818* FUN_00913c46();
struct Est818 {
    char pad[0x1c];
    Dlg818* d;
    char FUN_0076a530();
    void FUN_0076a430(int);
    char Msg(char msg);
};
#pragma code_seg(".text$0076A880")
char Est818::Msg(char msg)
{
    W818* b;
    if (msg == 9)
    {
        if (d->Get()->Q(0xaa4149bf, 0x231a1c57, &msg))
        {
#define a (*(W818**)&msg)
            if (d->Get()->Q(0xaa4149d2, 0x231a1c57, &b))
            {
                if (FUN_00913c46()->Cur() == a->Id())
                {
                    int xb = b->X();
                    b->Set(0, xb);
                    FUN_00913c46()->SetCur(b->Id());
                    a->Set(0, 0);
                }
                else
                {
                    int xa = a->X();
                    a->Set(0, xa);
                    FUN_00913c46()->SetCur(a->Id());
                    b->Set(0, 0);
                }
                b->Release();
            }
            a->Release();
#undef a
        }
        return 1;
    }
    if (msg == 13)
    {
        if (FUN_0076a530())
            FUN_0076a430(1);
        return 1;
    }
    return 0;
}
#pragma code_seg()





