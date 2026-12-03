struct Q_6ACF80_006ACF80 { virtual void s0_006ACF80(); virtual void s1(); virtual void s2(); virtual bool S3(unsigned iid, void** out); };
struct P_6ACF80_006ACF80 { virtual void s0_006ACF80(); virtual void s1(); virtual void s2(); virtual void s3_006ACF80(); virtual void s4_006ACF80(); virtual void s5_006ACF80(); virtual Q_6ACF80_006ACF80* G6(); };
#pragma code_seg(".text$006ACF80")
bool __stdcall F_006ACF80_006ACF80(P_6ACF80_006ACF80* p, void** out) { return p->G6()->S3(0x08f55dc2, out); }
#pragma code_seg()
