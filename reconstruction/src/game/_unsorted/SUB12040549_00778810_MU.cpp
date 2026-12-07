//@@block 00778810
#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct __declspec(novtable) ZIS778_00778810 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct Str778_00778810 : public std::string {
    Str778_00778810(const char *s, size_type n) : std::string(s, n) {}
    void Strip(char *at, int c);   // 0x7789c0
};
class ZRS778_00778810 : public ZIS778_00778810, public Str778_00778810 {
public:
    ZRS778_00778810(const char *s, size_type n) : Str778_00778810(s, n), refCount(0) {}
    virtual ~ZRS778_00778810() {}
    unsigned refCount;
};
struct Txt778_00778810 { V4 V1 V1 virtual char* Data(); virtual int Len(); };
struct Itm778_00778810 { V1 V1 V1 virtual Txt778_00778810* Get(); };
struct Lst778_00778810 { V4 V1 V1 virtual unsigned Count(); virtual int Sel(int a); V1 V1 V1 virtual Itm778_00778810* At(unsigned i); };
struct P778_00778810 { virtual void QI(unsigned id, void** out); virtual void AddRef(); virtual void Release(); V4 virtual void Put(ZRS778_00778810* s, int a, unsigned i); V1 V1 V1 virtual void Set(int a); V4 virtual void Done(); };
template<class T> struct AR778_00778810 {
    T* p;
    AR778_00778810() : p(0) {}
    AR778_00778810(const AR778_00778810 &o) : p(o.p) { if (p) p->AddRef(); }
    ~AR778_00778810() { if (p) p->Release(); }
    void** AsPPVoid();
    operator T*() const { return p; }
};
struct Obj778_00778810 { virtual bool QI(unsigned id, void** out); };
struct Win778_00778810 { V16 V16 V1 V1 V1 virtual Obj778_00778810* Find(int id); };
struct Mgr778_00778810 { V16 V16 V1 V1 virtual Lst778_00778810* List(); };
extern Mgr778_00778810* DAT_00b43c94_00778810;
inline AR778_00778810<P778_00778810> GetP778_00778810(Obj778_00778810 *w)
{
    AR778_00778810<P778_00778810> r;
    w->QI(0x4132242b, r.AsPPVoid());
    return r;
}
struct T778_00778810 { int p0, p4, p8; Win778_00778810* mc; void FUN_00778810(); };
#pragma code_seg(".text$00778810")
void T778_00778810::FUN_00778810()
{
    Lst778_00778810* list = DAT_00b43c94_00778810->List();
    Obj778_00778810* w = mc->Find(0x1000);
    P778_00778810* p = GetP778_00778810(w);
    unsigned count = list->Count();
    for (unsigned i = 0; i < count; i++)
    {
        Txt778_00778810* t = list->At(i)->Get();
        ZRS778_00778810 s(t->Data(), t->Len());
        if (!s.empty() && s[0] == '#')
            s.Strip(s.begin(), '#');
        p->Put(&s, -2, i);
    }
    p->Set(list->Sel(1));
    p->Done();
}
// submitted: wave26-a; model claude-opus-5-5
