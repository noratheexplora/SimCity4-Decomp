//@@block 00512260
#define I(o) (*(int*)((char*)this + (o)))
#define FL(o) (*(float*)((char*)this + (o)))
#define BY(o) (*(unsigned char*)((char*)this + (o)))
struct Pt743 { float x, y; };
struct Vec743 { Pt743* b; Pt743* e; Pt743* c; void Ins(Pt743*, Pt743*, char*, int, int); };
struct Curve743 { int a[12]; void Init(); void Set(Vec743*); };
struct Hash743 { int f0, f4, f8, fc, f10; void Reserve(int); };
struct Tun743 { Tun743(); };
extern "C" void FUN_0090cf63(void*);
#define CURVE(o) ((Curve743*)((char*)this + (o)))
#pragma code_seg(".text$00512260")
Tun743::Tun743()
{
    CURVE(0x2c)->Init();
    CURVE(0x40)->Init();
    CURVE(0x54)->Init();
    CURVE(0x68)->Init();
    CURVE(0x7c)->Init();
    CURVE(0x98)->Init();
    I(0xe0) = 0;
    I(0xe4) = 0;
    I(0xe8) = 0;
    I(0x108) = 0;
    int* p = &I(0x108);
    p++;
    p[1] = 0;
    Hash743* h = (Hash743*)((char*)this + 0x17c);
    p[1] = 0;
    h->f4 = 0;
    h->f8 = 0;
    h->fc = 0;
    h->f10 = 0;
    h->Reserve(100);
    h = (Hash743*)((char*)this + 0x198);
    h->f4 = 0;
    h->f8 = 0;
    h->fc = 0;
    I(4) = 100;
    h->f10 = 0;
    h->Reserve(100);
    I(0x28) = 100;
    I(0xc) = 10;
    I(0x1c) = 10;
    I(0x18) = 5;
    I(0x24) = 10;
    I(0x20) = 5;
    I(0) = 300;
    I(8) = 0x78;
    I(0x10) = 0x1e;
    I(0x14) = 300;
    Vec743 v;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    Pt743 pt;
    char al;
    pt.x = 0.0f;
    pt.y = 0.5f;
    v.Ins(0, &pt, &al, 1, 1);
    Pt743* e = v.e;
    pt.x = 0.0f;
    pt.y = 0.5f;
    if (!(e == v.c))
    {
        if (e)
        {
            e->x = 0.0f;
            e->y = 0.5f;
        }
        v.e = v.e + 1;
    }
    else
    {
        v.Ins(e, &pt, &al, 1, 1);
    }
    CURVE(0x2c)->Set(&v);
    FL(0x3c) = 3.0f;
    CURVE(0x40)->Set(&v);
    FL(0x50) = 0.5f;
    CURVE(0x54)->Set(&v);
    FL(0x64) = 0.1f;
    CURVE(0x68)->Set(&v);
    FL(0x78) = 0.1f;
    CURVE(0x7c)->Set(&v);
    FL(0x8c) = 3.0f;
    CURVE(0x98)->Set(&v);
    FL(0xb0) = 5.0f;
    FL(0xb4) = 5.0f;
    FL(0xb8) = 5.0f;
    FL(0xc0) = 0.7f;
    FL(0xcc) = 0.7f;
    BY(0xd0) = 2;
    BY(0xdc) = 2;
    FL(0xa8) = 10.0f;
    FL(0xac) = 1.0f;
    FL(0xbc) = 1.0f;
    FL(0xc4) = 150.0f;
    FL(0xc8) = 0.5f;
    I(0xd4) = -1;
    I(0xd8) = -1;
    BY(0xdd) = 3;
    FL(0xec) = 1.0f;
    BY(0xf0) = 3;
    BY(0xf1) = 3;
    I(0xf4) = 0x96;
    BY(0xf8) = 4;
    BY(0xf9) = 1;
    FL(0xfc) = 1.0f;
    FL(0x100) = 7.0f;
    FL(0x104) = 6.0f;
    FL(0x108) = 1.0f;
    FL(0x10c) = 0.6f;
    I(0x110) = 0;
    FL(0x114) = 75.0f;
    FL(0x120) = -0.5f;
    FL(0x124) = 0.5f;
    I(0x128) = 0;
    I(0x12c) = 0;
    FL(0x130) = 0.7853982f;
    FL(0x134) = 0.3f;
    FL(0x138) = 0.01f;
    BY(0x13c) = 3;
    BY(0x13d) = 10;
    BY(0x13e) = 5;
    BY(0x13f) = 8;
    BY(0x140) = 3;
    BY(0x141) = 8;
    I(0x144) = 0x8c;
    I(0x148) = 0x96;
    I(0x14c) = 0x28;
    BY(0x190) = 1;
    I(0x194) = -1;
    FL(0x150) = 0.25f;
    FL(0x154) = 1.0f;
    FL(0x158) = 2.0f;
    BY(0x16c) = 5;
    FL(0x170) = 0.1f;
    I(0x174) = 100;
    if (v.b != 0)
    {
        FUN_0090cf63(v.b);
    }
}
#pragma code_seg()
