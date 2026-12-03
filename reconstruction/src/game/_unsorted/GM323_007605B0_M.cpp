struct Q4_007605B0 { int a, b, c, d; };
struct Q3_007605B0 { int a, b, c; };
struct Sub_007605B0 { char d[12]; void C_4B00B0(const Sub_007605B0 *o); };
struct Base_007605B0 { char d[0xc]; void C_A6CB50(const Base_007605B0 *o); };
struct O323_007605B0 : Base_007605B0 {
    int i0c, i10, i14; Q4_007605B0 q18; Sub_007605B0 s28; Q3_007605B0 q34; Q3_007605B0 q40;
    O323_007605B0 *F(const O323_007605B0 *o);
};
#pragma code_seg(".text$007605B0")
O323_007605B0 *O323_007605B0::F(const O323_007605B0 *o)
{
    C_A6CB50(o);
    i0c = o->i0c; i10 = o->i10; i14 = o->i14;
    q18 = o->q18;
    s28.C_4B00B0(&o->s28);
    q34 = o->q34;
    q40 = o->q40;
    return this;
}
#pragma code_seg()
