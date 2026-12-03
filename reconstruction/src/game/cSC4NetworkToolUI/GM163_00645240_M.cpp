struct G163_R_00645240 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G163_W_00645240 : G163_R_00645240 { virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();  virtual void Get(int *p); };
struct G163_L_00645240 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();  virtual void Fn(void *p, int a); };
struct G163_P_00645240 {
    G163_R_00645240 *p;
    void Set(G163_R_00645240 *n) {
        G163_R_00645240 *old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
};
extern G163_R_00645240 *DAT_00b43cb8;
G163_L_00645240 *__cdecl G163_Get_00602600();
struct G163_S_00645240 {
    int vp;
    char pad[0x14 - 4];
    G163_P_00645240 w;
    G163_P_00645240 r;
    char pad2[0x24 - 0x1c];
    char f24;
    char pad3[5];
    char f2a;
    char pad4[0x80 - 0x2b];
    int f80;
    int f84;
    char pad5[0xa8 - 0x88];
    char fa8;
    bool Init(G163_W_00645240 *win, int v);
};
#pragma code_seg(".text$00645240")
bool G163_S_00645240::Init(G163_W_00645240 *win, int v)
{
    f24 = 1;
    w.Set(win);
    f80 = v;
    r.Set(DAT_00b43cb8);
    win->Get(&f84);
    f2a = fa8;
    G163_Get_00602600()->Fn((char *)this + 8, 0xff);
    return true;
}
#pragma code_seg()
