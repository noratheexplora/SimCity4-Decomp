struct G155A_00809EB0 { void M(void *p); };
struct G155B_00809EB0 { void M(void *p); };
struct G155I_00809EB0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void Slot(int a, int b); };
struct G155Rec_00809EB0 { int *a; int *b; int c; int d; int e; int f; };
struct G155T_00809EB0 { int *p; int n; };
void G155Free_00809EB0(void *p);
struct G155_00809EB0 {
    char pad[0x78];
    G155I_00809EB0 *i78;
    void Destroy(G155Rec_00809EB0 *rec);
};
#pragma code_seg(".text$00809EB0")
void G155_00809EB0::Destroy(G155Rec_00809EB0 *rec)
{
    int d = rec->d;
    int *a = rec->a;
    int *t = a;
    if (d) {
        G155T_00809EB0 loc;
        loc.p = (int*)rec->e;
        loc.n = d;
        ((G155A_00809EB0*)((char*)this + 0x3c))->M(&loc);
    }
    ((G155B_00809EB0*)((char*)this + 0x28))->M(&t);
    i78->Slot(rec->f, (int)rec->b);
    G155Free_00809EB0(a);
    G155Free_00809EB0(rec->b);
    G155Free_00809EB0(rec);
}
#pragma code_seg()
