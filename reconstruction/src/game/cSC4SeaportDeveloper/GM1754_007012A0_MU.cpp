//@@block 007012A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G70_Res_007012A0 { V4 V4 V1 V1 virtual __int64 F28(); virtual __int64 F2c(); };
struct G70_Mgr_007012A0 { V16 V4 virtual G70_Res_007012A0* F50(int); };
struct G70_Lot_007012A0 { V1 V1 V1 virtual int F0c(int); };
struct G70_G_007012A0 { V16 V1 V1 V1 virtual void F4c(int, int); };
struct G70_El_007012A0 { char p[0x10]; unsigned f10; char q[0xc]; };
struct G70_In_007012A0 { char p[0x14]; G70_El_007012A0* f14; };
struct G70_Port_007012A0 { int p0; int f4; G70_In_007012A0* f8; G70_Lot_007012A0* GetLot(); };
extern G70_G_007012A0* DAT_00b43da8_007012A0;
struct G70_Dev_007012A0 {
    char p0[0x34]; G70_Mgr_007012A0* m34;
    void Update(G70_Port_007012A0* p);
};
#pragma code_seg(".text$007012A0")
void G70_Dev_007012A0::Update(G70_Port_007012A0* p)
{
    float ratio = 1.0f;
    G70_Res_007012A0* r = m34->F50(1);
    float cap;
    if (r)
    {
        cap = (float)r->F2c();
        G70_Res_007012A0* c_30 = r;
        float use = (float)c_30->F28();
        if (use > 0.0f)
        {
            ratio = cap / use;
        }
    }
    G70_Lot_007012A0* lot = p->GetLot();
    unsigned u = p->f8->f14[p->f4].f10;
    G70_G_007012A0* g = DAT_00b43da8_007012A0;
    g->F4c(lot->F0c(3), (int)(u * ratio));
}
#pragma code_seg()

