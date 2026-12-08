//@@block 0051BCA0
struct G128T_0051BCA0;
struct G128A_0051BCA0 { void Enter_005184E0(int a); };
struct G128B_0051BCA0 { G128A_0051BCA0 *Get_0051B9D0(); };
struct G128M_0051BCA0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46();  virtual G128B_0051BCA0 *Get(int id, int f); };
extern G128M_0051BCA0 *DAT_00b43cec;
struct G128T_0051BCA0 { int pad[3]; int id; bool H(int a, int st); };
#pragma code_seg(".text$0051BCA0")
bool G128T_0051BCA0::H(int a, int st)
{
    if (st == 4)
    {
        int i = id;
        G128M_0051BCA0 *m = DAT_00b43cec;
        G128B_0051BCA0 *b = m->Get(i, 1);
        G128A_0051BCA0 *p = b->Get_0051B9D0();
        if (p)
        {
            p->Enter_005184E0(a);
        }
    }
    return false;
}
#pragma code_seg()






