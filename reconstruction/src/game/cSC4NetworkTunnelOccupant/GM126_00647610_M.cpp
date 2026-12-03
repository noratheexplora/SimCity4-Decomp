struct G126R_00647610 { virtual void d0(); virtual void d1(); virtual void Rel_00647610(); };
struct G126S_00647610 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void M14_00647610(char *v); virtual void d6(); virtual void M1c_00647610(unsigned short *v); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual bool M48_00647610(); };
void G126F_005d9730(G126S_00647610 *s, unsigned id, G126R_00647610 **out, int z);
struct G126T_00647610 {
  char pad[0x1c8];
  G126R_00647610 *p;
  bool F_0061d9b0(G126S_00647610 *s);
  bool Fn_00647610(G126S_00647610 *s);
};
#pragma code_seg(".text$00647610")
bool G126T_00647610::Fn_00647610(G126S_00647610 *s)
{
    G126S_00647610 *st = s;
    char flag;
    unsigned short ver;
    st->M1c_00647610(&ver);
    if (ver != 2) return false;
    if (F_0061d9b0(st)) {
        st->M14_00647610(&flag);
        if (flag) {
            if (p) { G126R_00647610 *o = p; p = 0; o->Rel_00647610(); }
            G126F_005d9730(st, 0x8a4bd52b, &p, 0);
        } else {
            if (p) { G126R_00647610 *o = p; p = 0; o->Rel_00647610(); }
        }
    }
    return !st->M48_00647610();
}
#pragma code_seg()
