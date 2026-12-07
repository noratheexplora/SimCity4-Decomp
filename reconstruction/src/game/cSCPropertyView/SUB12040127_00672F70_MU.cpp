//@@block 00672F70
#include <map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V836h_00672F70 { V16 V16 V16 V4 V1 V1 V1 virtual void MDC(int, int, int, int); V4 V4 V4 V1 V1 virtual void M118(); };
struct Ed836h_00672F70 { virtual void v0_00672F70(); virtual void AddRef(); virtual void Release(); virtual V836h_00672F70 *M0C(); };
template <class T> struct Ref836h_00672F70 {
    T* p;
    Ref836h_00672F70() : p(0) {}
    ~Ref836h_00672F70() { if (p) p->Release(); }
    Ref836h_00672F70& operator=(T* o)
    {
        T* old = p;
        if (o != old) {
            if (o) o->AddRef();

            p = o;
            if (old) old->Release();
        }
        return *this;
    }
};
struct Info836h_00672F70 { int a, b, c; unsigned mask; };
typedef std::map<unsigned, Info836h_00672F70> InfoMap836h_00672F70;
extern InfoMap836h_00672F70 g_info836h_00672F70;
bool __cdecl GetValueEditor_00672d60_00672F70(unsigned key, int a, unsigned id, Ed836h_00672F70 **out);
struct This836h_00672F70 {
    char p0[0xd8]; int fd8; char pdc[0xc];
    std::map<unsigned, Ref836h_00672F70<Ed836h_00672F70> > map;
    void Map(int a, int b, int c, int d);
};
#pragma code_seg(".text$00672F70")
void This836h_00672F70::Map(int a, int b, int c, int d)
{
    map.clear();
    for (InfoMap836h_00672F70::iterator it = g_info836h_00672F70.begin(); it != g_info836h_00672F70.end(); ++it)
    {
        unsigned key = (*it).first;
        Ed836h_00672F70 *ed;
        if ((fd8 & (*it).second.mask) && GetValueEditor_00672d60_00672F70(key, 0, 0x6c5ff7b, &ed))
        {
            V836h_00672F70 *v = ed->M0C();
            map[key] = ed;
            v->MDC(a, b, c, d);
            v->M118();
            ed->Release();
        }
    }
}
#pragma code_seg()
// submitted: wave23-b; model claude-opus-5-5
