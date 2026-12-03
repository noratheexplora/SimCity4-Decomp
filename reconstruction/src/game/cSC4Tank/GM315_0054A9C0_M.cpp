struct G315_A_0054A9C0 { virtual void *Get(); virtual void p1(); virtual void Release(); };
struct G315_M_0054A9C0 { virtual void p0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15(); virtual void q16(); virtual void q17(); virtual void q18(); virtual void q19(); virtual void q20(); virtual void q21(); virtual void q22(); virtual void q23(); virtual void q24(); virtual void q25(); virtual void q26();  virtual bool Chk(void *p); virtual void p28(); virtual void Del(void *p); };
extern G315_M_0054A9C0 *g315_mgr;
struct G315_VB_0054A9C0 { virtual void p0(); virtual void p1(); virtual void Release(); };
struct G315_O_0054A9C0 { char pad[0x2fc]; G315_A_0054A9C0 *a; void Close(); };
#pragma code_seg(".text$0054A9C0")
void __fastcall G315_Close_0054A9C0(G315_O_0054A9C0 *o)
{
    if (o->a) {
        G315_M_0054A9C0 *g = g315_mgr;
        if (g->Chk(o->a->Get())) {
            g = g315_mgr;
            g->Del(o->a->Get());
        }
        int iVar1 = (int)o->a;
        if (iVar1) {
            o->a = 0;
            ((G315_VB_0054A9C0 *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1))->Release();
        }
    }
}
#pragma code_seg()
