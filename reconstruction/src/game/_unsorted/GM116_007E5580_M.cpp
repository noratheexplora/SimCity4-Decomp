struct G116_R_007E5580 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G116_G_007E5580 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual G116_R_007E5580 *Fn_b0(); };
extern G116_G_007E5580 *DAT_00b43c94;
struct G116_P_007E5580 { void Fn_006793b0(); };
struct G116_V_007E5580 { int a, b; void Fn_007d0c70(int a, int b); };
int *__cdecl G116_Fn_007D0750(int *a, int *b, int *c, char *d, int e);
void __cdecl G116_Fn_007D07A0(int *a, int *b, char *c);
struct G116_007E5580 {
    void ParseBegin();
};
#pragma code_seg(".text$007E5580")
void G116_007E5580::ParseBegin()
{
    char *t = (char *)this;
    char d;
    ((G116_P_007E5580 *)(t - 0x68))->Fn_006793b0();
    G116_R_007E5580 *n = DAT_00b43c94->Fn_b0();
    G116_R_007E5580 *&slot = *(G116_R_007E5580 **)(t - 0x44);
    G116_R_007E5580 *old = slot;
    if (n != old) {
        if (n)
            n->AddRef();
        slot = n;
        if (old)
            old->Release();
    }
    *(int *)(t - 0x74) = 0;
    G116_V_007E5580 *v = (G116_V_007E5580 *)(t - 0x70);
    v->Fn_007d0c70(v->a, v->b);
    int *&b = *(int **)(t - 0x58);
    int *&e = *(int **)(t - 0x54);
    int *bb = b;
    int *ee = e;
    int *p = G116_Fn_007D0750(ee, ee, bb, &d, 0);
    G116_Fn_007D07A0(p, e, &d);
    e = p;
    *(int *)(t - 0x4c) = -1;
    *(char *)(t - 0x38) = 0;
}
#pragma code_seg()
