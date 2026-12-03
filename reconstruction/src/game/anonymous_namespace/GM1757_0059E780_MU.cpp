#include <string>
// in-file cRZString model (novtable cIGZString base, inline ctor/dtor)
struct __declspec(novtable) ZIS_0059E780 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_0059E780 : public ZIS_0059E780, public std::string {
public:
    ZRS_0059E780(const char *src) : std::string(src), refCount(0) {}
    ZRS_0059E780 &operator=(const ZRS_0059E780 &src) { std::string::operator=(src); return *this; }
    virtual ~ZRS_0059E780() {}
    unsigned refCount;
};
struct Rel1_0059E780 { virtual void a0_0059E780(); virtual void a1_0059E780(); virtual void a2(); virtual void a3_0059E780(); virtual void a4_0059E780(); virtual void Release(); };
struct Obj1_0059E780 { virtual void a0_0059E780(); virtual void a1_0059E780(); virtual void a2(); virtual void a3_0059E780(); virtual void a4_0059E780(); virtual void a5_0059E780(); virtual void a6_0059E780(); virtual void a7_0059E780(); virtual void a8(); virtual void a9_0059E780(); virtual void a10_0059E780(); virtual void a11_0059E780(); virtual void a12_0059E780(); virtual void a13_0059E780(); virtual void a14_0059E780(); virtual void a15_0059E780(); virtual void a16_0059E780();
    virtual void Set(const char *, Rel1_0059E780 *); };
struct T1 { char p0[0x90]; Obj1_0059E780 *o; char p94[0x47c - 0x94]; ZRS_0059E780 s; Rel1_0059E780 *r; };
#pragma code_seg(".text$0059E780")
void __stdcall FUN_0059e780_0059E780(T1 *t)
{
    if (t->o != 0)
        t->o->Set(t->s.c_str(), t->r);
    t->s = ZRS_0059E780("");
    if (t->r != 0) {
        Rel1_0059E780 *r = t->r;
        t->r = 0;
        r->Release();
    }
}
#pragma code_seg()
