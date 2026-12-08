#include <list>
//@@block 0057F090
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterInstanceToxic_VT {        // vtable 00a9e940, 7 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
};
// ---- end generated types ----
struct G197Tox_0057F090 { virtual void d0(); virtual void AddRef(); };
struct G197Sec_0057F090 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void M0C(); };
struct G197Occ_0057F090 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void M50(void *o, char z); };
struct G197City_0057F090 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void M34(void *a, int x, int y, void *o, int p, int q); };
struct G197CityS_0057F090 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual G197City_0057F090 *M120(); };
struct G197TN_0057F090 { G197TN_0057F090 *next; G197TN_0057F090 *prev; struct G197T_0057F090 *val; };
struct G197T_0057F090 { char pad[0x38]; int amt; int pad3c; int x; int y; };
struct G197TP_0057F090 { G197Tox_0057F090 *Ctor_004ADC20(); unsigned SetCell_004ADE10(int x, int y); };
void *__cdecl FUN_005e55e0(unsigned n);
void *__cdecl FUN_0090cf54(unsigned n);
extern G197Occ_0057F090 *DAT_00b43d0c;
extern G197CityS_0057F090 *DAT_00b43cec;
struct G197D_0057F090 {
    char pad[8]; char f8[0x34]; std::list<G197T_0057F090 *> list;
    unsigned char F(int x, int y, int amt);
};
#pragma code_seg(".text$0057F090")
unsigned char G197D_0057F090::F(int x, int y, int amt)
{
    std::list<G197T_0057F090 *>::iterator it;
    for (it = list.begin(); it != list.end(); ++it) {
        G197T_0057F090 *t = *it;
        if (x == t->x && y == t->y) {
            t->amt += amt;
            break;
        }
    }
    if (it != list.end()) return true;
    void *m = FUN_005e55e0(0x5c);
    G197Tox_0057F090 *o = m ? ((G197TP_0057F090 *)m)->Ctor_004ADC20() : 0;
    o->AddRef();
    ((G197TP_0057F090 *)o)->SetCell_004ADE10(x, y);
    G197Sec_0057F090 *sec = (G197Sec_0057F090 *)((char *)o + 4);
    sec->M0C();
    ((G197T_0057F090 *)o)->amt = amt;
    DAT_00b43d0c->M50(sec, 0);
    list.push_back((G197T_0057F090 *)o);
    DAT_00b43cec->M120()->M34(f8, x, y, sec, 0, 0);
    return true;
}
#pragma code_seg()
