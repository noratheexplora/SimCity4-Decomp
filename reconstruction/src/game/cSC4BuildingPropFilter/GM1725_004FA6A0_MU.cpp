struct G1725O_4FA6A0_004FA6A0 { virtual void s0_004FA6A0(); virtual void s1(); virtual void s2(); virtual void s3_004FA6A0(); virtual void s4_004FA6A0(); virtual void s5_004FA6A0(); virtual void *s6(); };
bool G1725GetBoolProp_5FD390_004FA6A0(void *p, unsigned id, bool *out); /* 0x5FD390 */
struct G1725X_4FA6A0_004FA6A0 { bool G1725F_4FA6A0_004FA6A0(G1725O_4FA6A0_004FA6A0 *o); };
#pragma code_seg(".text$004FA6A0")
bool __stdcall G1725F_4FA6A0_004FA6A0(G1725O_4FA6A0_004FA6A0 *o) { bool r = false; G1725GetBoolProp_5FD390_004FA6A0(o->s6(), 0x6a95e503, &r); return r; }
#pragma code_seg()
