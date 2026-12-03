struct Fl_5b9_005B96E0 { unsigned b0 : 1; unsigned b1 : 1; unsigned b2 : 1; };
struct P_5b9_005B96E0 { Fl_5b9_005B96E0 fl; bool B2() const { return fl.b2; } bool B1() const { return fl.b1; } bool U2_005B96E0() const { return (bool)((*(unsigned*)&fl >> 2) & 1); } bool U1_005B96E0() const { return (bool)((*(unsigned*)&fl >> 1) & 1); } char pad[0x18]; float f1c; };
extern const float DAT_00a81054_005B96E0;



struct O_5b9_005B96E0 {
    char pad[0x10]; bool m10; char pad2[0x13]; P_5b9_005B96E0* m24; char pad3[0x108 - 0x28];
    float m108; char pad4[0x190 - 0x10c]; float m190;
    void Tick(); void FUN_005b3cf0_005B96E0(float); void FUN_005b8b50_005B96E0(float); void FUN_005b87b0_005B96E0(float);
};
#pragma code_seg(".text$005B96E0")
void O_5b9_005B96E0::Tick()
{
if (m10) return; float dt = m108; if (m190 > 0.0) { m190 -= dt; if (m190 > 0.0) return; dt = -m190; } P_5b9_005B96E0 *p = m24; if (p->f1c > DAT_00a81054_005B96E0) { double lim = p->f1c - 0.01; if (dt > lim) dt = lim; } if (p->B2()) FUN_005b3cf0_005B96E0(dt); else if (p->B1()) FUN_005b8b50_005B96E0(dt); else FUN_005b87b0_005B96E0(dt);
}
#pragma code_seg()
