struct G92R_004CC120 { int a, b, c, d; };
struct G92A_004CC120 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void V2c(G92R_004CC120 *);  };
bool __cdecl G92F_004CADE0(int, int, int, int, int);
#pragma code_seg(".text$004CC120")
bool __cdecl G92M_004CC120(int a1, int a2, int a3, G92A_004CC120 *o)
{
    if (o) {
        G92R_004CC120 r;
        o->V2c(&r);
        return G92F_004CADE0(a1, a2, a3, r.a, r.b);
    }
    return false;
}
#pragma code_seg()
