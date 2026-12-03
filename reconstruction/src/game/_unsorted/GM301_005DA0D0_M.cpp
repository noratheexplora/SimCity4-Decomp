struct O301_005DA0D0 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void Do(int x); };
struct Q301_005DA0D0 { virtual bool QI(unsigned iid, O301_005DA0D0 **out); };
#pragma code_seg(".text$005DA0D0")
Q301_005DA0D0 *F005DA0D0(Q301_005DA0D0 *o, int x)
{
    O301_005DA0D0 *p = 0;
    if (o->QI(0x4999a8f5, &p)) p->Do(x);
    if (p) p->Release();
    return o;
}
#pragma code_seg()
