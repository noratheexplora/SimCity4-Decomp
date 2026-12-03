//@@block 004CC160
struct Svc361a_004CC160 { virtual void v0_004CC160(); virtual void v1_004CC160(); virtual void v2_004CC160(); virtual bool Get(unsigned *id, unsigned k, void **out, int a, int b); };
struct Obj361a_004CC160 { virtual void v0_004CC160(); virtual void v1_004CC160(); virtual void v2_004CC160(); virtual void v3(); virtual void v4(); virtual void v5_004CC160(); virtual void v6_004CC160(); virtual unsigned M1C(); };
extern Svc361a_004CC160 *DAT_00b43ca8_004CC160;
bool __cdecl FUN_004cb740_004CC160(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e);
#pragma code_seg(".text$004CC160")
bool __cdecl F361_004CC160_004CC160(unsigned p0, unsigned p1, unsigned p2)
{
    Obj361a_004CC160 *o;
    unsigned id[3];
    id[0] = 0x6534284a;
    id[1] = 0x67cd5fa1;
    id[2] = 0xca270e9d;
    Svc361a_004CC160 * c_10 = *(Svc361a_004CC160 * volatile*)&DAT_00b43ca8_004CC160;
    if (c_10->Get(id, 0xa52160f5, (void **)&o, 0, 0))
    {
        unsigned a_132 = o->M1C();
        return FUN_004cb740_004CC160(p0, p1, p2, a_132, 0xaa60e745);
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()





