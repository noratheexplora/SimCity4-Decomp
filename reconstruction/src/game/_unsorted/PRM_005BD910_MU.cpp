//@@block 005BD910
struct E { virtual void d0_005BD910(); virtual void d1_005BD910(); virtual void d2_005BD910(); virtual void d3_005BD910(); virtual void M(int a); virtual bool Q(); };
struct D { virtual void d0_005BD910(); virtual void d1_005BD910(); virtual void Del(); virtual void d3_005BD910(); virtual void M(int a); };
struct VV_005BD910 { E** b; E** e; char Erase(E** f, E** l); };
void __fastcall FUN_00527180_005BD910(VV_005BD910* c, int d, E** f, E** l);
struct O { char p[0x10]; char m10; char q[0x87]; D* m98; VV_005BD910 v; void F(int a); };
#pragma code_seg(".text$005BD910")
void O::F(int a)
{
    unsigned i = 0;
    VV_005BD910 *p;
    if (m98 != 0)
    {
        m98->M(a);
        if (m98 != 0)
        {
            D* t = m98;
            m98 = 0;
            D* c_131 = t;
            c_131->Del();
        }
    }
    if (a != 0)
    {
        p = &v;
        if (p->b != p->e)
        {
            E** c_110 = p->e;
            if ((unsigned)(p->e - p->b) > 0)
            {
                do
                {
                    if ((*(E** volatile*)&p->b)[i]->Q())
                    {
                        p->b[i]->M(a);
                    }
                    i++;
                }
                while (i < (unsigned)(p->e - p->b));
            }
            p->Erase(p->b, p->e);
        }
    }
    m10 = 0;
}
#pragma code_seg()
