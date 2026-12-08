//@@block 007CD000
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define AT(T,o) (*(T*)((char*)this+(o)))
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct V2 { float x, y; };
struct Msg { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(unsigned); V4 V1 V1 virtual void SetP(void*); V4 virtual void SetQ(void*); };
struct Svc { V1 V1 V1 virtual void Post(Msg*); };
struct Fac { V4 V1 virtual void Get(unsigned, unsigned, Svc**); };
struct SvcP { Svc* p; void FUN_004495c0(); };
struct VU { char pad; void FUN_007f83f0(void*); };
extern VU* DAT_00b43dd8;
extern int DAT_00b4e268;
Fac* __cdecl FUN_008793ec();
void* __cdecl FUN_009133da(unsigned);
struct MsgRaw { Msg* FUN_009134d6(); };
char __fastcall FUN_007cba90(void*, void*);
struct T {
    void FUN_007cbce0(void*, V2*);
    void FUN_007cc650(V2*, V2*, V2*);
    void FUN_007cbd70(V2*, void*);
    void FUN_007cc290();
    void FUN_007ccc60();
    void Run();
};
#define Z(f) (*(int*)&(f))
#pragma code_seg(".text$007CD000")
void T::Run()
{
    V2 C;
    V2 B;
    V2 A;
    Msg* m;
    Z(A.x) = 0;
    Z(A.y) = 0;
    FUN_007cbce0((char*)this + 0x1c, &A);
    int* pos = (int*)((char*)this + 0x44);
    Z(B.x) = 0;
    Z(B.y) = 0;
    V2 B_s1;
    Z(C.x) = 0;
    FUN_007cbce0(pos, &B_s1);
    V2 C_s1;
    FUN_007cc650(&A, &B_s1, &C_s1);
    if (((float)fabs(C_s1.x - B_s1.x) < 0.0001f) && ((float)fabs(C_s1.y - B_s1.y) < 0.0001f))
    {
        return;
    }
    Z(C_s1.y) = 0;
    FUN_007cbd70(&C_s1, pos);
    if (AT(int, 0xc) != 0)
    {
        FUN_007cc290();
        if (DAT_00b43dd8 != 0)
        {
            DAT_00b43dd8->FUN_007f83f0(this);
            if (AT(int, 0x14c) == AT(int, 0x150))
            {
                FUN_007ccc60();
            }
        }
        SvcP svc;
        svc.p = 0;
        Fac* f = FUN_008793ec();
        if (f != 0)
        {
            f->Get(0x4fa845b, 0x652294c7, &svc.p);
        }
        void* raw = FUN_009133da(0x2c);
        if (raw == 0)
        {
            goto fail;
        }
        m = ((MsgRaw*)raw)->FUN_009134d6();
        m->SetP(this);
        m->SetType(0x4a9f2ffe);
        if (m)
        {
            m->AddRef();
        }
        svc.p->Post(m);
        cont:
        m->SetType(0xa6b79611);
        Msg* c_309 = m;
        c_309->SetP((char*)this + 0x100);
        c_309->SetQ((char*)this + 0x110);
        svc.p->Post(c_309);
        c_309->SetType(0xa6b79612);
        svc.p->Post(c_309);
        c_309->Release();
        svc.FUN_004495c0();
    }
    return;
    {
        volatile int R[3];
        R[1] = DAT_00b4e268;
        R[2] = DAT_00b4e268;
        R[0] = DAT_00b4e268;
        {
            void* a_3 = (char*)this + 0x5c;
            if (FUN_007cba90(a_3, pos))
            {
                pos[0] = R[0];
                pos[1] = R[1];
                pos[2] = R[2];
                AT(int, 0x50) = 0;
                AT(int, 0x54) = 0;
                AT(int, 0x58) = 0;
            }
        }
    }
    fail:
    m = 0;
    goto cont;
}
#pragma code_seg()




