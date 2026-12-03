struct G90U_004BDC00 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void Stop(); };
struct G90Z_004BDC00 { char pad0[4]; bool on; char pad[0x23]; G90U_004BDC00 *o2; G90U_004BDC00 *o1; bool fl; 
  void F5FB150(); void F5FAFD0(); bool Shutdown(); };
#pragma code_seg(".text$004BDC00")
bool G90Z_004BDC00::Shutdown()
{
    if (on) {
        if (fl) { fl = false; F5FB150(); }
        if (o1) { o1->Stop(); o1->Release(); o1 = 0; }
        if (o2) { o2->Release(); o2 = 0; }
        F5FAFD0();
    }
    return true;
}
#pragma code_seg()
