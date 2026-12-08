extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct G194W_0051BAB0 { int dummy; };
struct G194G_0051BAB0 {
    virtual void g0();
    virtual void g1();
    virtual void g2();
    virtual void g3();
    virtual void g4();
    virtual void g5();
    virtual void g6();
    virtual void g7();
    virtual void g8();
    virtual void g9();
    virtual void g10();
    virtual void g11();
    virtual void g12();
    virtual void g13();
    virtual void g14();
    virtual void g15();
    virtual void g16();
    virtual void g17();
    virtual void g18();
    virtual void g19();
    virtual void g20();
    virtual void g21();
    virtual void g22();
    virtual void g23();
    virtual void g24();
    virtual void g25();
    virtual void g26();
    virtual void g27();
    virtual void g28();
    virtual void g29();
    virtual void g30();
    virtual void g31();
    virtual void g32();
    virtual void g33();
    virtual void g34();
    virtual void g35();
    virtual void g36();
    virtual void g37();
    virtual void g38();
    virtual void g39();
    virtual void g40();
    virtual void g41();
    virtual void g42();
    virtual void g43();
    virtual void g44();
    virtual void g45();
    virtual void g46();
    virtual G194W_0051BAB0 *Sbc(int a, int b);
};
struct G194E_0051BAB0 { int type; float f4; char pad[0x7c - 8]; };
struct G194X_0051BAB0 { char pad[8]; float f8; char padc[4]; float f10; char pad2[0x20-0x14]; char b20;
    void F_00516070(int a); };
struct G194B_0051BAB0 { char pad[0x37]; G194E_0051BAB0 *b38; G194E_0051BAB0 *e3c; };
extern G194G_0051BAB0 *DAT_00b43cec;
G194X_0051BAB0 *__fastcall FUN_0051b9d0(G194W_0051BAB0 *);
struct G194_0051BAB0 {
    char pad[0xc]; int f0c; G194B_0051BAB0 *f10;
    G194E_0051BAB0 *M(float t, float *pos);
};
#pragma code_seg(".text$0051BAB0")
G194E_0051BAB0 *G194_0051BAB0::M(float t, float *pos)
{
    G194B_0051BAB0 *l = f10;
    G194E_0051BAB0 *e = l->b38;
    G194E_0051BAB0 *end;
    G194E_0051BAB0 * c_130 = *(G194E_0051BAB0 * volatile*)&end;
    end = l->e3c;
    G194E_0051BAB0 *r = 0;
    if (e != end)
    {
        do
        {
            if (e->f4 >= t)
            {
                if (e->type != 4)
                {
                    return e;
                }
                G194W_0051BAB0 * a_4 = DAT_00b43cec->Sbc(f0c, 1);
                G194X_0051BAB0 *x = FUN_0051b9d0(a_4);
                G194X_0051BAB0 * c_55 = x;
                c_55->F_00516070(f0c);
                if (c_55->b20)
                {
                    float dx = pos[0] - c_55->f8;
                    float dz = pos[2] - c_55->f10;
                    if (!((float)sqrt(dx * dx + dz * dz) > e->f4))
                    {
                        return e;
                    }
                }
            }
            e++;
        }
        while (e != f10->e3c);
        return 0;
    }
    return r;
}
#pragma code_seg()
