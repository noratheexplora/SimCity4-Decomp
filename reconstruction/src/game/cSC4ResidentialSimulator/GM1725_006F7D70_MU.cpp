struct G1725O_6F7D70_006F7D70 { virtual void s0_006F7D70(); virtual void s1(); virtual void s2(); virtual void s3_006F7D70(); virtual void s4_006F7D70(); virtual void s5_006F7D70(); virtual void *s6(); };
bool G1725GetBoolProp_5FD390_006F7D70(void *p, unsigned id, bool *out); /* 0x5FD390 */

#pragma code_seg(".text$006F7D70")
bool __stdcall G1725F_6F7D70_006F7D70(G1725O_6F7D70_006F7D70 *o) { bool r = false; G1725GetBoolProp_5FD390_006F7D70(o->s6(), 0x6c05fc4d, &r); return r; }
#pragma code_seg()
