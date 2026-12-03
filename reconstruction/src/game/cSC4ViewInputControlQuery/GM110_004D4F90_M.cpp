struct G110N_004D4F90 { int pad; G110N_004D4F90 *parent; G110N_004D4F90 *left; G110N_004D4F90 *right; int key; };
struct G110H_004D4F90 { G110N_004D4F90 *head; };
struct G110_004D4F90 {
    G110H_004D4F90 *h;
    void Ins_004B6490(void *out, G110N_004D4F90 *x, G110N_004D4F90 *y, const int *v, int w);
    void *M(void *out, const int *v);
};
#pragma code_seg(".text$004D4F90")
void *G110_004D4F90::M(void *out, const int *v)
{
    G110N_004D4F90 *y = (G110N_004D4F90 *)h;
    G110N_004D4F90 *x = ((G110N_004D4F90 *)h)->parent;
    while (x) {
        y = x;
        x = (*v < x->key) ? x->left : x->right;
    }
    Ins_004B6490(out, x, y, v, 0);
    return out;
}
#pragma code_seg()
