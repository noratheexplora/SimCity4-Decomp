struct G94W_004D9EA0 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void Op(int); };
struct G94T_004D9EA0 {
  void *vt; char on; char pad[0x27]; G94W_004D9EA0 *w;
  void Base_5FAFD0();
  bool Shutdown();
};
#pragma code_seg(".text$004D9EA0")
bool G94T_004D9EA0::Shutdown()
{
    if (on) {
        if (w) {
            w->Op(0);
            if (w) { G94W_004D9EA0 *t = w; w = 0; t->Release(); }
        }
        Base_5FAFD0();
    }
    return true;
}
#pragma code_seg()
