//@@block 004DED20
struct Str94_004DED20 { long a; void *p; int b, c; void init(void *s); int _pad_prm[1]; };
struct Q94_004DED20 { virtual void v0_004DED20(); virtual void v1_004DED20(); virtual void v2_004DED20(); virtual void v3(); virtual void v4(); virtual void v5_004DED20(); virtual void v6_004DED20();
    virtual void *m1c(); virtual void v8_004DED20(); virtual void v9_004DED20(); virtual void v10_004DED20(); virtual void *m2c(); };
struct Svc94_004DED20 { virtual void v0_004DED20(); virtual void v1_004DED20(); virtual void v2_004DED20(); virtual void v3(); virtual void v4();
    virtual void get(unsigned a, unsigned b, Q94_004DED20 **out); };
struct Vec94_004DED20 { void push(Str94_004DED20 *s); };
struct T94_004DED20 { char pad[0x14]; unsigned char done; char pad2[0x33]; Vec94_004DED20 v48; int e4c, e50; char pad3[0x8]; Vec94_004DED20 v5c; int e60, e64;
    void h4de460(Q94_004DED20 **q); };
struct QP94_004DED20 { Q94_004DED20 *p; void h4de460(); };
Svc94_004DED20 *FUN_008793ec_004DED20();
void __cdecl FUN_0090cf63_004DED20(void *);
#pragma code_seg(".text$004DED20")
bool __fastcall FUN_004ded20_004DED20(T94_004DED20 *t)
{
    void *c_134;
    Q94_004DED20 **a_99;
    Q94_004DED20 *q;
    if (t->done == 0)
    {
        void *c_39;
        {
            Svc94_004DED20 *s;
            unsigned char c_400 = t->done;
            t->done = 1;
            q = 0;
            {
                s = FUN_008793ec_004DED20();
                if (s)
                {
                    Q94_004DED20 ** c_43 = a_99;
                    Q94_004DED20 ** c_155 = a_99;
                    Q94_004DED20 ** c_363 = a_99;
                    a_99 = &q;
                    Q94_004DED20 ** c_347 = a_99;
                    s->get(0x2073215d, 0xe0203660, c_347);
                }
            }
            if (t->e4c == t->e50)
            {
                void *r = q->m1c();
                if (r != 0)
                {
                    Str94_004DED20 st;
                    Str94_004DED20 c_401 = st;
                    Str94_004DED20 c_289 = c_401;
                    st.init(r);
                    {
                        Vec94_004DED20 c_161 = t->v48;
                        {
                            Str94_004DED20 * a_240 = (&st);
                            Vec94_004DED20 c_241 = t->v48;
                            Vec94_004DED20 c_4 = c_241;
                            t->v48.push(a_240);
                        }
                    }
                    if (st.p)
                    {
                        FUN_0090cf63_004DED20(st.p);
                    }
                }
            }
            if (t->e60 == t->e64)
            {
                void *r = q->m2c();
                if (r)
                {
                    Str94_004DED20 st;
                    {
                        c_39 = r;
                        st.init(c_39);
                    }
                    t->v5c.push((&st));
                    {
                        {
                            void * c_64;
                            c_64 = st.p;
                            c_134 = c_64;
                        }
                        {
                            void * c_225 = c_134;
                            if (c_225)
                            {
                                FUN_0090cf63_004DED20(st.p);
                            }
                        }
                    }
                }
            }
            {
                ((QP94_004DED20 *)&q)->h4de460();
            }
        }
    }
    else
    {
        return true;
    }
    return true;
}
#pragma code_seg()



