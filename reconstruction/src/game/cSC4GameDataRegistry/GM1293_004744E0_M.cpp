//@@block 004744E0
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <list>
void *FUN_005e55e0(unsigned);
struct cSC4GameDataRegistry_474 {
    struct cEntry {
        std::list<void *> *list;
        cIGZUnknownNV *obj;
        cRZString name;
        int n1c;
        int n20;
        int n24;
        int n28;
        bool b2c;
        cEntry(cIGZUnknownNV *o, const cIGZString &nm, int a, int b);
    };
};
#pragma code_seg(".text$004744E0")
cSC4GameDataRegistry_474::cEntry::cEntry(cIGZUnknownNV *o, const cIGZString &nm, int a, int b)
    : n20(a), n24(0), n28(b), b2c(true)
{
    name.Copy(nm);
    obj = o;
    o->AddRef();
    void *m = FUN_005e55e0(sizeof(std::list<void *>));
    list = m ? new (m) std::list<void *> : 0;
}
#pragma code_seg()









