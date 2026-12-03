//@@block 0047F200
typedef unsigned int u32;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" int __cdecl memcmp(const void *, const void *, unsigned int);
#pragma intrinsic(memcmp)
void *__cdecl StrAlloc833(u32 n);   // 0x0090CF54
void __cdecl StrFree833(void *p);   // 0x0090CF63
extern void *RZStrVt833[];          // 0x00A80810
struct cRZString833 {
    void *vt; char *s, *f, *e; int x;
    __forceinline cRZString833() { s = 0; f = 0; e = 0; char *p = (char *)StrAlloc833(8); s = p; f = p; e = p + 8; *p = 0; vt = RZStrVt833; x = 0; }
    __forceinline ~cRZString833() { vt = RZStrVt833; if (s) StrFree833(s); }
    void MakeLower();   // 0x0090EAC5
};
struct cRZStr2_833 : cRZString833 { cRZStr2_833(); };   // 0x00578390
struct IUnk833 { virtual bool QI(u32 id, void **out); virtual void AddRef(); virtual void Release(); };
struct IEx833 : IUnk833 {
    V4 V1 virtual void GetPath(cRZString833 *p);                       // slot 8
    V4 V4 V1 V1 virtual bool GetInfo(cRZString833 *a, cRZString833 *b, void *c);   // slot 19
};
struct IMgr833 { V16 V16 V4 virtual u32 GetAll(IUnk833 **arr, u32 *n); };   // slot 36
struct Dir833 { char pad[0x14]; void Set(cRZString833 *p); };   // 0x00424380
struct Info833 { u32 m0; char m4[8]; u32 mC; Dir833 m10; IUnk833 *m24; IEx833 *m28; };
extern IMgr833 *gMgr833;   // 0x00B43CA8
bool __cdecl GetPathDirectory833(cRZString833 *p, cRZString833 *out);   // 0x0091A847
bool __cdecl DoesDirectoryExist833(cRZString833 *p);   // 0x0091B6CA
void *__cdecl NewArr833(u32 n);   // 0x005E55E0
void __cdecl DelArr833(void *p);   // 0x005E5620
void __cdecl Splitpath833(cRZString833 *p, void *a, void *b, cRZString833 *c, cRZString833 *d);   // 0x009194A0
#pragma code_seg(".text$0047F200")
bool __cdecl GetIdentityInfo833(cRZString833 *path, Info833 *out)
{
    bool found = false;
    cRZString833 dir;
    GetPathDirectory833(path, &dir);
    if (DoesDirectoryExist833(&dir)) {
        IMgr833 *m = gMgr833;
        if (m) {
            u32 n = 0;
            n = m->GetAll(0, &n);
            IUnk833 **arr = (IUnk833 **)NewArr833(n * 4);
            m->GetAll(arr, &n);
            dir.MakeLower();
            for (u32 i = 0; i < n; i++) {
                IUnk833 *e = arr[i];
                if (!found) {
                    IEx833 *ex;
                    if (e->QI(0x856c8cf7, (void **)&ex)) {
                        cRZString833 p2;
                        ex->GetPath(&p2);
                        p2.MakeLower();
                        if ((u32)(dir.f - dir.s) == (u32)(p2.f - p2.s) && memcmp(dir.s, p2.s, dir.f - dir.s) == 0) {
                            cRZStr2_833 b;
                            cRZStr2_833 a;
                            Splitpath833(path, 0, 0, &b, &a);
                            if (ex->GetInfo(&b, &a, out->m4)) {
                                out->m10.Set(path);
                                out->m0 = out->mC;
                                out->m24 = e;
                                e->AddRef();
                                out->m28 = ex;
                                ex->AddRef();
                                found = true;
                            }
                        }
                        ex->Release();
                    }
                }
                e->Release();
            }
            DelArr833(arr);
        }
    }
    return found;
}
#pragma code_seg()


