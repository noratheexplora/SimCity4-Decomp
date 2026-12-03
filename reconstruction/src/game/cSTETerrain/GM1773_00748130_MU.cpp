//@@block 00748130
#include <string.h>
#pragma intrinsic(strlen)
extern "C" void FUN_0090cf63_00748130(void *);
struct Sub_748_00748130 { char *s, *f, *e; void Range_00407FA0(const char *a, const char *b, const char &t); };
struct Str_748_00748130 { unsigned vptr; Sub_748_00748130 st; unsigned ref; };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Cfg_748_00748130 { char name[0x200]; int f200; int f204; };
struct IO50_00748130 { V16 V4 virtual int s20(); };
struct IC94_00748130 { V16 V16 V1 V1 V1 virtual IO50_00748130 *s35(); V1 V1 V1 virtual Cfg_748_00748130 *s39(); };
struct Cell_748_00748130 { float h; char pad[0x20]; };
struct SW_00748130 { void FUN_0073d180(void *); };
extern IC94_00748130 *DAT_00b43c94_00748130;
extern float DAT_00b0d5e4_00748130;
extern float DAT_00b0d5e8_00748130;
struct TR_00748130 {
    V64 V16 V8 V1 virtual void s89_00748130(int, int, int); V4 V1 virtual void s95_00748130(int);
    char pad4[0x24 - 4]; SW_00748130 *m24; char pad28[0x40 - 0x28]; char f40[0x5c - 0x40];
    unsigned n5c; char pad60[0x68 - 0x60]; bool b68; char pad69[3]; Cell_748_00748130 *cells; float f70, f74;
    bool Create();
    char FUN_00740d60_00748130(int);
    char FUN_00742860_00748130(Str_748_00748130 *);
    void FUN_007429a0_00748130();
    void FUN_00747b20_00748130(int, bool);
    void FUN_00740f70_00748130();
};
#pragma code_seg(".text$00748130")
bool TR_00748130::Create()
{
    Cfg_748_00748130 *cfg = DAT_00b43c94_00748130->s39();
    Str_748_00748130 s;
    s.st.s = 0;
    s.st.f = 0;
    s.st.e = 0;
    char tag;
    s.st.Range_00407FA0(cfg->name, cfg->name + strlen(cfg->name), tag);
    s.vptr = 0xa80810;
    s.ref = 0;
    if (cfg->f204)
    {
        s95_00748130(cfg->f204);
        m24->FUN_0073d180(f40);
    }
    else if (s.st.s == s.st.f && !cfg->f200)
    {
        float h = DAT_00b0d5e4_00748130;
        IO50_00748130 *o = DAT_00b43c94_00748130->s35();
        if (o)
            h = (float)o->s20() * DAT_00b0d5e8_00748130;
        for (unsigned i = 0; i < n5c; ++i)
            cells[i].h = h;
        f70 = h;
        f74 = h;
        m24->FUN_0073d180(f40);
    }
    else
    {
        bool flag = false;
        if (cfg->f200)
        {
            FUN_00740d60_00748130(cfg->f200);
            flag = true;
        }
        else
            FUN_00742860_00748130(&s);
        FUN_007429a0_00748130();
        m24->FUN_0073d180(f40);
        FUN_00747b20_00748130(0, flag);
        m24->FUN_0073d180(f40);
        s89_00748130(0, 0, 0);
        FUN_00740f70_00748130();
    }
    b68 = true;
    s.vptr = 0xa80810;
    if (s.st.s)
        FUN_0090cf63_00748130(s.st.s);
    return true;
}
#pragma code_seg()
