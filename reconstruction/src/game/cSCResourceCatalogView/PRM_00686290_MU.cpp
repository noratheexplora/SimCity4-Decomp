//@@block 00686290
#include <string>
struct cIGZS686_00686290 { virtual void v0_00686290(); };
class cRZS686_00686290 : public cIGZS686_00686290, public std::string {
public:
    cRZS686_00686290 &operator=(const cRZS686_00686290 &o)
    {
        const std::string *s = &o;
        std::string::operator=(*s);
        return *this;
    } int _pad_prm[1]; };
struct Obj686_00686290 { virtual void v0_00686290(); virtual void AddRef(); virtual void Release(); };
struct Ref686_00686290 {
    Obj686_00686290 *p;
    Ref686_00686290 &operator=(const Ref686_00686290 &o)
    {
        if (&o != this) {
            Obj686_00686290 *n = o.p;
            Obj686_00686290 *old = p;
            if (n != old) {
                if (n) n->AddRef();
                p = n;
                if (old) old->Release();
            }
        }
        return *this;
    }
};
struct G251E_686_00686290 {
    int a, b;
    cRZS686_00686290 name;
    Ref686_00686290 ref;
    G251E_686_00686290 &operator=(const G251E_686_00686290 &o);
};
#pragma code_seg(".text$00686290")
G251E_686_00686290 &G251E_686_00686290::operator=(const G251E_686_00686290 &o)
{
    a = o.a;
    b = o.b;
    name = o.name;
    ref = o.ref;
    return *this;
}
#pragma code_seg()
