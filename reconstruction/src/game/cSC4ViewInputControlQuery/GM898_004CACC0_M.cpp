//@@block 004CACC0
typedef unsigned int u32;
struct Sa_X { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct W_X { virtual void v0(); virtual void v1(); virtual void v2(); virtual void *Alloc(int n); };
struct Hold_X { W_X *p; void F00411870(); };
Sa_X *__cdecl GetSrv_8793EC();
extern W_X *g_B207E4;
struct N_X { N_X *next, *prev; struct It_X *val; };
struct L_X { N_X *h; ~L_X(); };
struct It_X { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void *Get(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void Set(void *a, int b); };
struct Q_X { virtual void v0(); virtual void Rel(); virtual void Rls();
 virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
 virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
 virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
 virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
 virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
 virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void Fill(void *l); };
struct R_X { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
 virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
 virtual Q_X *Find(int id); };
struct S_X { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
 virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
 virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
 virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
 virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
 virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
 virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void Fill2(void *l); };
struct T_X { int pad[11]; int id; void Go(); };
extern R_X *g_B43D08;
extern S_X *g_B43D0C;
char __cdecl F5fd390(void *, u32, char *);
#pragma code_seg(".text$004CACC0")
void __fastcall go_004CACC0(T_X *t, int, void *a)
{
    int id = t->id;
    if (id != 0) {
        Q_X *q = g_B43D08->Find(id);
        if (q != 0) {
            q->Rel();
            {
            L_X l;
            l.h = 0;
            if (g_B207E4 == 0) {
                Hold_X loc;
                loc.p = 0;
                Sa_X *s = GetSrv_8793EC();
                if (s != 0)
                    s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
                g_B207E4 = loc.p;
                loc.F00411870();
            }
            N_X *hd = (N_X *)g_B207E4->Alloc(12);
            hd->next = hd;
            hd->prev = hd;
            l.h = hd;
            q->Fill(&l);
            N_X *e = l.h;
            for (N_X *n = e->next; n != e; n = n->next) {
                It_X *p = n->val;
                char flag = 0;
                F5fd390(p->Get(), 0x6a95e503, &flag);
                if (flag)
                    p->Set(a, 0);
            }
            g_B43D0C->Fill2(&l);
            }
            q->Rls();
        }
    }
}
#pragma code_seg()





