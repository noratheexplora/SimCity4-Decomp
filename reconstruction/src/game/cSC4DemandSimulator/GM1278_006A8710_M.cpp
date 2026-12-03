//@@block 006A8710
void __cdecl Free_8710(void *);
struct H_8710 { int c; H_8710 *parent, *left, *right; };
struct Cmp_8710 {
    H_8710 *h; int n; int x;
    Cmp_8710(const Cmp_8710 &o);
    void Erase(H_8710 *);
    __forceinline ~Cmp_8710()
    {
        if (n) {
            Erase(h->parent);
            h->left = h;
            h->parent = 0;
            h->right = h;
            n = 0;
        }
        if (h) Free_8710(h);
    }
};
void __cdecl Fn_6a8300_8710(int *, int *, int *, int *, Cmp_8710);
#pragma code_seg(".text$006A8710")
void __cdecl Fn_006A8710(int *first, int *last, int *x, Cmp_8710 comp)
{
    Fn_6a8300_8710(first, last, x, 0, comp);
}
#pragma code_seg()




