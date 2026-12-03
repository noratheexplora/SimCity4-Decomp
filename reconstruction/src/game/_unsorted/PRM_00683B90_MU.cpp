struct Al373_00683B90 { virtual void v0_00683B90(); virtual void Free(void *p); };
extern Al373_00683B90 *DAT_00b62674_00683B90[];
extern char VT_00aaf8ac, VT_00aaf898_00683B90;
void __cdecl FUN_009f015b_00683B90(void *p);
void __cdecl FUN_005e5620_00683B90(void *p);
struct Sub373i_00683B90 { void *vt; int pad; unsigned char *p; void D(); };
struct Q373i_00683B90 { void *vt; Sub373i_00683B90 s; Q373i_00683B90 *F(unsigned fl); };
#pragma code_seg(".text$00683B90")
Q373i_00683B90 *Q373i_00683B90::F(unsigned fl)
{
    void * c_4 = vt;
    vt = &VT_00aaf8ac;
    void * *ps_vt = &s.vt;
    *ps_vt = &VT_00aaf898_00683B90;
    unsigned char *q = s.p;
    if (q)
    {
        unsigned n = q[-1];
        if (n < 9)
        {
            DAT_00b62674_00683B90[n]->Free(q - 4);
        }
        else
        {
            FUN_009f015b_00683B90(q - 4);
        }
    }
    s.D();
    if (fl & 1)
    {
        FUN_005e5620_00683B90(this);
    }
    return this;
}
#pragma code_seg()
