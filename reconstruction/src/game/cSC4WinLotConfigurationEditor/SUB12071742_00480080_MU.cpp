#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Q17Key_00480080 { int t, g, i; Q17Key_00480080() { t = 0; g = 0; i = 0; } };
struct Q17Holder_00480080 { int p; std::string name; int q; Q17Holder_00480080(const char* c) : name(c) {} Q17Holder_00480080& operator=(const Q17Holder_00480080& o) { name = o.name; return *this; } };
struct Q17Unk_00480080 { virtual bool QI(unsigned long, void**); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct Q17Cfg_00480080 { V16 V4 V4 V4 virtual bool GetKey(unsigned long, Q17Key_00480080*); };
struct Q17RM_00480080 { V1 V1 V1 virtual bool GetResource(const Q17Key_00480080&, unsigned long, void**, int, int); };
extern Q17RM_00480080* DAT_00b43ca8_00480080;
bool __cdecl GetPropertyValue_00480080(Q17Unk_00480080*, unsigned long, Q17Holder_00480080*);
struct Q17Ed_00480080 { void GetRetainingWallName(unsigned long id, Q17Holder_00480080* out, Q17Cfg_00480080* cfg); };
#pragma code_seg(".text$00480080")
void Q17Ed_00480080::GetRetainingWallName(unsigned long id, Q17Holder_00480080* out, Q17Cfg_00480080* cfg)
{
    Q17Key_00480080 key;
    *out = Q17Holder_00480080("unknown");
    if (cfg->GetKey(id, &key) && DAT_00b43ca8_00480080)
    {
        Q17Unk_00480080 *ex;
        if (DAT_00b43ca8_00480080->GetResource(key, 0xa52160f5, (void**)&ex, 0, 0))
        {
            Q17Unk_00480080* ph;
            if (ex->QI(0x25216283, (void**)&ph))
            {
                GetPropertyValue_00480080(ph, 0x20, out);
                ph->Release();
            }
            ex->Release();
        }
    }
}
#pragma code_seg()
// submitted: f6-a; model claude-fable-5-2
