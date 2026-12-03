//@@block 006A8030
void __cdecl Free_cf63_8030(void *);
struct H_8030 { int c; H_8030 *parent, *left, *right; };
struct Cmp_8030 {
    H_8030 *h; int n; int x;
    Cmp_8030(const Cmp_8030 &o);
    void Erase(H_8030 *);
    __forceinline ~Cmp_8030()
    {
        if (n) {
            Erase(h->parent);
            h->left = h;
            h->parent = 0;
            h->right = h;
            n = 0;
        }
        if (h) Free_cf63_8030(h);
    }
};
void __cdecl Inner_6a7bf0(int *, int *, Cmp_8030, int *, int *);
#pragma code_seg(".text$006A8030")
void __cdecl Heap_8030(int *first, int *last, Cmp_8030 comp)
{
    Inner_6a7bf0(first, last, comp, (int *)0, (int *)0);
}
#pragma code_seg()

















