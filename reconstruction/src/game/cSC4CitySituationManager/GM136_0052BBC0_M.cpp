struct G136Vec_0052BBC0 { int* b; int* e; };
struct G136A_0052BBC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();  virtual G136Vec_0052BBC0* G40(); virtual bool G44(); };
struct G136B_0052BBC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60();  virtual void Post(unsigned); };
struct G136C_0052BBC0 {
    char p0[0x9f4];
    G136A_0052BBC0* a9f4;
    char p1[0xa4c - 0x9f8];
    G136B_0052BBC0* a4c;
    char p2[0xa60 - 0xa50];
    unsigned a60;
    int Sub_0052AD00(int);
    void Sub_00524D80(unsigned, G136A_0052BBC0*, unsigned);
    bool F();
};
#pragma code_seg(".text$0052BBC0")
bool G136C_0052BBC0::F()
{
    bool r = false;
    if (a9f4) {
        if (a9f4->G44()) {
            G136Vec_0052BBC0* v = a9f4->G40();
            unsigned n = (unsigned)(v->e - v->b);
            a60++;
            if (a60 < n) {
                r = Sub_0052AD00(1) != 0;
                if (r) a4c->Post(0x2c22d924);
                Sub_00524D80(0xac083d7d, a9f4, a60);
            }
        }
    }
    return r;
}
#pragma code_seg()
