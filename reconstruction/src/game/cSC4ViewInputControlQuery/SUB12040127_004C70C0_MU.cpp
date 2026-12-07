//@@block 004C70C0
#include <string>
struct __declspec(novtable) ZIS_004C70C0_004C70C0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_004C70C0_004C70C0 : public ZIS_004C70C0_004C70C0, public std::string {
public:
    ZRS_004C70C0_004C70C0() : std::string(""), refCount(0) {}
    ZRS_004C70C0_004C70C0(const char *src);
    virtual ~ZRS_004C70C0_004C70C0() {}
    unsigned refCount;
};
#define V1 virtual void VP(vslot,__COUNTER__)();
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V4 V1 V1 V1 V1
struct G1017g_I_004C70C0 {
    virtual bool QI(unsigned long id, void* out); V1 virtual void Release();
    V4 V4 V4 V1 V1 V1 virtual void Set(ZRS_004C70C0_004C70C0* v); virtual void Get(ZRS_004C70C0_004C70C0* v);
};
bool __cdecl G1017g_SetEdit_004C70C0(int, int, ZRS_004C70C0_004C70C0*);
bool __cdecl G1017g_GetEdit_004C70C0(int, int, ZRS_004C70C0_004C70C0*, bool*);
bool __cdecl operator!=(const ZRS_004C70C0_004C70C0&, const ZRS_004C70C0_004C70C0&);
#pragma code_seg(".text$004C70C0")
bool __cdecl G1017g_Sync_004C70C0(int a1, int a2, bool toCtl, G1017g_I_004C70C0* obj)
{
    ZRS_004C70C0_004C70C0 v;
    bool r;
    {
        G1017g_I_004C70C0* p;
        if (obj && obj->QI(0x87dda3a9, &p))
        {
            p->Get(&v);
            p->Release();
        }
        if (toCtl)
        {
            r = G1017g_SetEdit_004C70C0(a1, a2, &v);
            return r;
        }
        else
        {
            ZRS_004C70C0_004C70C0 cur("");
            {
                bool ch;
                r = G1017g_GetEdit_004C70C0(a1, a2, &cur, &ch);
            }
            if (r && v != cur && obj->QI(0x87dda3a9, &p))
            {
                p->Set(&cur);
                p->Release();
            }
        }
    }
    return r;
}
// submitted: wave23-a; model claude-opus-5-5
