//@@block 00646710
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
extern void* DAT_00a80810_00646710[];
void* FUN_0090cf54_00646710(uint);
void FUN_0090cf63_00646710(void*);
struct Str_00646710 {
    void** volatile v; char* b; char* e; char* c; int f;
    __forceinline Str_00646710() { b = 0; e = 0; c = 0; char* p = (char*)FUN_0090cf54_00646710(8); b = p; e = p; c = p + 8; *p = 0; v = DAT_00a80810_00646710; f = 0; }
    __forceinline ~Str_00646710() { char* p = b; v = DAT_00a80810_00646710; if (p) FUN_0090cf63_00646710(p); }
};
struct Sb_00646710 { void FUN_00408a70(char*, char*, char*); };
struct W14_00646710 { V4 V4 V4 V1 V1 V1 virtual void f15(Str_00646710*); V4 virtual uint f20(); V1 V1 V1 virtual void f24(int); };
struct W1C_00646710 { V16 V16 V4 V4 virtual void f40(uint, int, int, void*, int); V1 V1 virtual void f43(uint); virtual void f44(int); };
struct G6_00646710 { V4 V1 V1 virtual __int64 f6(); };
struct R74_00646710 { V64 V4 V4 V1 V1 virtual void f74(Str_00646710*); };
struct Q34_00646710 { V16 V16 V1 V1 virtual R74_00646710* f34(int); };
struct P3_00646710 { V1 V1 V1 virtual Q34_00646710* f3(); };
extern G6_00646710* DAT_00b43d64_00646710;
char FUN_00454bb0_00646710(void*, Str_00646710*);
void FUN_005f9ab0_00646710(unsigned __int64 v, Str_00646710*);
struct UI_00646710 {
    char _0[0x14]; W14_00646710* m14; int _18; W1C_00646710* m1c; char _20[0x30]; char m50[0xE0]; P3_00646710* m130;
    char FUN_00645640_00646710(int);
    char UpdatePreview();
};
#pragma code_seg(".text$00646710")
char UI_00646710::UpdatePreview()
{
    char ok = FUN_00645640_00646710(1);
    {
        Str_00646710 s;
        {
            R74_00646710 *r;
            m14->f15(&s);
            if (!(!(FUN_00454bb0_00646710(m50, &s))))
            {
                if (&s.b != (char**)(m50 + 4))
                {
                    ((Sb_00646710*)(m50 + 4))->FUN_00408a70(s.b, s.e, &ok);
                }
                m1c->f40(0xe9c87f80, 0, 0, m50, 1);
            }
            Str_00646710 s2;
            if (ok)
            {
                uint cost = m14->f20();
                m1c->f43(cost);
                __int64 funds = DAT_00b43d64_00646710->f6();
                if (funds < (__int64)(unsigned __int64)cost)
                {
                    ok = 0;
                }
                FUN_005f9ab0_00646710(cost, &s2);
            }
            else
            {
                m1c->f44(0);
                m14->f24(0);
            }
            if (m130)
            {
                P3_00646710* p = m130;
                r = p->f3()->f34(0x3003);
                if (r)
                {
                    r->f74(&s2);
                }
            }
        }
    }
    return ok;
}
#pragma code_seg()
