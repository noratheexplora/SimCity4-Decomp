//@@block 005E9CA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
struct IU_005E9CA0 { VS1 VS1 virtual void Release(); };
struct PH_005E9CA0 { VS1 VS1 VS1 virtual bool Has(unsigned); };
struct Occ_005E9CA0 { virtual bool QI(unsigned, void*); VS4 VS1 virtual PH_005E9CA0* Props(); VS4 VS4 VS4 VS1 VS1 VS1 virtual bool IsType(unsigned); };
char __cdecl FUN_005fd390_005E9CA0(PH_005E9CA0*, unsigned, bool*);
#pragma code_seg(".text$005E9CA0")
static __declspec(noinline) int FUN_005e9ca0_005E9CA0(Occ_005E9CA0* o)
{
    int lvl = 1;
    PH_005E9CA0* ph = o->Props();
    IU_005E9CA0* a = 0;
    if (o->QI(0x49c05b9f, &a))
    {
        lvl = 3;
    }
    IU_005E9CA0* b = 0;
    if (o->QI(0xea0a5acf, &b))
    {
        lvl = 3;
    }
    if (ph->Has(0x49512a09))
    {
        lvl = 3;
    }
    IU_005E9CA0* c = 0;
    if (o->QI(0xca16374f, &c))
    {
        lvl = 2;
    }
    IU_005E9CA0* d = 0;
    if (o->QI(0xca15ed6b, &d))
    {
        lvl = 2;
    }
    if (o->IsType(0x4217) || o->IsType(0x4208) || o->IsType(0x421d))
    {
        lvl = 2;
    }
    if (ph->Has(0x8a15f1bd))
    {
        lvl = 2;
    }
    else
    {
        if (lvl == 1)
        {
            bool p1 = false;
            FUN_005fd390_005E9CA0(ph, 0xcaa45672, &p1);
            bool p2 = false;
            FUN_005fd390_005E9CA0(ph, 0xcaa45671, &p2);
            bool p3 = false;
            PH_005E9CA0* c_332 = ph;
            FUN_005fd390_005E9CA0(c_332, 0xcaa45670, &p3);
            if (p1)
            {
                lvl = 3;
            }
            if (p2)
            {
                lvl = 2;
            }
            if (!p3)
            {
                lvl = 1;
            }
        }
    }
    if (d)
    {
        d->Release();
    }
    if (c)
    {
        c->Release();
    }
    if (b)
    {
        b->Release();
    }
    if (a)
    {
        a->Release();
    }
    return lvl;
}
#pragma code_seg()
struct Lvl_005E9E40_005E9CA0 { char pad[0xc]; int m0c; bool Is(Occ_005E9CA0* o); };
#pragma code_seg(".text$005E9E40")
bool Lvl_005E9E40_005E9CA0::Is(Occ_005E9CA0* o)
{
    int l = FUN_005e9ca0_005E9CA0(o);
    return l == m0c;
}
#pragma code_seg()
// submitted: wave7-d; model claude-opus-5-5
