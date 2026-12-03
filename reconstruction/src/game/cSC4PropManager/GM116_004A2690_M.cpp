struct G116_O_004A2690;
struct G116_X_004A2690 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void Fn2c(); };
struct G116_O_004A2690 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Fn10(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual G116_X_004A2690 *Fn4c(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void Fn7c(int a); virtual bool Fn80(int a); };
struct G116_M_004A2690 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void Fn54(G116_O_004A2690 *o, int a, int b); };
struct G116_004A2690 {
    char pad[0x14];
    G116_M_004A2690 *mgr;
    void RemoveOccupant(G116_O_004A2690 *o);
};
#pragma code_seg(".text$004A2690")
void G116_004A2690::RemoveOccupant(G116_O_004A2690 *o)
{
    if (o->Fn80(2)) {
        G116_X_004A2690 *p = o->Fn4c();
        if (p) {
            p->AddRef();
            p->Fn2c();
        }
        o->Fn7c(2);
        if (p)
            p->Release();
    }
    if (mgr && o->Fn80(1))
        mgr->Fn54(o, 0, 0);
    o->Fn10();
}
#pragma code_seg()
