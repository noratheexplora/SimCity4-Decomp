#include <list>
struct cISC4NetworkOccupant_00605A40;
struct G1735Tt_5A40_00605A40 {
    int f0, f4, f8, fc; char p10[0xc]; std::list<cISC4NetworkOccupant_00605A40 *> l; char p20[0x1c];
    char f3c; char p3d[3]; int f40, f44; char p48[0xc]; char f54; char p55[3]; int f58; char f5c; char p5d[3];
    int f60, f64; char p68[0xc]; char f74; char p75[3]; int f78;
};
struct G1735_5A40_00605A40 {
    int p0, p4; char pad[0x18]; int f20, f24;
    void Init(G1735Tt_5A40_00605A40 *t);
};
#pragma code_seg(".text$00605A40")
void G1735_5A40_00605A40::Init(G1735Tt_5A40_00605A40 *t)
{
    t->f4 = 0;
    t->f0 = p4;
    t->l.clear();
    t->f8 = 0;
    t->fc = 0;
    t->f3c = 0;
    t->f40 = f20;
    t->f44 = 0;
    t->f58 = 0;
    t->f54 = 1;
    t->f5c = 1;
    t->f60 = f24;
    t->f64 = 0;
    t->f78 = 0;
    t->f74 = 1;
}
#pragma code_seg()
