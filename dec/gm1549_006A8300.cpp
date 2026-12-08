//@@block 006A8300
struct G14o_Node { int color; G14o_Node* parent; G14o_Node* left; G14o_Node* right; };
struct G14o_Cmp {
    G14o_Node* header; unsigned count; int kc;
    G14o_Cmp(const G14o_Cmp&);
    void Erase(G14o_Node*);
    float& At(const unsigned long& k);
    __forceinline bool operator()(unsigned long a, unsigned long b) { float fa = At(a); float fb = At(b); if (fa < fb) return true; return false; }
    __forceinline ~G14o_Cmp() {
        if (count != 0) {
            G14o_Node* x = header->parent;
            while (x != 0) {
                Erase(x->right);
                G14o_Node* y = x->left;
                operator delete(x);
                x = y;
            }
            header->left = header; header->parent = 0; header->right = header;
            count = 0;
        }
        if (header) operator delete(header);
    }
};
void G14o_MakeHeap(unsigned long* f, unsigned long* l, G14o_Cmp c);
void G14o_PopHeap(unsigned long* f, unsigned long* l, unsigned long* r, unsigned long v, G14o_Cmp c, int*);
void G14o_SortHeap(unsigned long* f, unsigned long* l, G14o_Cmp c);
void G14o_PartialSort(unsigned long* first, unsigned long* middle, unsigned long* last, unsigned long*, G14o_Cmp comp);
#pragma code_seg(".text$006A8300")
void G14o_PartialSort(unsigned long* first, unsigned long* middle, unsigned long* last, unsigned long*, G14o_Cmp comp)
{
    G14o_MakeHeap(first, middle, comp);
    for (unsigned long* i = middle; i < last; ++i)
        if (comp(*i, *first))
            G14o_PopHeap(first, middle, i, *i, comp, (int*)0);
    G14o_SortHeap(first, middle, comp);
}
#pragma code_seg()







