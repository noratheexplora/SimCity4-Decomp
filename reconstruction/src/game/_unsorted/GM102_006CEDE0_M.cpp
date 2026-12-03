struct G102H_C_006CEDE0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int M(int a, int b, int c);
};
char __cdecl G102H_6ce920(int a, int b, int* l1, int* l2, G102H_C_006CEDE0** l0, int* pa, int* pb);
struct G102H_006CEDE0 {
    int Find(int a, int b, int c);
};
#pragma code_seg(".text$006CEDE0")
int G102H_006CEDE0::Find(int a, int b, int c) {
    G102H_C_006CEDE0* l0 = 0; int l1, l2;
    if (G102H_6ce920(b, c, &l2, &l1, &l0, &b, &c))
        return l0->M(a, b, c);
    return 0;
}
#pragma code_seg()
