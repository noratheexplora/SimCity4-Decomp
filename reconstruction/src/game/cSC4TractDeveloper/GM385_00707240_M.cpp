struct PA_00707240 { int a, b, c; void Assign_00705950(const PA_00707240 *o); };
struct PB_00707240 { int a, b, c; void Assign_0050db90(const PB_00707240 *o); };
struct Q4_00707240 { int a, b, c, d; };
struct R9_00707240 { int d[9]; };
struct Lot_00707240 {
    int f0, f4, f8, fc, f10;
    char f14, f15;
    PA_00707240 a18;
    int f24, f28, f2c, f30, f34;
    Q4_00707240 q38;
    R9_00707240 r48;
    char c6c;
    PB_00707240 b70, b7c, b88, b94;
    char ca0;
    Lot_00707240 *Assign_00707240(const Lot_00707240 *o);
};
#pragma code_seg(".text$00707240")
Lot_00707240 *Lot_00707240::Assign_00707240(const Lot_00707240 *o)
{
    f0 = o->f0; f4 = o->f4; f8 = o->f8; fc = o->fc; f10 = o->f10;
    f14 = o->f14;
    f15 = o->f15;
    a18.Assign_00705950(&o->a18);
    f24 = o->f24; f28 = o->f28; f2c = o->f2c; f30 = o->f30; f34 = o->f34;
    q38 = o->q38;
    r48 = o->r48;
    c6c = o->c6c;
    b70.Assign_0050db90(&o->b70);
    b7c.Assign_0050db90(&o->b7c);
    b88.Assign_0050db90(&o->b88);
    b94.Assign_0050db90(&o->b94);
    ca0 = o->ca0;
    return this;
}
#pragma code_seg()

