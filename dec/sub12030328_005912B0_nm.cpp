//@@block 005912B0
typedef unsigned uint;
extern float g_flt_b22c5c;
#define I(o) (*(int *)((char *)this + (o)))
#define B(o) (*(char *)((char *)this + (o)))
#define Z(o) I(o) = 0;
#define Z4(o) Z(o) Z((o) + 4) Z((o) + 8) Z((o) + 12)
#define Z16(o) Z4(o) Z4((o) + 0x10) Z4((o) + 0x20) Z4((o) + 0x30)
struct A586 { void Ctor_00586890(); };
struct Coll { void Ctor_0058c580(); };
struct Rnd { void Ctor_00913b74(int seed); };
struct Cam { void Ctor_00587f30(); };
struct Tmr { void Ctor_00932c23(); };
struct HM { int p0, a, b, c, d; void Init_00829bc0(int n); };
struct EffMgr { EffMgr *Init(); };
struct V3f { float x, y, z; void Set(float v) { x = y = z = v; } };
struct V2f { float x, y; void Set(float v) { x = y = v; } };
#pragma code_seg(".text$005912B0")
EffMgr *EffMgr::Init()
{
    {
        
        I(0) = 0xa9f0d8;
        A586 *base = (A586 *)((char *)this + 0xc);
        I(4) = 0xa881c0;
        I(8) = 0xa81174;
        base->Ctor_00586890();
        Coll *coll = (Coll *)((char *)this + 0x94);
        coll->Ctor_0058c580();
        *(int *)base = 0xa9f210;
        *(int *)coll = 0xa9f198;
        I(0) = 0xa9f264;
        I(4) = 0xa9f250;
        I(8) = 0xa9f240;
        I(0x10) = 0xa9f1f8;
        B(0x1ac) = 0;
        B(0x1ad) = 0;
        B(0x1ae) = 0;
        I(0x1b0) = 0;
        B(0x1b4) = 0;
        I(0x1b8) = 0;
        I(0x1bc) = 0;
        ((Rnd *)((char *)this + 0x1c0))->Ctor_00913b74(0x1105);
        I(0xb88) = 0;
        B(0xb8c) = 0;
        I(0xb90) = 5;
        Z16(0xb94) Z16(0xbd4) Z16(0xc14) Z4(0xc54) Z4(0xc64) Z(0xc74) Z(0xc78) Z(0xc7c)
    Z4(0xc8c) Z(0xc9c)
    I(0xc80) = -1;
        I(0xc84) = -1;
        I(0xc88) = -1;
        I(0xca0) = 0x3f800000;
        I(0xca4) = 0x3f800000;
        {
            ((V3f*)&I(0xca8))->Set(g_flt_b22c5c);
        }
        ((Cam *)((char *)this + 0xcb4))->Ctor_00587f30();
        ((Tmr *)((char *)this + 0xcd8))->Ctor_00932c23();
        {
            HM *h = (HM *)((char *)this + 0xd00);
            h->a = 0;
            h->b = 0;
            h->c = 0;
            h->d = 0;
            h->Init_00829bc0(100);
            HM *h_s1 = (HM *)((char *)this + 0xd14);
            h_s1->a = 0;
            h_s1->b = 0;
            h_s1->c = 0;
            h_s1->d = 0;
            h_s1->Init_00829bc0(100);
        }
        Z4(0xd28) Z(0xd38) Z(0xd3c)
    I(0xd40) = 0x40000000;
        I(0xd44) = 0;
        I(0xd48) = 0;
        B(0xd4c) = 0;
        ((V2f*)&I(0xd50))->Set(g_flt_b22c5c);
        Z4(0xd5c) Z4(0xd6c) Z(0xd7c) Z(0xd80)
    I(0xd84) = 0x40000000;
        Z4(0xd88) Z(0xd98)
    }
    B(0xd9c) = 0;
    Z4(0xda0) Z(0xdb0) Z(0xdb4) Z(0xdb8)
    I(0xdbc) = -1;
    I(0xdc0) = 0x44000000;
    I(0xdc4) = 0x43960000;
    I(0xdc8) = 0x44160000;
    I(0xdcc) = 0x43480000;
    I(0xdd0) = 0;
    I(0xdd4) = 0;
    I(0xdd8) = 0;
    B(0xddc) = 0;
    Z4(0xde0)
    return this;
}
#pragma code_seg()
// submitted: wave15-b; model claude-opus-5-5
// improves: 005912B0
