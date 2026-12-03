struct G212_V3_004F0480_004F0480 { float a, b, c; G212_V3_004F0480_004F0480(float x, float y, float z) : a(x), b(y), c(z) {} };
struct G212_O_004F0480_004F0480 { virtual void v0_004F0480(); virtual void v1_004F0480(); virtual void v2_004F0480(); virtual void v3(); virtual void v4(); virtual void v5_004F0480(); virtual void v6_004F0480(); virtual void v7_004F0480(); virtual void Set(G212_V3_004F0480_004F0480* v); };
struct G212_D_004F0480_004F0480 { virtual void v0_004F0480(); virtual void v1_004F0480(); virtual void v2_004F0480(); virtual void v3(); virtual void v4(); virtual void v5_004F0480(); virtual void v6_004F0480(); virtual void v7_004F0480(); virtual void v8_004F0480(); virtual void v9_004F0480(); virtual void v10_004F0480(); virtual void v11_004F0480(); virtual void v12_004F0480();
  virtual void Post(unsigned msg, G212_O_004F0480_004F0480* o, G212_V3_004F0480_004F0480* v, int z); };
extern float DAT_00b21a1c_004F0480;
struct G212_C_004F0480_004F0480 { char pad[0x20]; G212_D_004F0480_004F0480* d; void F(G212_O_004F0480_004F0480* o); };
#pragma code_seg(".text$004F0480")
void G212_C_004F0480_004F0480::F(G212_O_004F0480_004F0480* o)
{
    if (o) {
        G212_V3_004F0480_004F0480 v(DAT_00b21a1c_004F0480, DAT_00b21a1c_004F0480, DAT_00b21a1c_004F0480);
        o->Set(&v);
        d->Post(0x49e4ce85, o, &v, 0);
    }
}
#pragma code_seg()
