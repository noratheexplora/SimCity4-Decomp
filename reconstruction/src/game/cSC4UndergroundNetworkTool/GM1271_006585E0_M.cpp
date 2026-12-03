//@@block 006585E0
struct W361 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void *Alloc(int n); };
struct Sa361 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Hold361 { W361 *p; void F00411870(); };
Sa361 *__cdecl GetSrv_8793EC();
extern W361 *g_B207E4;
struct O361m {
	virtual bool QI(unsigned id, void **out); virtual void s1(); virtual void Release();
	virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
	virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
	virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
	virtual int M98();
};
struct Nd361 { Nd361 *next; Nd361 *prev; O361m *val; };
struct L361 { Nd361 *h; void F00413e60(); void F00413fe0(); };
struct S2_361 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void M(L361 *l, int *a, int *b, int z, int m1);
};
extern S2_361 *DAT_00b43d0c;
#pragma code_seg(".text$006585E0")
bool __cdecl F361_006585E0(int a, int b, int c, O361m **out)
{
    bool found = false;
    int p[2];
    p[0] = a; p[1] = b;
    L361 lst;
    lst.h = 0;
    if (!g_B207E4)
    {
        Hold361 hd;
        hd.p = 0;
        Sa361 *s = GetSrv_8793EC();
        if (s)
        {
            s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p);
        }
        g_B207E4 = hd.p;
        hd.F00411870();
    }
    Nd361 *hn = (Nd361 *)g_B207E4->Alloc(12);
    hn->next = hn;
    hn->prev = hn;
    lst.h = hn;
    lst.F00413e60();
    DAT_00b43d0c->M(&lst, p, p, 0, -1);
    Nd361 *end = lst.h;
    Nd361 *n = end->next;
    *out = 0;
    for (; n != end; n = n->next)
    {
        O361m *o = n->val;
        O361m *q = 0;
        if (o->QI(0x8a139184, (void **)&q))
        {
            if (q->M98() == c)
            {
                if (*out)
                {
                    (*out)->Release();
                }
                *out = q;
                found = true;
            }
            else
            {
                q->Release();
                q = 0;
            }
        }
        o->Release();
    }
    lst.F00413fe0();
    return found;
}
#pragma code_seg()
