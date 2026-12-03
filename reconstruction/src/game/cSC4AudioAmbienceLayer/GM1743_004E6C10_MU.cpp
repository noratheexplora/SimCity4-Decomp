#include <hash_map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct Flt990_004E6C10 { V1 virtual void AddRef(); virtual int Release(); V1 virtual void f4(); };
typedef std::hash_map<unsigned long, Flt990_004E6C10*> HM990_004E6C10;
extern HM990_004E6C10 g_filters990_004E6C10;
void* __cdecl FUN_0090cf54_004E6C10(unsigned n);
void __cdecl FUN_0090cf63_004E6C10(void* p);
template <class T> struct AP990_004E6C10 { T *c; AP990_004E6C10(T *x) : c(x) {} };
struct SB990_004E6C10 { char *b, *e; AP990_004E6C10<char> c; SB990_004E6C10() : b(0), e(0), c(0) {} ~SB990_004E6C10() { if (b) FUN_0090cf63_004E6C10(b); } };
struct SS990_004E6C10 : SB990_004E6C10 { SS990_004E6C10() { b = (char *)FUN_0090cf54_004E6C10(8); e = b; c.c = b + 8; *e = 0; } };
struct Str990_004E6C10 { void *vt; SS990_004E6C10 s; int x;
    Str990_004E6C10() { vt = (void *)0xa80810; x = 0; }
    ~Str990_004E6C10() { vt = (void *)0xa80810; } };
unsigned char __cdecl Sprintf990_004E6C10(Str990_004E6C10*, const char*, ...);
#pragma code_seg(".text$004E6C10")
void StaticRemoveAllFilters990_004E6C10()
{
    for (HM990_004E6C10::iterator it = g_filters990_004E6C10.begin(); it != g_filters990_004E6C10.end(); ++it)
    {
        Flt990_004E6C10* f = (*it).second;
        if (f)
            f->AddRef();
        f->f4();
        if (f->Release() == 0)
        {
            Str990_004E6C10 s;
            Sprintf990_004E6C10(&s, "Error: cSC4AudioAmbienceLayer::_StaticRemoveAllFilters : Failed to release filter (%08x)\n", (*it).first);
        }
        f->Release();
    }
    g_filters990_004E6C10.clear();
}
#pragma code_seg()
