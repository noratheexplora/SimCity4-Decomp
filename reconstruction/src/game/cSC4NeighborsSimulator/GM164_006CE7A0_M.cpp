struct G164C_006CE7A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Get(int *a, int *b); };
struct G164S_006CE7A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual G164C_006CE7A0 *GetCity(); };
extern char DAT_00b43c94[];
#pragma code_seg(".text$006CE7A0")
int __cdecl G164_006CE7A0(int x, int y, G164C_006CE7A0 *c)
{
    int b, a;
    if (!c) c = (*(G164S_006CE7A0**)DAT_00b43c94)->GetCity();
    c->Get(&a, &b);
    int bb = b << 6;
    bool bx, by;
    if (x == -1 || x == (a << 6)) bx = true; else bx = false;
    if (y == -1 || y == bb) by = true; else by = false;
    if (!bx) { if (by) return 1; }
    else if (!by) return 1;
    return 0;
}
#pragma code_seg()
