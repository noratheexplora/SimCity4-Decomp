struct G88VB_00563730 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct G88D_00563730 : virtual G88VB_00563730 { virtual void d0(); };
struct G88R_00563730 { void Release_008090E0(); };
struct G88X_00563730 {
  char pad[0xc]; unsigned char f0c; char pad2[0x1f]; G88R_00563730 *f2c; G88R_00563730 *f30; G88R_00563730 *f34; G88R_00563730 *f38; G88R_00563730 *f3c; G88R_00563730 *f40;
  G88D_00563730 *f44; G88D_00563730 *f48;
  void Shutdown(); };
#pragma code_seg(".text$00563730")
void G88X_00563730::Shutdown()
{
    if (f0c != 0) {
        f0c = 0;
        if (f34) { f34->Release_008090E0(); f34 = 0; }
        if (f38) { f38->Release_008090E0(); f38 = 0; }
        if (f2c) { f2c->Release_008090E0(); f2c = 0; }
        if (f30) { f30->Release_008090E0(); f30 = 0; }
        if (f3c) { f3c->Release_008090E0(); f3c = 0; }
        if (f40) { f40->Release_008090E0(); f40 = 0; }
        if (f44) { G88D_00563730 *t = f44; f44 = 0; t->Release(); }
        if (f48) { G88D_00563730 *t = f48; f48 = 0; t->Release(); }
    }
}
#pragma code_seg()
