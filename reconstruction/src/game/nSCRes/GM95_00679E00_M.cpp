struct G95S_00679E00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void Fmt(const char *f, ...);
    char *b, *e;
};
extern const char DAT_00aaec04[];
#pragma code_seg(".text$00679E00")
void __cdecl G95D_00679E00(double d, G95S_00679E00 *s)
{
    s->Fmt(DAT_00aaec04, d);
    int n = s->e - s->b;
    int i = 0;
    if (n > 0) {
        char *p = *(char * volatile *)&s->b;
        do {
            if (p[i] == ',') { p[i] = '.'; return; }
            i++;
        } while (i < n);
    }
}
#pragma code_seg()
