struct G64_A_00521470 { unsigned char d[12]; void C_00520970(const G64_A_00521470 *o); };
struct G64_B_00521470 { unsigned char d[12]; void C_00462C10(const G64_B_00521470 *o); };
struct G64_00521470 {
    int f0, f4, f8, fc;
    G64_A_00521470 a;
    G64_B_00521470 b;
    int f28; char c2c; char pad2d[3];
    int f30, f34, f38, f3c, f40;
    char c44, c45, c46, c47, c48, c49; char pad4a[2];
    int f4c, f50, f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78;
    G64_00521470 *F(const G64_00521470 *o);
};
#pragma code_seg(".text$00521470")
G64_00521470 *G64_00521470::F(const G64_00521470 *o)
{
    f0 = o->f0; f4 = o->f4; f8 = o->f8; fc = o->fc;
    a.C_00520970(&o->a);
    b.C_00462C10(&o->b);
    f28 = o->f28; c2c = o->c2c; f30 = o->f30; f34 = o->f34; f38 = o->f38; f3c = o->f3c; f40 = o->f40;
    c44 = o->c44; c45 = o->c45; c46 = o->c46; c47 = o->c47; c48 = o->c48; c49 = o->c49;
    f4c = o->f4c; f50 = o->f50; f54 = o->f54; f58 = o->f58; f5c = o->f5c; f60 = o->f60; f64 = o->f64; f68 = o->f68; f6c = o->f6c; f70 = o->f70; f74 = o->f74; f78 = o->f78;
    return this;
}
#pragma code_seg()
