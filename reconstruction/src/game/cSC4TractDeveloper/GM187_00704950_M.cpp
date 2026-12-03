struct G187I_00704950 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual bool M16(int a); virtual bool M17(int a); };
struct G187K_00704950 {
    int vp; int f4; int f8;
    int Fn(G187I_00704950* o);
};
#pragma code_seg(".text$00704950")
int G187K_00704950::Fn(G187I_00704950* o)
{
    if (o->M17(f8) && o->M16(f4)) return 1;
    return 0;
}
#pragma code_seg()
