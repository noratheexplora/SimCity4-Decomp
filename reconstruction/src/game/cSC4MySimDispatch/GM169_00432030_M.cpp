struct G169Q_00432030;
struct G169Q_00432030 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual G169Q_00432030 *f14(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void f34(int); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void fa0(void*); };
struct G169P_00432030 { virtual bool QI(unsigned, G169Q_00432030**); virtual void AddRef(); virtual void Release(); };
struct G169_00432030 {
    char pad[8]; int a8; char pad1[0x34 - 12]; int c34; char pad2[0xfc - 0x38]; G169Q_00432030 *afc; char pad3[0x118 - 0x100]; G169P_00432030 *a118;
    void M431fe0();
    bool F(G169Q_00432030 *arg);
};
#pragma code_seg(".text$00432030")
bool G169_00432030::F(G169Q_00432030 *arg)
{
    if (afc != arg) M431fe0();
    G169Q_00432030 *q = 0;
    if (a118 && a118->QI(0xa9b40f05, &q)) {
        if (q->f14() != arg) {
            q->fa0(&a8);
            q->f34(0);
        }
    }
    G169P_00432030 *old = a118;
    if (arg != (G169Q_00432030*)old) {
        if (arg) arg->AddRef();
        a118 = (G169P_00432030*)arg;
        if (old) old->Release();
    }
    c34++;
    if (q) q->Release();
    return true;
}
#pragma code_seg()
