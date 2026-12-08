//@@block 005C81B0
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Str { char *b, *e, *cap; void Init_00408420(const char *f, const char *l, void *alloc); };
struct Val { int vptr; Str s; W_prmw<int> f10; };
struct TNode { W_prmw<unsigned char> color; TNode *parent; TNode *left; TNode *right; Val val; };
void * __cdecl FUN_0090cf54(unsigned n);
extern long PTR_FUN_00a80810;
struct Tree {
    TNode *Clone_005c7d30(TNode *x);
    TNode *Copy_005c81b0(TNode *x, TNode *p);
};
#pragma code_seg(".text$005C81B0")
TNode *Tree::Copy_005c81b0(TNode *x, TNode *p)
{
    unsigned npos;
    TNode *top = Clone_005c7d30(x);
    if (x->right != 0)
    {
        top->right = Copy_005c81b0(x->right, top);
    }
    TNode * c_387 = *(TNode * volatile*)&p;
    TNode * x_ip61 = x->left;
    top->parent = c_387;
    while (x_ip61)
    {
        TNode *y = (TNode *)FUN_0090cf54(sizeof(TNode));
        Val *d = &y->val;
        if (d)
        {
            Val *sv = &x_ip61->val;
            {
                d->s.e = 0;
                d->s.cap = 0;
                Str *ss = sv ? &sv->s : 0;
                d->s.b = 0;
                unsigned len = ss->e - ss->b;
                npos = 0xffffffff;
                int alloc;
                d->s.Init_00408420(ss->b, ss->b + *(len < npos ? &len : &npos), &alloc);
            }
            Str c_3 = sv->s;
            d->vptr = (int)&PTR_FUN_00a80810;
            d->f10 = 0;
        }
        y->color = x_ip61->color;
        x = (TNode *)(*(TNode * volatile*)&y->left);
        TNode * c_166 = y->left;
        y->left = 0;
        y->parent = p;
        p->left = y;
        y->right = 0;
        if (!(!x_ip61->right))
        {
            y->right = Copy_005c81b0(x_ip61->right, y);
        }
        TNode * c_2 = p;
        p = y;
        x_ip61 = x_ip61->left;
    }
    p = top;
    return top;
}
#pragma code_seg()



