struct G116_Src_004C9F60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void Get(int *out);
};
bool __cdecl G116_Callee_004C7840(int a, int b, int c, int d, int e);
#pragma code_seg(".text$004C9F60")
bool __cdecl G116_F_004C9F60(int a, int b, int c, G116_Src_004C9F60 *p)
{
    if (p) {
        int v[4];
        p->Get(v);
        return G116_Callee_004C7840(a, b, c, v[0], v[1]);
    }
    return false;
}
#pragma code_seg()
