//@@block 00446D20
struct R { int a, b, c, d; bool operator==(const R& o) const { return a == o.a && b == o.b && c == o.c && d == o.d; } };
struct Cell { char p[0x10]; int m10; };
struct Row { Cell* p; int x[2]; };
struct PI { int a, b; };
struct PV { PI* b; PI* e; PI* c; };
struct View { char p[0x3ec]; char m3ec; };
extern View* DAT_00b43dd8;
extern "C" void FUN_0090cf63(void*);
struct AC {
    char p0[0x28]; int m28; int m2c; R m30; Row* m40; char p44[0xc]; int m50;
    void GetRect(void*, R*); void Changed(PV*, R*, R*); void UpdAnim(Cell*, int, int);
    void Upd();
};
#pragma code_seg(".text$00446D20")
void AC::Upd()
{
    int n;
    if (DAT_00b43dd8)
    {
        R r;
        GetRect(&DAT_00b43dd8->m3ec, &r);
        if (!(r == *(&m30)))
        {
            if (m50 != 0 && m28 >= m2c)
            {
                PV v;
                PI* *ps_e = &v.e;
                *ps_e = 0;
                v.c = 0;
                {
                    PV v_s1;
                    Changed(&v_s1, &r, (&m30));
                    v_s1.b = 0;
                    *(&m30) = r;
                    {
                        int i = 0;
                        if (i < n)
                        {
                            do
                            {
                                ++i;
                                {
                                    int a = v_s1.b[i].a, b = v_s1.b[i].b;
                                    Cell* c = &m40[a].p[b];
                                    if (c->m10)
                                    {
                                        UpdAnim(c, a, b);
                                    }
                                }
                            }
                            while (i < n);
                        }
                    }
                    if (v_s1.b)
                    {
                        FUN_0090cf63(v_s1.b);
                    }
                    n = v_s1.e - v_s1.b;
                }
            }
            else
            {
                *(&m30) = r;
            }
        }
    }
}
#pragma code_seg()
