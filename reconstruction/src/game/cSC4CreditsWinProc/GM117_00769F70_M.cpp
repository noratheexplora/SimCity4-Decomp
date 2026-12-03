struct G117Q_U_00769F70 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G117Q_W_00769F70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual G117Q_U_00769F70 *Get(); };
struct G117Q_G_00769F70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void A(G117Q_U_00769F70 *p); virtual void v7(); virtual void v8(); virtual void v9(); virtual void B(G117Q_U_00769F70 *p, int f); };
struct G117Q_S_00769F70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void Set(G117Q_U_00769F70 *p); };
struct G117Q_L_00769F70 { char b[4]; void Ctor005f9320(int a, int b, int c, int d); void Dtor005f9360(); };
extern G117Q_G_00769F70 *DAT_00b43ce0;
G117Q_S_00769F70 *__cdecl Get00913c46();
struct G117Q_00769F70 {
    int pad[2]; G117Q_W_00769F70 *w;
    bool Do();
};
#pragma code_seg(".text$00769F70")
bool G117Q_00769F70::Do()
{
    G117Q_L_00769F70 l;
    l.Ctor005f9320(0, 0, 1, 1);
    G117Q_U_00769F70 *p = w->Get();
    if (p) p->AddRef();
    DAT_00b43ce0->B(p, 1);
    Get00913c46()->Set(p);
    DAT_00b43ce0->A(p);
    if (p) p->Release();
    l.Dtor005f9360();
    return true;
}
#pragma code_seg()
