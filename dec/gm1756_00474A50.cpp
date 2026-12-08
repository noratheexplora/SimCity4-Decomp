#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern char vt_00a80810[];
void FUN_0090cf63(void*);
struct cRZString4A50 { void* vt; char* a; char* b; char* c; int x;
    cRZString4A50(const char*);
    __forceinline ~cRZString4A50() { vt = vt_00a80810; if (a) FUN_0090cf63(a); }
};
struct Holder4A50;
struct cEntry4A50 { char pad[0x24]; int m24; char pad2[8];
    cEntry4A50(unsigned, const cRZString4A50&, Holder4A50*, int);
    static void* operator new(unsigned int);
};
struct Holder4A50 { std::list<cEntry4A50*>* list; };
struct EMap4A50 { cEntry4A50*& operator[](const unsigned&); };
struct Reg4A50 { V4 V4 V1 virtual cEntry4A50* Find(unsigned);
    char pad[0x20]; EMap4A50 m;
    cEntry4A50* Add(unsigned, const char*, Holder4A50*, int, int);
    void Notify(int, cEntry4A50*); };
#pragma code_seg(".text$00474A50")
cEntry4A50* Reg4A50::Add(unsigned key, const char* name, Holder4A50* h, int p4, int p5)
{
    cEntry4A50 *e = Find(key);
    if (e)
        return e;
    e = new cEntry4A50(key, cRZString4A50(name), h, p4);
    e->m24 = p5;
    m[key] = e;
    h->list->push_front(e);
    Notify(3, e);
    return e;
}
#pragma code_seg()
