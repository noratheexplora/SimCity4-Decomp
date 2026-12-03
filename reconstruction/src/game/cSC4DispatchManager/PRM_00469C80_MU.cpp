//@@block 00469C80
#include <list>
struct G203E_00469C80_00469C80 { virtual void x1(); virtual void x2(); virtual void x3_00469C80(); virtual void x4_00469C80(); virtual void x5_00469C80(); virtual void x6_00469C80(); virtual void x7(); virtual void x8_00469C80(); virtual void x9_00469C80(); virtual void x10();  virtual int V28(); virtual void x11_00469C80(); virtual void x12(); virtual void x13_00469C80();  virtual int V38(); virtual void x14(); virtual void x15_00469C80(); virtual void x16_00469C80(); virtual void x17_00469C80();  virtual int V4C(); };
struct G203R_00469C80_00469C80 { int a; int b; char pad[0x1c]; int key; };
struct G203D_00469C80_00469C80 {
    virtual void x18(); virtual void x19_00469C80(); virtual void x20(); virtual void x21(); virtual void x22(); virtual void x23_00469C80(); virtual void x24(); virtual void V1C_00469C80(int a);
    char pad[0x20 - 4];
    std::list<G203R_00469C80_00469C80> recs;
    bool Update_00469C80(G203R_00469C80_00469C80 *r, int q);
    bool F(G203E_00469C80_00469C80 *e);
};
#pragma code_seg(".text$00469C80")
bool G203D_00469C80_00469C80::F(G203E_00469C80_00469C80 *e)
{
    int k = e->V28();
    if (k == 0)
    {
        return false;
    }
    int t = e->V38();
    if (t != 3 && t != 7)
    {
        return false;
    }
    for (std::list<G203R_00469C80_00469C80>::iterator it = recs.begin(); it != recs.end(); ++it)
    {
        G203R_00469C80_00469C80 &r = *it;
        if (r.key == k)
        {
            if (t == 3)
            {
                V1C_00469C80(r.b);
            }
            else
            {
                if (t == 7)
                {
                    int x = e->V4C();
                    Update_00469C80(&r, x);
                    if (!x)
                    {
                        V1C_00469C80(r.b);
                    }
                }
            }
            break;
        }
    }
    return true;
}
#pragma code_seg()
