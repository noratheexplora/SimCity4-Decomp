//@@block 0064FBF0
struct W361_0064FBF0 { virtual void v0_0064FBF0(); virtual void v1_0064FBF0(); virtual void v2_0064FBF0(); virtual void *Alloc(int n); };
struct Sa361_0064FBF0 { virtual void s0_0064FBF0(); virtual void s1(); virtual void s2(); virtual void s3_0064FBF0(); virtual void s4_0064FBF0(); virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Hold361_0064FBF0 { W361_0064FBF0 *p; void F00411870(); };
Sa361_0064FBF0 *__cdecl GetSrv_8793EC_0064FBF0();
extern W361_0064FBF0 *g_B207E4_0064FBF0;
struct O361m_0064FBF0 { virtual bool QI(unsigned id, void **out); virtual void s1(); virtual void Release(); };
struct Nd361_0064FBF0 { Nd361_0064FBF0 *next; Nd361_0064FBF0 *prev; O361m_0064FBF0 *val; };
struct L361_0064FBF0 { Nd361_0064FBF0 *h; void F00413e60(); unsigned char F00413fe0(); };
struct S2_361_0064FBF0 {
	virtual void v0_0064FBF0(); virtual void v1_0064FBF0(); virtual void v2_0064FBF0(); virtual void v3(); virtual void v4(); virtual void v5_0064FBF0(); virtual void v6_0064FBF0(); virtual void v7_0064FBF0(); virtual void v8_0064FBF0(); virtual void v9_0064FBF0();
	virtual void v10_0064FBF0(); virtual void v11_0064FBF0(); virtual void v12_0064FBF0(); virtual void v13_0064FBF0(); virtual void v14_0064FBF0(); virtual void v15_0064FBF0(); virtual void v16_0064FBF0(); virtual void v17_0064FBF0(); virtual void v18_0064FBF0(); virtual void v19_0064FBF0();
	virtual void v20_0064FBF0(); virtual void v21_0064FBF0(); virtual void v22_0064FBF0(); virtual void v23_0064FBF0(); virtual void v24_0064FBF0(); virtual void v25_0064FBF0(); virtual void v26_0064FBF0(); virtual void v27_0064FBF0(); virtual void v28_0064FBF0(); virtual void v29_0064FBF0();
	virtual void v30_0064FBF0(); virtual void v31_0064FBF0(); virtual void v32_0064FBF0(); virtual void v33_0064FBF0(); virtual void v34_0064FBF0(); virtual void v35_0064FBF0(); virtual void v36_0064FBF0(); virtual void v37_0064FBF0(); virtual void v38_0064FBF0(); virtual void v39_0064FBF0();
	virtual void M(L361_0064FBF0 *l, int *a, int *b, int z, int m1);
};
extern S2_361_0064FBF0 *DAT_00b43d0c_0064FBF0;
#pragma code_seg(".text$0064FBF0")
bool __stdcall F361_0064FBF0_0064FBF0(int a, int b, O361m_0064FBF0 **out)
{
    O361m_0064FBF0 *c_284;
    {
        L361_0064FBF0 lst;
        O361m_0064FBF0 *o;
        {
            Nd361_0064FBF0 *n;
            {
                Nd361_0064FBF0 *end;
                bool found = false;
                {
                    {
                        int p[2];
                        lst.h = 0;
                        if (g_B207E4_0064FBF0 == 0)
                        {
                            Sa361_0064FBF0 *s;
                            {
                                Hold361_0064FBF0 hd;
                                hd.p = 0;
                                s = GetSrv_8793EC_0064FBF0();
                                if (s != 0)
                                {
                                    s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p);
                                }
                                W361_0064FBF0 * c_491 = g_B207E4_0064FBF0;
                                g_B207E4_0064FBF0 = hd.p;
                                hd.F00411870();
                            }
                        }
                        Nd361_0064FBF0 *nn = (Nd361_0064FBF0 *)g_B207E4_0064FBF0->Alloc(12);
                        nn->next = nn;
                        nn->prev = nn;
                        lst.h = nn;
                        lst.F00413e60();
                        S2_361_0064FBF0 *d = DAT_00b43d0c_0064FBF0;
                        p[0] = a;
                        p[1] = b;
                        d->M(&lst, p, p, 0, -1);
                    }
                    {
                        {
                            Nd361_0064FBF0 * c_325 = lst.h;
                            end = c_325;
                        }
                        {
                            {
                                O361m_0064FBF0 *q;
                                n = end->next;
                                b = (int)(out);
                                *out = 0;
                                for (; n != end; n = n->next)
                                {
                                    o = n->val;
                                    q = 0;
                                    {
                                        void ** a_217 = (((void **)&q));
                                        if (o->QI(0xc98f3b24, a_217))
                                        {
                                            if (!(!(*out)))
                                            {
                                                (*out)->Release();
                                            }
                                            *out = (*(O361m_0064FBF0 * *)&q);
                                            found = true;
                                        }
                                    }
                                    {
                                        c_284 = o;
                                        c_284->Release();
                                    }
                                }
                            }
                        }
                    }
                    lst.F00413fe0();
                }
                return found;
            }
        }
    }
}
#pragma code_seg()


