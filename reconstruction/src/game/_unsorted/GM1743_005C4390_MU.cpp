//@@block 005C4390
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" __declspec(dllimport) int __stdcall ShowCursor_005C4390(int);
struct Q5C_005C4390 { V16 V4 V1 virtual void S54(int); };
struct Ref5C_005C4390 { Q5C_005C4390* p; void Init(); void Dtor(); };
struct M5C_005C4390 { V4 V1 virtual bool Q14(unsigned, unsigned, Q5C_005C4390**); };
M5C_005C4390* FUN_008793ec_005C4390();
struct D5C_005C4390 { V16 V4 V4 V4 V1 V1 virtual void S78(int, int); };
struct G5C_005C4390 { char pad[0x20]; D5C_005C4390* dev; char pad2[0x1c]; int cnt; void F(bool mode, bool a, bool b); };
#pragma code_seg(".text$005C4390")
void G5C_005C4390::F(bool mode, bool a, bool b)
{
    if (!a && !b)
    {
        return;
    }
    if (mode)
    {
        if (++cnt != 1)
        {
            return;
        }
        long f = 0;
        D5C_005C4390* c_79 = dev;
        if (a)
        {
            f = 1;
        }
        if (b)
        {
            f |= 2;
        }
        c_79->S78(f, 1);
        Ref5C_005C4390 ref;
        ref.p = 0;
        M5C_005C4390* m = FUN_008793ec_005C4390();
        if (m)
        {
            m->Q14(0xc416025c, 0xc47b747c, &ref.p);
        }
        if (ref.p)
        {
            ref.p->S54(1);
            ShowCursor_005C4390(0);
        }
        ref.Dtor();
    }
    else
    {
        if (cnt <= 0)
        {
            return;
        }
        if (--cnt != 0)
        {
            return;
        }
        long f = 0;
        D5C_005C4390* d = dev;
        if (a)
        {
            f = 1;
        }
        if (b)
        {
            f |= 2;
        }
        d->S78(f, 0);
        Ref5C_005C4390 ref;
        ref.Init();
        if (ref.p)
        {
            ref.p->S54(0);
            ShowCursor_005C4390(1);
        }
        ref.Dtor();
    }
}
#pragma code_seg()
