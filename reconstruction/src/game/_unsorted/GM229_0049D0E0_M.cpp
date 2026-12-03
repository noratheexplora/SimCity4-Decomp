typedef unsigned int u32;
struct G229K_Sa_0049D0E0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G229K_Sb_0049D0E0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G229K_Hold_0049D0E0 { G229K_Sb_0049D0E0 *p; void F00411870(); };
G229K_Sa_0049D0E0 *__cdecl G229K_Get_008793EC();
extern G229K_Sb_0049D0E0 *DAT_00b207e4;
struct G229K_Node_0049D0E0 { G229K_Node_0049D0E0 *next, *prev; };
struct G229K_List_0049D0E0 { G229K_Node_0049D0E0 *h; void Dtor_00413FE0(); };
struct G229K_Pt_0049D0E0 { int x, y; };
struct G229K_Rect_0049D0E0 { int a, b, c, d; };
struct G229K_Grid_0049D0E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();  virtual void Query(G229K_List_0049D0E0* l, G229K_Pt_0049D0E0* p1, G229K_Pt_0049D0E0* p2, int f, int one);
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();  virtual void Free48(G229K_List_0049D0E0* l);
};
struct G229K_Obl_0049D0E0 {
    char pad[0x2c]; int f2c; G229K_Grid_0049D0E0* grid;
    char Occ_0049D0E0(const G229K_Rect_0049D0E0* r);
};
#pragma code_seg(".text$0049D0E0")
char G229K_Obl_0049D0E0::Occ_0049D0E0(const G229K_Rect_0049D0E0* r)
{
    G229K_List_0049D0E0 l;
    l.h = 0;
    if (DAT_00b207e4 == 0) {
        G229K_Hold_0049D0E0 loc;
        loc.p = DAT_00b207e4;
        G229K_Sa_0049D0E0 *s = G229K_Get_008793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        DAT_00b207e4 = loc.p;
        loc.F00411870();
    }
    G229K_Node_0049D0E0 *n = (G229K_Node_0049D0E0 *)DAT_00b207e4->Alloc(12);
    n->next = n;
    n->prev = n;
    l.h = n;
    G229K_Pt_0049D0E0 p1, p2;
    p1.x = r->a; p1.y = r->b; p2.x = r->c; p2.y = r->d;
    grid->Query(&l, &p1, &p2, f2c, 1);
    bool empty = l.h->next == l.h;
    grid->Free48(&l);
    l.Dtor_00413FE0();
    return !empty;
}
#pragma code_seg()

