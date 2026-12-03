#include <string>
#include "cRZString.h"
#define D1_006AC460(a) virtual void a();
#define D4_006AC460(a) D1_006AC460(a##0) D1_006AC460(a##1) D1_006AC460(a##2) D1_006AC460(a##3)
#define D8_006AC460(a) D4_006AC460(a##P) D4_006AC460(a##Q)
#define D16(a) D4_006AC460(a##A) D4_006AC460(a##B) D4_006AC460(a##C) D4_006AC460(a##D)
#define D32_006AC460(a) D16(a##X) D16(a##Y)
struct X_006AC460_006AC460 { int v; };
struct G_006AC460_006AC460 { D32_006AC460(a) D4_006AC460(b) D1_006AC460(c0) D1_006AC460(c1) virtual X_006AC460_006AC460 *V38(int); };
extern G_006AC460_006AC460 *DAT_00b43d68_006AC460;
struct T_006AC460_006AC460 { char buf[sizeof(cRZString)]; char buf0[12]; cRZString *Make(int, int, int); };
struct Sub_006AC460_006AC460 { D8_006AC460(a) D4_006AC460(b) D1_006AC460(c) virtual void V13(X_006AC460_006AC460 *); };
struct W_006AC460_006AC460 {
    char pad[0xc];
    Sub_006AC460_006AC460 sub;
    std::string f10;
    int rc;
    int v;
    int o;
    void F(int o_, int v_);
};
#pragma code_seg(".text$006AC460")
void W_006AC460_006AC460::F(int o_, int v_)
{
    o = o_;
    v = v_;
    if (o_) {
        T_006AC460_006AC460 s;
        cRZString *r = s.Make(o_, v_, 1);
        std::string *p = r;
        if (p != &f10) f10 = *p;
        ((cRZString*)s.buf)->cRZString::~cRZString();
    } else {
        Sub_006AC460_006AC460 *sb = &sub;
        sb->V13(DAT_00b43d68_006AC460->V38(v_));
    }
}
#pragma code_seg()
