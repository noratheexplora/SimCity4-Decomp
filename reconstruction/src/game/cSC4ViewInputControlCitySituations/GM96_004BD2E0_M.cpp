struct G96X_004BD2E0 { virtual void d0(); virtual void d1(); virtual void Rel(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void Set(float f); };
struct G96V_004BD2E0 { char pad[4]; bool on; char pad2[0x2b]; G96X_004BD2E0 *x; void Base(); bool Shutdown(); };
#pragma code_seg(".text$004BD2E0")
bool G96V_004BD2E0::Shutdown()
{
    if (on) {
        if (x) {
            x->Set(0.5f);
            if (x) {
                G96X_004BD2E0 *t = x;
                x = 0;
                t->Rel();
            }
        }
        Base();
    }
    return true;
}
#pragma code_seg()
