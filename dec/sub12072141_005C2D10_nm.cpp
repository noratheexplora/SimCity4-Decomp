//@@block 005C2D10
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" __declspec(dllimport) long __stdcall RegOpenKeyExA(void*, const char*, unsigned long, unsigned long, void**);
extern "C" __declspec(dllimport) long __stdcall RegQueryValueExA(void*, const char*, unsigned long*, unsigned long*, unsigned char*, unsigned long*);
extern "C" __declspec(dllimport) long __stdcall RegCloseKey(void*);
struct N14S { char* b; char* e; char* cap; bool CtorRange(const char* b, const char* e, char* d); void CtorSub(const N14S* s, int pos, int n, char* d); };
struct N14Rz {
    void* vt; N14S s; int m10;
    void CopySub(N14Rz* o, int pos, int n);
    void CtorC(const char* p);
    void Assign(N14Rz* o);
    void Dtor();
};
struct N14Name { V4 V1 virtual const char* Str(); };
extern void* g_a80810[];
extern char g_a80bf0[];
void* N14_NewArr(unsigned n);
void N14_DelArr(void* p);
void N14_Free(void* p);
#pragma code_seg(".text$005C2D10")
N14Rz* __stdcall N14_Read(N14Rz* ret, void* root, N14Name* path)
{
    N14Rz r;
    char d;
    r.s.b = 0;
    void* c_17 = *(void* *)&g_a80810;
    r.s.e = 0;
    r.s.cap = 0;
    r.s.CtorRange(g_a80bf0, g_a80bf0, &d);
    r.m10 = 0;
    r.vt = c_17;
    void* key = 0;
    unsigned char* buf = 0;
    try {
        long st = RegOpenKeyExA(root, path->Str(), 0, 0x20019, &key);
        if (st == 0) {
            unsigned long size;
            st = RegQueryValueExA(key, 0, 0, 0, 0, &size);
            if (st == 0) {
                unsigned char* p = (unsigned char*)N14_NewArr(size);
                buf = p;
                if (p == 0) {
                    ret->CopySub(&r, 0, -1);
                    r.Dtor();
                    return ret;
                }
                unsigned long type;
                st = RegQueryValueExA(key, 0, 0, &type, p, &size);
                if (st == 0) {
                    N14Rz t;
                    t.CtorC((const char*)p);
                    r.Assign(&t);
                    t.Dtor();
                }
                N14_DelArr(p);
                buf = 0;
            }
            RegCloseKey(key);
            key = 0;
        }
    } catch (...) {
    }
    char d2;
    ret->s.CtorSub(&r.s, 0, -1, &d2);
    ret->m10 = 0;
    ret->vt = c_17;
    ret = (N14Rz*)(*(N14Rz* *)&ret);
    if (r.s.b)
    {
        N14_Free(r.s.b);
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 005C2D10
// cleaner: volatile removed (automatic)
