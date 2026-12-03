//@@block 0078EA50
struct N { int color; N *parent, *left, *right; int v; };
struct It { int a; int node; It *f(int p); };
#pragma code_seg(".text$0078EA50")
It *__cdecl G_0078EA50(It *out, N *first, N *last, It it)
{
    while (first != last) {
        it.f((int)&first->v);
        N *x = first;
        if (x->right) {
            x = x->right;
            while (x->left) x = x->left;
        } else {
            N *p = x->parent;
            while (x == p->right) { x = p; p = p->parent; }
            if (x->right != p) x = p;
        }
        first = x;
    }
    *out = it;
    return out;
}
#pragma code_seg()






