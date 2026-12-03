//@@block 0080A7C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct PC { int a, b; };
struct Buf { V4 V1 V1 virtual bool Lock(int); virtual void Unlock(int); V1 virtual int W(); virtual int H(); V4 virtual PC* GetPC(void*); V1 virtual int Bpp(); V16 virtual int Data(); virtual int Pitch(); };
struct Src { int data; int pc[2]; };
struct TD { int a, b, w, h, stride; int f1, f2; Src* src; };
struct Fac { V4 virtual bool Create(TD*, void*); };
struct Com { V4 V1 virtual bool GetSvc(unsigned, unsigned, Fac**); };
struct SSP { Fac* p; void Dtor(); };
extern "C" Com* FUN_008793ec();
extern "C" char FUN_0080a720(int, int, int*, int*);
#pragma code_seg(".text$0080A7C0")
bool CreateTextureFromBuffer(Buf* b, void* out, int* r)
{
    bool ok = false;
    SSP f;
    f.p = 0;
    Com* c = FUN_008793ec();
    if (c)
    {
        c->GetSvc(0x1ac0e11a, 0xfac0e219, &f.p);
    }
    if (0 != out && b != 0 && b->Lock(0x8040))
    {
        int data = b->Data();
        int w = b->W();
        int h = b->H();
        int pitch = b->Pitch();
        Src s;
        s.data = b->Bpp();
        s.pc[0] = pitch / s.data;
        if (r != 0)
        {
            w = r[2] - r[0];
            h = r[3] - r[1];
            data = r[0] * s.data + data + r[1] * pitch;
        }
        TD d;
        d.a = 1;
        d.b = 1;
        d.stride = s.pc[0];
        s.data = data;
        d.w = w;
        d.h = h;
        PC* pc = b->GetPC(s.pc);
        FUN_0080a720(pc->a, pc->b, &d.f1, &d.f2);
        d.src = &s;
        ok = f.p->Create(&d, out);
        b->Unlock(0x8040);
    }
    f.Dtor();
    return ok;
}
#pragma code_seg()




