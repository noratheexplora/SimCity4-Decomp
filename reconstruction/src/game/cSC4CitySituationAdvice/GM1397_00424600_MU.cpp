//@@block 00424600
#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void *__cdecl FNew_00424600(unsigned);
extern "C" void __cdecl FFree_00424600(void *);
extern "C" int __cdecl atexit(void(__cdecl *)(void));
struct FalseT_00424600 {};
struct SStr_00424600 { char *b, *e, *c; void Assign(const char *, const char *, const FalseT_00424600 &); };
struct SLStr_00424600 { void *vt; std::string s; char rest[0x10]; void Ctor(); void FromScriptText(const char *, unsigned); bool Load(int, int); void ChangeDir(void *); bool ConvertTokens(int, int); };
struct RZStr_00424600 { void *vt; char *p; char rest[0xc]; void Ctor(); unsigned Len(); const char *Data(); };
struct ILua_00424600 { V4 V1 V1 virtual int GetTop(); virtual void SetTop(int); V16 V16 V1 V1 V1 virtual void Push43(int); };
extern unsigned g_b20ddc_00424600;
extern SLStr_00424600 g_b20dbc_00424600;
extern ILua_00424600 *g_b43ce8_00424600;
extern char VT_00a812f8_00424600_00424600;
extern char VT_00a80810_00424600_00424600;
void __cdecl SLStrDtor_00424600();
bool __cdecl ReadTableField_00424600(ILua_00424600 *, int, RZStr_00424600 *, int);
struct AdvS_00424600 { char p[0x198]; int f198; SLStr_00424600 *ReadStringFromTable(int); };
#pragma code_seg(".text$00424600")
SLStr_00424600 *AdvS_00424600::ReadStringFromTable(int key)
{
    if (!(g_b20ddc_00424600 & 1))
    {
        g_b20ddc_00424600 |= 1;
        g_b20dbc_00424600.Ctor();
        g_b20dbc_00424600.vt = &VT_00a812f8_00424600_00424600;
        atexit(SLStrDtor_00424600);
    }
    g_b20dbc_00424600.s = std::string();
    if (f198 != -2)
    {
        ILua_00424600 *L = g_b43ce8_00424600;
        if (L)
        {
            int top = L->GetTop();
            L->Push43(f198);
            int t2 = L->GetTop();
            if (t2 != top)
            {
                RZStr_00424600 str;
                str.Ctor();
                ReadTableField_00424600(L, key, &str, t2);
                g_b20dbc_00424600.FromScriptText(str.Data(), str.Len());
                if (!g_b20dbc_00424600.Load(1, 1))
                {
                    g_b20dbc_00424600.ChangeDir(&str);
                    g_b20dbc_00424600.ConvertTokens(0, 1);
                }
                str.vt = &VT_00a80810_00424600_00424600;
                if (str.p)
                    FFree_00424600(str.p);
            }
            L->SetTop(top);
        }
    }
    return &g_b20dbc_00424600;
}
#pragma code_seg()





