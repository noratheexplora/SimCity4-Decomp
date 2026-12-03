struct G80R_0041D4D0 { virtual void r0(); virtual void r1(); virtual void Release(); };
struct G80Ref_0041D4D0 { G80R_0041D4D0 *p; void Reset() { G80R_0041D4D0 *t = p; if (t) { p = 0; t->Release(); } } };
struct G80W_0041D4D0 { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void Show(int v); };
extern unsigned DAT_00a83508[7];
struct G80X_0041D4D0 { char pad[0x1c]; G80W_0041D4D0 *win[7]; G80Ref_0041D4D0 img[7];
  void Remove(unsigned id); };
#pragma code_seg(".text$0041D4D0")
void G80X_0041D4D0::Remove(unsigned id)
{
    unsigned i = 0;
    do {
        if (DAT_00a83508[i] == id) break;
        i++;
    } while (i < 7);
    if (i >= 7) return;
    G80W_0041D4D0 *w = win[i];
    if (w) w->Show(0);
    if (img[i].p) img[i].Reset();
}
#pragma code_seg()
