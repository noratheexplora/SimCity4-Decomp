#define D1_00439890(n) virtual void n();
#define D2(n) D1_00439890(n##0) D1_00439890(n##1)
#define D4(n) D2(n##a) D2(n##b)
#define D8_00439890(n) D4(n##a) D4(n##b)
#define D16(n) D8_00439890(n##a) D8_00439890(n##b)
#define D32_00439890(n) D16(n##a) D16(n##b)
struct R_00439890 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); virtual void Release(); };
struct Q_00439890 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); virtual void Release(); D8_00439890(qa) D8_00439890(qb) D1_00439890(qc) virtual R_00439890 *Get20(); };
struct H { virtual void h0_00439890(); virtual void h1_00439890(); virtual void Release(); virtual R_00439890 *Get(); };
struct Disp_00439890 { D32_00439890(da) D32_00439890(db) D1_00439890(dc) virtual bool Call(int a, int b, int c, H **out); };
extern Disp_00439890 *DAT_00b43dd0_00439890;
struct PA9_00439890 { char pad[0x78]; int f78; bool F(int a, int b, Q_00439890 **out); };
#pragma code_seg(".text$00439890")
bool PA9_00439890::F(int a, int b, Q_00439890 **out)
{
    bool ret = false;
    Disp_00439890 *d = DAT_00b43dd0_00439890;
    *out = 0;
    H *h = 0;
    if (d->Call(a, b, f78, &h))
    {
        R_00439890 *p = h->Get();
        Q_00439890 *q = 0;
        if (p)
        {
            if (p->QI(0xc9b6d7d6, (void **)&q))
            {
                R_00439890 *r = 0;
                R_00439890 *s = q->Get20();
                if (s)
                {
                    if (r)
                    {
                        R_00439890 *t = r;
                        r = 0;
                        t->Release();
                    }
                    if (s->QI(0xa1da42f, (void **)&r))
                    {
                        *out = q;
                        q->AddRef();
                        ret = true;
                    }
                }
                if (r)
                    r->Release();
            }
            if (q)
                q->Release();
        }
    }
    if (h)
        h->Release();
    return ret;
}
#pragma code_seg()
