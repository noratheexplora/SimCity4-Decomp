//@@block 00565930
struct RC_5930_00565930 { virtual void a0_00565930(); virtual void a1_00565930(); virtual void Release(); };
struct AP_5930_00565930 { RC_5930_00565930 *p; __forceinline ~AP_5930_00565930() { if (p) p->Release(); } };
struct Base_5930_00565930 { char b[0x30]; ~Base_5930_00565930(); };
struct Timer_5930_00565930 { int t[6]; ~Timer_5930_00565930(); };
struct LB_5930_00565930 { int n[2]; ~LB_5930_00565930(); };
struct D_5930_00565930 : Base_5930_00565930 {
    AP_5930_00565930 p30, p34;
    char pad38[0x48 - 0x38];
    Timer_5930_00565930 t48;
    AP_5930_00565930 p60;
    LB_5930_00565930 l64;
    char pad6c[0x8c - 0x6c];
    AP_5930_00565930 p8c, p90, p94, p98, p9c, pa0, pa4, pa8, pac, pb0;
    ~D_5930_00565930();
};
#pragma code_seg(".text$00565930")
D_5930_00565930::~D_5930_00565930()
{
}
#pragma code_seg()



