struct G1725O_6E3160_006E3160 { virtual void s0_006E3160(); virtual void s1(); virtual void s2(); virtual void s3_006E3160(); virtual void s4_006E3160(); virtual void s5_006E3160(); virtual void *s6(); };
bool G1725GetUintProp_5FD450_006E3160(void *p, unsigned id, unsigned *out); /* 0x5FD450 */
#pragma code_seg(".text$006E3160")
unsigned __stdcall G1725F_6E3160_006E3160(G1725O_6E3160_006E3160 *o) { unsigned v; if (G1725GetUintProp_5FD450_006E3160(o->s6(), 0x48ee7a44, &v)) return v; return 0; }
#pragma code_seg()
