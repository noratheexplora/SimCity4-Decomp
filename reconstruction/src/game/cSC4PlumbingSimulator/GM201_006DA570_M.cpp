struct G201R_006DA570 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void Rd(unsigned *p);
    virtual void Rd2(unsigned *p);
};
struct G201W_006DA570 { unsigned f0; unsigned f4; unsigned f8, fc, f10, f14, f18; unsigned f1c, f20, f24, f28, f2c; };
void FUN_005d9730(G201R_006DA570 *r, unsigned id, void *p, int z);
struct G201H_006DA570 {
    static bool __stdcall F(G201R_006DA570 *r, G201W_006DA570 *w);
};
#pragma code_seg(".text$006DA570")
bool __stdcall G201H_006DA570::F(G201R_006DA570 *r, G201W_006DA570 *w)
{
    unsigned t;
    r->Rd(&w->f0);
    r->Rd(&w->f4);
    r->Rd(&t); w->f8 = t;
    r->Rd(&t); w->fc = t;
    r->Rd(&t); w->f10 = t;
    r->Rd(&t); w->f14 = t;
    r->Rd2(&w->f1c);
    r->Rd2(&w->f20);
    FUN_005d9730(r, 0x26bb767e, &w->f2c, 0);
    return true;
}
#pragma code_seg()
