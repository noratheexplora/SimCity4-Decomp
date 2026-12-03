//@@block 005A17A0
struct E5A17A0 { int a, b, c, d; void Copy_408A20(const E5A17A0 *x); };
struct V5A17A0 {
    int pad; E5A17A0 *fin; E5A17A0 *cap;
    void Aux_5A17F0(E5A17A0 *pos, const E5A17A0 *x, char *c, int n, int m);
    void Push(const E5A17A0 *x);
};
#pragma code_seg(".text$005A17A0")
void V5A17A0::Push(const E5A17A0 *x)
{
    E5A17A0 *f = fin;
    if (f != cap) {
        if (f) {
            f->Copy_408A20(x);
            f->d = x->d;
        }
        fin = fin + 1;
        return;
    }
    char c = 0;
    Aux_5A17F0(f, x, &c, 1, 1);
}
#pragma code_seg()




