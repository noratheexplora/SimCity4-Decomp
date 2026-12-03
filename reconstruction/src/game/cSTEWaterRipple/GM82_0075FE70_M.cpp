struct G82V_0075FE70 { int *s, *e; };
struct G82R_0075FE70 { int *base; };
struct G82T_0075FE70 { int a, b, c, d, e, f; };
struct G82Rip_0075FE70 { G82T_0075FE70 *first, *last; int pad; int idx; char pad2[0x24]; float p34[3]; float p40; };
struct G82O_0075FE70 {
    char pad[0x24]; struct G82C_0075FE70 *cam;
    void Fn7d4070(int a, int b);
    void Fn7d2990(int a, int b, int c, G82T_0075FE70 *d);
};
struct G82C_0075FE70 { bool Test(float *a, float *b); };
struct G82_0075FE70 {
    char pad[0xb4]; G82R_0075FE70 *tbl;
    void Draw(G82Rip_0075FE70 *r, G82O_0075FE70 *o);
};
#pragma code_seg(".text$0075FE70")
void G82_0075FE70::Draw(G82Rip_0075FE70 *r, G82O_0075FE70 *o)
{
    if (tbl) {
        if (o->cam->Test(&r->p34[0], &r->p40)) {
            o->Fn7d4070(tbl->base[r->idx], 0);
            o->Fn7d2990(7, 10, r->last - r->first, r->first);
        }
    }
}
#pragma code_seg()
