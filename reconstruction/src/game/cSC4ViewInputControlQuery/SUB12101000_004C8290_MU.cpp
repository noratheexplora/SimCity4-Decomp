#define D1_004C8290(x) virtual void x();
#define D4_004C8290(p) D1_004C8290(p##0) D1_004C8290(p##1) D1_004C8290(p##2) D1_004C8290(p##3)
#define D16_004C8290(p) D4_004C8290(p##a) D4_004C8290(p##b) D4_004C8290(p##c) D4_004C8290(p##d)
struct S4C8290_004C8290 {
    D16_004C8290(a) D16_004C8290(b) D4_004C8290(c) D4_004C8290(d) D1_004C8290(e0)
    virtual __int64 S41();
    D4_004C8290(f) D1_004C8290(g0) D1_004C8290(g1)
    virtual float S48();
};
extern S4C8290_004C8290 *DAT_00b43d9c_004C8290;
struct P2_004C8290_004C8290 { int x, y; };
bool __cdecl FUN_004c6bf0_004C8290(P2_004C8290_004C8290 p, int c);
inline int Mul_004C8290_004C8290(S4C8290_004C8290 *s) { float f = (float)s->S41(); return (int)(s->S48() * f); }
#pragma code_seg(".text$004C8290")
bool __cdecl F4C8290_004C8290(P2_004C8290_004C8290 p, bool flag)
{
    if (flag)
        return FUN_004c6bf0_004C8290(p, Mul_004C8290_004C8290(DAT_00b43d9c_004C8290));
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
