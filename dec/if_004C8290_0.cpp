#define D1(x) virtual void x();
#define D4(p) D1(p##0) D1(p##1) D1(p##2) D1(p##3)
#define D16(p) D4(p##a) D4(p##b) D4(p##c) D4(p##d)
struct S4C8290 {
    D16(a) D16(b) D4(c) D4(d) D1(e0)
    virtual __int64 S41();
    D4(f) D1(g0) D1(g1)
    virtual float S48();
};
extern S4C8290 *DAT_00b43d9c;
bool __cdecl FUN_004c6bf0(int a, int b, int c);
#pragma code_seg(".text$004C8290")
bool __cdecl F4C8290(int a, int b, bool flag)
{
    int r_3;
    if (flag)
    {
        S4C8290 *s;
        S4C8290 * c_4 = *(S4C8290 * *)&s;
        S4C8290 * c_18 = DAT_00b43d9c;
        s = c_18;
        __int64 v = s->S41();
        float f = (float)v;
        r_3 = FUN_004c6bf0(a, b, ((int)(c_4->S48() * f)));
        return r_3;
    }
    else
    {
        r_3 = true;
    }
    return r_3;
}
#pragma code_seg()
