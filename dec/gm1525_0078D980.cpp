//@@block 0078D980
struct Q338 { virtual void v0(); virtual void v1(); virtual void v2(); virtual int V3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
 virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
 virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
 virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual char V28(int a); };
struct O338 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual Q338 *V5(); };
struct P338 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
 virtual O338 *V9(int a); int Sub(int x); };
#pragma code_seg(".text$0078D980")
int __cdecl F338(P338 *p, int a, int w)
{
    O338 *o = p->V9(a);
    if (o)
    {
        Q338 *q = o->V5();
        if (q->V3() & 0x8000)
        {
            return p->Sub(w);
        }
        if (q->V28(w))
        {
            return 1;
        }
    }
    return 0;
}
#pragma code_seg()




