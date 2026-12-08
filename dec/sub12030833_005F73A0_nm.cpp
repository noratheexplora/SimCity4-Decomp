#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
typedef unsigned char uchar;
struct XB5;
struct Key { uint t; uint g; uint i; };
struct Binding { void FUN_008090e0(); };
struct Fac { V4 V1 V1 virtual void s6(Key*, Binding**); };
struct Sub8 { V4 V4 virtual void s8(uint); };
struct Mgr { V4 V1 virtual void s5(XB5*, uint); };
struct RS { void FUN_007d2b50(int,int,int,int,int,int,int,int,int,int,int,float,int,int); };

extern Fac* DAT_00b43cd4;
extern Mgr* DAT_00b43ccc;
extern uint DAT_00aa5214[10];
struct Sign {
    V4 V1 virtual char s5(); V16 V4 V1 V1 V1 virtual void s29(int);
    void FUN_005ec940();
    unsigned char FUN_005f73a0();
};
struct A05 { virtual void a0(); };
struct XB5 { virtual void x0(); };
struct Full : A05, Sub8, XB5, Sign { void FUN_005f5ef0(); void FUN_005f5fb0(); };
#define IN(o) (*(int*)((char*)this + (o)))
#pragma code_seg(".text$005F73A0")
unsigned char Sign::FUN_005f73a0()
{
    if (s5() != 0)
    {
        return 1;
    }
    else
    {
        if (!(*((uchar*)this + 0x2e) & 2))
        {
            IN(0xec) = 0x3f800000;
            IN(0xf0) = 0x3f800000;
            IN(0xf4) = 0x3f800000;
            IN(0xe0) = 0;
            IN(0xe4) = 0;
            IN(0xe8) = 0;
            IN(0x104) = 0x3f800000;
            IN(0x108) = 0x3f800000;
            IN(0x10c) = 0x3f800000;
            IN(0xf8) = 0;
            IN(0xfc) = 0;
            IN(0x100) = 0;
            IN(0x40) = 0x3f800000;
            IN(0x44) = 0x3f800000;
            IN(0x48) = 0x3f800000;
            ((Sub8*)((char*)this - 8))->s8(0xab72fbb3);
            s29(0x10);
        }
        FUN_005ec940();
        ((RS*)((char*)this + 0x574))->FUN_007d2b50(1, 1, 1, 0, 1, 1, 0, 3, 4, 5, -1, -1.0f, 1, -1);
        Fac* f = DAT_00b43cd4;
        Binding** b = (Binding**)((char*)this + 0x540);
        for (int i = 0; i < 10; i++, b++)
        {
            Key k;
            k.i = DAT_00aa5214[i];
            k.t = 0x7ab50e44;
            k.g = 0x1abe787d;
            Binding* o = *b;
            if (o)
            {
                *b = 0;
                o->FUN_008090e0();
            }
            f->s6(&k, b);
        }
        Full* full = static_cast<Full*>(this);
        DAT_00b43ccc->s5(full, 0xa6b79602);
        DAT_00b43ccc->s5(full, 0x6cdb65b);
        full->FUN_005f5ef0();
        full->FUN_005f5fb0();
        return 1;
    }
}
#pragma code_seg()
// submitted: wave17-b; model claude-opus-5-5
// fixes-bug: best draft calls FUN_005ec940 at the end; original calls it right after the flag block, before 0x7d2b50
// improves: 005F73A0
