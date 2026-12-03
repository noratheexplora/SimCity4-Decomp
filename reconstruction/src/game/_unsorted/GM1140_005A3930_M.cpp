//@@block 005A3930
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#pragma intrinsic(memcmp)
extern "C" int memcmp(const void*,const void*,unsigned);
struct ArgV { char s[20]; };
struct Args { ArgV* b; };
struct PErr { char s[0x1c]; };
struct Desc { V4 virtual void AddRef(); virtual void Release(); int p4[2]; int mc; char m10; char p11[3]; float m14; };
struct DescRaw { Desc* Ctor(); };
struct Parser { char p[0x430]; void Add(Args*,Desc*,int); };
extern unsigned* DAT_00b22d2c;
extern char DAT_00a80bf0[];
extern char DAT_00b024f4[];
extern "C" void FUN_0067a250(PErr*,const char*,...);
extern "C" __declspec(noreturn) void __stdcall FUN_009ef84f(void*,void*);
extern "C" void FUN_0067a660(unsigned**,Args*,int);
extern "C" void* FUN_005e55e0(unsigned);
extern "C" char FUN_0067a7d0(unsigned**,Args*,const char*,int);
extern "C" float FUN_0067bba0(ArgV*);
extern "C" int FUN_0067bc00(ArgV*);
#pragma code_seg(".text$005A3930")
void __stdcall FUN_005a3930(Args* a, Parser* ps)
{
    PErr err;
    Desc* d;
    void* mem;
    long v;
    Parser* c_40 = ps;
    int* s = ((char*)c_40 + 0x430) ? (int*)((char*)c_40 + 0x434) : 0;
    char* sb = (char*)s[0];
    if ((unsigned)(s[1] - s[0]) == 0 && memcmp(sb, DAT_00a80bf0, s[1] - s[0]) == 0)
    {
        FUN_0067a250(&err, "Not in effects block");
        FUN_009ef84f(&err, DAT_00b024f4);
    }
    FUN_0067a660(&DAT_00b22d2c, a, 0);
    mem = FUN_005e55e0(0x18);
    d = mem ? ((DescRaw*)mem)->Ctor() : 0;
    if (d)
    {
        d->AddRef();
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, a, "slave", 0))
    {
        d->mc |= 8;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, a, "target", 0))
    {
        d->mc |= 4;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, a, "attachRadius", 1))
    {
        ArgV* c_41 = a->b;
        d->m14 = FUN_0067bba0(&(c_41)[*DAT_00b22d2c]);
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, a, "zoom", 1))
    {
        ArgV* a_27 = &a->b[*DAT_00b22d2c];
        v = FUN_0067bc00(a_27);
        if (v < 1 || v > 5)
        {
            goto bad1;
        }
        d->m10 = (char)v - 1;
        d->mc |= 1;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, a, "rotation", 1))
    {
        ArgV* a_34 = &a->b[*DAT_00b22d2c];
        v = FUN_0067bc00(a_34);
        if (v < 0 || v > 3)
        {
            goto bad2;
        }
        d->m10 = (char)v;
        d->mc |= 2;
    }
    ps->Add(a, d, 1);
    if (d)
    {
        d->Release();
    }
    return;
    bad1:
    FUN_0067a250(&err, "argument out of range: expecting [%d..%d], got %d", 1, 5, v);
    FUN_009ef84f(&err, DAT_00b024f4);
    bad2:
    FUN_0067a250(&err, "argument out of range: expecting [%d..%d], got %d", 0, 3, v);
    FUN_009ef84f(&err, DAT_00b024f4);
}
#pragma code_seg()







