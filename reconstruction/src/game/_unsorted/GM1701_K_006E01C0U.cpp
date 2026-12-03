struct Q_6E01C0_006E01C0 { virtual void s0_006E01C0(); virtual void s1(); virtual void s2(); virtual bool S3(unsigned iid, void** out); };
struct P_6E01C0_006E01C0 { virtual void s0_006E01C0(); virtual void s1(); virtual void s2(); virtual void s3_006E01C0(); virtual void s4_006E01C0(); virtual void s5_006E01C0(); virtual Q_6E01C0_006E01C0* G6(); };
#pragma code_seg(".text$006E01C0")
bool __stdcall F_006E01C0_006E01C0(P_6E01C0_006E01C0* p, void** out) { return p->G6()->S3(0x48d71ed2, out); }
#pragma code_seg(".text$006E01E0")
bool __stdcall F_006E01E0_006E01C0(P_6E01C0_006E01C0* p, void** out) { return p->G6()->S3(0x48d71ee0, out); }
#pragma code_seg()
