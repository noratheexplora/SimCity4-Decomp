//@@block 006A7B60
void __cdecl Free_cf63(void *);
struct H_7B60 { int c; H_7B60 *parent, *left, *right; };
struct Cmp_7B60 {
    H_7B60 *h; int n; int x;
    Cmp_7B60(const Cmp_7B60 &o);
    void Erase(H_7B60 *);
    __forceinline ~Cmp_7B60()
    {
        if (n) {
            Erase(h->parent);
            h->left = h;
            h->parent = 0;
            h->right = h;
            n = 0;
        }
        if (h) Free_cf63(h);
    }
};
void __cdecl AdjHeap_7B60(int *, int, int, int, Cmp_7B60);
#pragma code_seg(".text$006A7B60")
void __cdecl PopHeap_7B60(int *first, int *last, int *result, int value, Cmp_7B60 comp)
{
    *result = *first;
    AdjHeap_7B60(first, 0, last - first, value, comp);
}
#pragma code_seg()




