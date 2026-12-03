//@@block 007EC800
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Mon7EC { V4 V1 V1 virtual __int64 GetFunds(); };
struct Sim7EC { V16 V16 V16 V4 virtual Mon7EC *GetBudget(); };
struct Ind7EC { V1 V1 virtual void Release(); virtual void SetColor(unsigned char, unsigned char, unsigned char, unsigned char); };
struct Fac7EC { virtual bool Get(unsigned, Ind7EC **); };
struct W27EC { V64 V4 V1 virtual void Redraw(); };
struct W17EC { V1 V1 V1 virtual W27EC *Win(); };
extern Sim7EC *DAT_00b43cec;
struct View7EC {
    char pad0[0x3b0]; int cost; int shown; int over; int x3bc; char pad3c0[0x10]; Fac7EC *fac; W17EC *w;
    void RenderCostIndicator_007eac70();
    void SetCostIndicator(int c, unsigned need);
};
#pragma code_seg(".text$007EC800")
void View7EC::SetCostIndicator(int c, unsigned need)
{
    __int64 money = 0;
    int ov = 0;
    if (DAT_00b43cec) {
        Mon7EC *m = DAT_00b43cec->GetBudget();
        if (m) money = m->GetFunds();
    }
    if (need > 0 && (__int64)need > money) ov = 1;
    x3bc = 0;
    if (shown != 1 || over != ov || cost != c) {
        shown = 1;
        over = ov;
        cost = c;
        RenderCostIndicator_007eac70();
        Ind7EC *ind = 0;
        if (fac->Get(0x86d72b57, &ind)) {
            ind->SetColor(0xff, 0xff, 0xff, ov == 1 ? 0xff : 0x96);
            ind->Release();
        }
        if (w) w->Win()->Redraw();
    }
}
#pragma code_seg()



