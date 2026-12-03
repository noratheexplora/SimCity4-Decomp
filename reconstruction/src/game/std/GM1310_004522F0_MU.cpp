//@@block 004522F0
extern char PTR_00a80810_004522F0_004522F0;
struct Str_004522F0_004522F0 { char *a, *b, *c; void Ctor_004089B0(const Str_004522F0_004522F0 *s, unsigned pos, unsigned n, void *al); };
struct Base_004522F0_004522F0 { void *vt; };
struct RZS_004522F0_004522F0 : Base_004522F0_004522F0 { Str_004522F0_004522F0 s; int rc; };
struct V_004522F0_004522F0 {
    RZS_004522F0_004522F0 *first, *finish, *eos;
    void Ins_0044EDA0_004522F0(RZS_004522F0_004522F0 *pos, const RZS_004522F0_004522F0 *x, void *tag, unsigned n, bool atend);
    void push_back(const RZS_004522F0_004522F0 *x);
};
#pragma code_seg(".text$004522F0")
void V_004522F0_004522F0::push_back(const RZS_004522F0_004522F0 *x)
{
    if (finish != eos) {
        RZS_004522F0_004522F0 *p = finish;
        if (p) {
            p->s.Ctor_004089B0(x ? &x->s : 0, 0, (unsigned)-1, &x);
            p->vt = &PTR_00a80810_004522F0_004522F0;
            p->rc = 0;
        }
        ++finish;
    } else {
        Ins_0044EDA0_004522F0(finish, x, &x, 1, true);
    }
}
#pragma code_seg()

