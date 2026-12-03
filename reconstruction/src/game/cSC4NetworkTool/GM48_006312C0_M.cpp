struct El_006312C0 { char d[80]; void F006267d0(const El_006312C0 *s); };
struct Vc_006312C0 {
    El_006312C0 *b; El_006312C0 *e; El_006312C0 *cap;
    void M(const El_006312C0 *x);
    void F006310f0(El_006312C0 *pos, const El_006312C0 *x, const El_006312C0 *const *px, int n, int f);
};
#pragma code_seg(".text$006312C0")
void Vc_006312C0::M(const El_006312C0 *x)
{
    if (e != cap) {
        if (e) e->F006267d0(x);
        e = (El_006312C0 *)((char *)e + 80);
    } else {
        F006310f0(e, x, &x, 1, 1);
    }
}
#pragma code_seg()
