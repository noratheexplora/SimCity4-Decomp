//@@block 00498160
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32;
struct SStr_498 { char* b; char* e; char* c; void assign(const char*, const char*, void*); void append(const char*, const char*, void*); void grow(u32); };
struct RZ_498 { u32 vt; SStr_498 s; };
extern bool g_init_498; extern RZ_498 g_dir_498; extern RZ_498 g_dl_498;
struct IApp_498 { V16 V16 V16 V4 V4 V4 virtual void GetDir(RZ_498*); };
extern IApp_498* g_b43c94_498;
bool DirExists_498(RZ_498*); bool MkDir_498(RZ_498*);
template<class T> __forceinline const T& Max_498(const T& a, const T& b) { return a < b ? b : a; }
#pragma code_seg(".text$00498160")
bool StaticInit_498()
{
    char a;
    if (!g_init_498) {
        g_init_498 = true;
        if (g_b43c94_498) {
            g_b43c94_498->GetDir(&g_dir_498);
            if (!DirExists_498(&g_dir_498)) MkDir_498(&g_dir_498);
            g_dl_498.s.assign(g_dir_498.s.b, g_dir_498.s.e, &a);
            g_dl_498.s.append("Downloads", "Downloads" + 9, &a);
            if (g_dl_498.s.e + 1 == g_dl_498.s.c) {
                u32 len = g_dl_498.s.e - g_dl_498.s.b;
                u32 one = 1;
                g_dl_498.s.grow((g_dl_498.s.e - g_dl_498.s.b) + Max_498(len, one));
            }
            g_dl_498.s.e[1] = 0;
            *g_dl_498.s.e = '\\';
            ++g_dl_498.s.e;
            if (!DirExists_498(&g_dl_498)) MkDir_498(&g_dl_498);
        }
    }
    return true;
}
#pragma code_seg()



