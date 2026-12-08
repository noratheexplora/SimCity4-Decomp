//@@block 00429890
#define I_(o) (*(int*)((char*)this + (o)))
#define B_(o) (*(char*)((char*)this + (o)))
void* __stdcall New646(unsigned);
void* __cdecl New2646(unsigned);
struct Timer646 { Timer646* Ctor(int); void Start(); };
struct Rand646 { void Ctor(int); };
struct Hd646 { char c; char p1[3]; int p4; Hd646* p8; Hd646* pc; };
struct Ln646 { Ln646* a; Ln646* b; };
struct Disp646 { virtual void v0(); virtual void AddRef(); virtual void Release(); Disp646* Ctor(void*); };
struct Sim646 {
    int pad[0x200];
    void Base();
    Sim646* Ctor();
};
#pragma code_seg(".text$00429890")
Sim646* Sim646::Ctor()
{
    Base();
    I_(0xb8) = 0xa84c10;
    I_(0) = 0xa85218;
    I_(8) = 0xa851c0;
    I_(0xc) = 0xa851a4;
    I_(0x10) = 0xa85194;
    I_(0xb8) = 0xa85080;
    B_(0xbc) = 0;
    I_(0xc0) = 0;
    I_(0xc4) = 0;
    I_(0xc8) = 0;
    I_(0xcc) = 0;
    I_(0xdc) = 0;
    I_(0xe0) = 0;
    I_(0xe4) = 0;
    I_(0xe8) = 0;
    I_(0xec) = 0;
    I_(0xf0) = 0;
    I_(0xf4) = 0;
    I_(0xf8) = 0;
    I_(0xfc) = 0;
    I_(0x100) = 0;
    I_(0x104) = 0;
    I_(0x108) = 0;
    I_(0x10c) = 0;
    *(short*)((char*)this + 0x110) = 1;
    B_(0x112) = 0;
    B_(0x113) = 1;
    I_(0x118) = 0;
    I_(0x11c) = 0;
    I_(0x120) = 0;
    {
        char* p = (char*)New646(8);
        I_(0x118) = (int)p;
        I_(0x11c) = (int)p;
        I_(0x120) = (int)(p + 8);
        *p = 0;
    }
    I_(0x124) = 0;
    I_(0x114) = 0xa80810;
    B_(0x128) = 0;
    B_(0x129) = 0;
    I_(0x12c) = 0;
    I_(0x134) = 0;
    I_(0x138) = 0;
    I_(0x13c) = 0;
    {
        char* p = (char*)New646(8);
        I_(0x134) = (int)p;
        I_(0x138) = (int)p;
        I_(0x13c) = (int)(p + 8);
        char* c_35 = p;
        *p = 0;
    }
    I_(0x130) = 0xa80810;
    I_(0x140) = 0;
    I_(0x144) = 0;
    B_(0x148) = 0;
    B_(0x149) = 0;
    I_(0x14c) = 0;
    I_(0x150) = 0;
    I_(0x154) = 0;
    B_(0x158) = 0;
    I_(0x15c) = 0;
    B_(0x160) = 0;
    I_(0x164) = 0;
    I_(0x168) = 0;
    I_(0x16c) = 0;
    I_(0x170) = 0;
    I_(0x174) = 0;
    I_(0x178) = 0;
    I_(0x17c) = 0;
    I_(0x180) = 0;
    I_(0x184) = 0;
    I_(0x188) = 0;
    I_(0x18c) = 0;
    int a_29 = -1;
    ((Rand646*)((char*)this + 0x190))->Ctor(a_29);
    B_(0x1d8) = 0;
    B_(0x1d9) = 0;
    I_(0x1dc) = 0;
    I_(0x1e0) = 0;
    B_(0x1e4) = 0;
    I_(0x1e8) = 0;
    I_(0x1ec) = 0;
    I_(0x1f0) = 0;
    I_(0x1f4) = 0;
    I_(0x1f8) = 0;
    I_(0x1fc) = 0;
    I_(0x200) = 0;
    I_(0x204) = 0;
    I_(0x208) = 0;
    I_(0x20c) = 0;
    B_(0x210) = 0;
    I_(0x214) = 0;
    I_(0x218) = 0;
    I_(0x21c) = 0;
    I_(0x220) = 0;
    I_(0x220) = (int)New646(0x18);
    I_(0x224) = 0;
    ((Hd646*)I_(0x220))->c = 0;
    ((Hd646*)I_(0x220))->p4 = 0;
    ((Hd646*)I_(0x220))->p8 = (Hd646*)I_(0x220);
    ((Hd646*)I_(0x220))->pc = (Hd646*)I_(0x220);
    I_(0x22c) = 0;
    {
        Ln646* n = (Ln646*)New646(0xc);
        n->a = n;
        n->b = n;
        I_(0x22c) = (int)n;
    }
    I_(0x230) = 0;
    {
        Ln646* n = (Ln646*)New646(0xc);
        n->a = n;
        n->b = n;
        I_(0x230) = (int)n;
    }
    I_(0x234) = 0;
    I_(0x238) = 0;
    I_(0x23c) = 0;
    I_(0x240) = 7;
    B_(0x244) = 0;
    B_(0x245) = 0;
    I_(0x248) = 0;
    I_(0x24c) = 0;
    I_(0x250) = 0;
    I_(0x254) = 0;
    I_(0x258) = 0;
    I_(0x25c) = 0;
    I_(0x260) = 0;
    I_(0x264) = -1;
    ((Timer646*)((char*)this + 0x268))->Ctor(5);
    ((Timer646*)((char*)this + 0x280))->Ctor(5);
    Timer646* tm = (Timer646*)((char*)this + 0x2a0);
    I_(0x298) = 0;
    I_(0x29c) = 0;
    tm->Ctor(5);
    I_(0xd0) = 0;
    I_(0xd4) = 0;
    I_(0xd8) = 0;
    I_(0x1a8) = 0;
    I_(0x1c0) = 0;
    I_(0x1ac) = 0;
    I_(0x1c4) = 0;
    I_(0x1b0) = 0;
    I_(0x1c8) = 0;
    I_(0x1b4) = 0;
    I_(0x1cc) = 0;
    I_(0x1b8) = 0;
    I_(0x1d0) = 0;
    I_(0x1bc) = 0;
    I_(0x1d4) = 0;
    {
        void* mem = New2646(0x18c);
        {
            Disp646* d;
            d = mem ? ((Disp646*)mem)->Ctor(this) : 0;
            Disp646* old = (Disp646*)I_(0x20c);
            if (d != old)
            {
                if (d)
                {
                    d->AddRef();
                }
                I_(0x20c) = (int)d;
                if (old)
                {
                    old->Release();
                }
            }
        }
    }
    tm->Start();
    return this;
}
#pragma code_seg()
