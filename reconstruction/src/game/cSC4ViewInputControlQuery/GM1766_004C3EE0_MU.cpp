#define V4_004C3EE0(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
#define V16_004C3EE0(p) V4_004C3EE0(p##a) V4_004C3EE0(p##b) V4_004C3EE0(p##c) V4_004C3EE0(p##d)
struct G390I_004C3EE0_004C3EE0 {
    V16_004C3EE0(a) V16_004C3EE0(b) V16_004C3EE0(c) V4_004C3EE0(d) virtual void e0_004C3EE0(); virtual void e1_004C3EE0();
    virtual void G54(int id, float *o);
    virtual void G55(int id, float *o);
};
extern G390I_004C3EE0_004C3EE0 *DAT_00b43d9c_004C3EE0;
extern const float DAT_00b21854_004C3EE0;
extern const float DAT_00a81228_004C3EE0;
struct P2_004C3EE0 { int x, y; };
char __cdecl G390_F_004C3CA0_004C3EE0(P2_004C3EE0 p, float r);
//<<
#pragma code_seg(".text$004C3EE0")
char __cdecl G390F_004C3EE0_004C3EE0(P2_004C3EE0 p, char c, int id)
{
    if (c)
    {
        float A = 0, B = 0;
        DAT_00b43d9c_004C3EE0->G54(id, &A);
        DAT_00b43d9c_004C3EE0->G55(id, &B);
        float r = 0;
        if (B > DAT_00b21854_004C3EE0)
        {
            r = B / A;
            if (r > 1.0f)
                r = 1.0f;
        }
        return G390_F_004C3CA0_004C3EE0(p, r);
    }
    return 1;
}
#pragma code_seg()
//>>
