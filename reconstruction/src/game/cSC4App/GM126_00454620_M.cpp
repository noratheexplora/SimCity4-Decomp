struct G126S_00454620 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void M1c_00454620(unsigned short *v); };
struct G126R_00454620 { virtual void d0(); virtual void d1(); virtual void Rel_00454620(); };
struct G126G_00454620 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void M10_00454620(); };
struct G126H_00454620 { G126G_00454620 *g; void F_005447b0(G126R_00454620 *r); };
bool G126F_005d9730(G126S_00454620 *s, unsigned id, void *out, int z);
bool G126F_005dc070(int a, G126R_00454620 **out);
struct G126T_00454620 {
  char pad[0x58];
  G126H_00454620 *h;
  void *f5c;
  bool Fn_00454620(G126S_00454620 *s, int a);
};
#pragma code_seg(".text$00454620")
bool G126T_00454620::Fn_00454620(G126S_00454620 *s, int a)
{
    unsigned short ver;
    s->M1c_00454620(&ver);
    if (ver == 2 && G126F_005d9730(s, 0x66ba4db5, &f5c, 0)) {
        G126R_00454620 *tmp = 0;
        if (G126F_005dc070(a, &tmp)) {
            G126G_00454620 *g = h->g;
            if (g) g->M10_00454620();
            h->F_005447b0(tmp);
            tmp->Rel_00454620();
        }
        return true;
    }
    return false;
}
#pragma code_seg()
