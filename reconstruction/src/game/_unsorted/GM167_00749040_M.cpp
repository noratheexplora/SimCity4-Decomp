struct G167M1_749040_00749040 { int a, b, c; void Cp(const G167M1_749040_00749040 *o); };
struct G167M3_749040_00749040 { int a[6]; void Cp(const G167M3_749040_00749040 *o); };
struct G167BC_749040_00749040 {
    int m0, m4, m8; char mc; G167M1_749040_00749040 m10; G167M1_749040_00749040 m1c; char m28; int m2c, m30, m34, m38, m3c; G167M3_749040_00749040 m40;
    G167BC_749040_00749040 *Copy(const G167BC_749040_00749040 *o);
};
#pragma code_seg(".text$00749040")
G167BC_749040_00749040 *G167BC_749040_00749040::Copy(const G167BC_749040_00749040 *o)
{
    m0 = o->m0; m4 = o->m4; m8 = o->m8; mc = o->mc;
    m10.Cp(&o->m10);
    m1c.Cp(&o->m1c);
    m28 = o->m28; m2c = o->m2c; m30 = o->m30; m34 = o->m34; m38 = o->m38; m3c = o->m3c;
    m40.Cp(&o->m40);
    return this;
}
#pragma code_seg()
