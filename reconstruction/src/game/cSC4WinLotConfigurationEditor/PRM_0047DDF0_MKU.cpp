//@@block 0047DDF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
extern void* PTR_FUN_00a80810_0047DDF0[];
void* FUN_0090cf54_0047DDF0(uint);
void FUN_0090cf63_0047DDF0(void*);
int FUN_0090f574_0047DDF0(struct Str_0047DDF0*, const char*, ...);
uint FUN_0090fe93_0047DDF0(const char*);
template <class T> struct W_prmw_0047DDF0 { T v; W_prmw_0047DDF0() {} W_prmw_0047DDF0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0047DDF0 &operator=(T x) { v = x; return *this; } };
struct Str_0047DDF0 {
    void** vt; char* b; char* e; char* c; int x;
    Str_0047DDF0* FUN_00408480(const char*);
    Str_0047DDF0* FUN_00578390();
    void FUN_00414250();
};
__forceinline void StrDtor_0047DDF0(Str_0047DDF0& s) {
    s.vt = PTR_FUN_00a80810_0047DDF0;
    if (s.b) FUN_0090cf63_0047DDF0(s.b);
}
struct Child_0047DDF0 { V1 V1 virtual void Release(); V16 V16 V4 V4 V1 V1 virtual void GetText(Str_0047DDF0*); V1 V1 virtual void SetText(Str_0047DDF0*, int); };
struct Win { V1 V1 virtual void Release(); V1 V1 virtual void s5(); V16 V4 V4 V4 V1 V1 virtual char GetChild(uint, uint, Child_0047DDF0**); V16 V16 V4 V1 virtual void SetCaption(Str_0047DDF0*); };
struct WM_0047DDF0 { V4 V1 V1 virtual void s6(Win*); V1 V1 V1 virtual void s10(Win*, int); };
extern WM_0047DDF0* DAT_00b43ce0_0047DDF0;
extern void* DAT_00b43dc8_0047DDF0;
struct Key { uint a; uint b; uint c; };
Win* FUN_005f9390_0047DDF0(Key*, void*, uint);
struct Range { char p[0x30]; float hi; float lo; };
struct Ed_0047DDF0;
struct M4_0047DDF0 { V16 V16 V4 V1 virtual void s37(Ed_0047DDF0*); V1 V1 V1 virtual int s41(Win*); };
struct Ed_0047DDF0 {
    V64 V64 V16 V4 V4 V4 V1 V1 V1 virtual void Refresh_0047DDF0();
    M4_0047DDF0* m4; char p0[0x190 - 8]; Range* range; char p1[0x1e0 - 0x194]; W_prmw_0047DDF0<int> slope;
    int FUN_0047d610_0047DDF0(Str_0047DDF0*, int);
    void FUN_0047bba0_0047DDF0();
    void FUN_0047ddf0();
};
#pragma code_seg(".text$0047DDF0")
void Ed_0047DDF0::FUN_0047ddf0()
{
    Key key;
    Child_0047DDF0* ch;
    Str_0047DDF0 s;
    key.a = 0;
    key.b = 0x96a006b0;
    key.c = 0xe9263d4c;
    void* c_19 = DAT_00b43dc8_0047DDF0;
    Win* w = FUN_005f9390_0047DDF0(&key, c_19, 0xc9264be2);
    if (w)
    {
        if (w->GetChild(0x89264d48, 0x231a1c57, &ch))
        {
            s.b = 0;
            s.e = 0;
            s.c = 0;
            char* p = (char*)FUN_0090cf54_0047DDF0(8);
            s.b = p;
            s.e = p;
            s.c = p + 8;
            *p = 0;
            s.vt = PTR_FUN_00a80810_0047DDF0;
            s.x = 0;
            FUN_0090f574_0047DDF0(&s, "%d", slope);
            ch->SetText(&s, 0);
            ch->Release();
            StrDtor_0047DDF0(s);
        }
        w->SetCaption(s.FUN_00408480("Set Slope of Displayed Lot"));
        StrDtor_0047DDF0(s);
        DAT_00b43ce0_0047DDF0->s10(w, 1);
        int r = m4->s41(w);
        DAT_00b43ce0_0047DDF0->s6(w);
        m4->s37(this);
        if (r == 0x42b7c356 && w->GetChild(0x89264d48, 0x231a1c57, &ch))
        {
            s.FUN_00578390();
            ch->GetText(&s);
            uint v = FUN_0090fe93_0047DDF0(s.b);
            Range* rg = range;
            if (!(!(v > range->hi)) || v < rg->lo)
            {
                Str_0047DDF0 t;
                FUN_0047d610_0047DDF0(t.FUN_00408480("Slope is outside min/max values for this lot"), 0);
                StrDtor_0047DDF0(t);
            }
            else
            {
                if (v > 0x50)
                {
                    Str_0047DDF0 t;
                    FUN_0047d610_0047DDF0(t.FUN_00408480("Slope limited to 80 degrees"), 0);
                    t.FUN_00414250();
                }
                else
                {
                    slope = v;
                    FUN_0047bba0_0047DDF0();
                    Refresh_0047DDF0();
                }
            }
            ch->Release();
            StrDtor_0047DDF0(s);
        }
        w->s5();
        w->Release();
    }
}
#pragma code_seg()
