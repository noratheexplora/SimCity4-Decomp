//@@block 004FB7D0
#include <list>
extern int DAT_00b21af4_004FB7D0;
struct Rel4FB_004FB7D0 { virtual void a0_004FB7D0(); virtual void a1_004FB7D0(); virtual void Release(); };
struct LE4FB_004FB7D0 { int a, b; };
struct N4_004FB7D0 { int c; N4_004FB7D0 *parent, *left, *right; Rel4FB_004FB7D0 *p1; Rel4FB_004FB7D0 *p2; };
struct Tree4_004FB7D0 {
    N4_004FB7D0 *head; unsigned cnt; int cmp;
    void Erase_004fb270_004FB7D0(N4_004FB7D0 *n);
    __forceinline void clear()
    {
        if (cnt != 0)
        {
            Erase_004fb270_004FB7D0(head->parent);
            head->left = head;
            head->parent = 0;
            head->right = head;
            cnt = 0;
        }
    }
};
__forceinline N4_004FB7D0 *Next4FB_004FB7D0(N4_004FB7D0 *x)
{
    if (x->right != 0)
    {
        x = x->right;
        while (x->left != 0)
            x = x->left;
    }
    else
    {
        N4_004FB7D0 *y = x->parent;
        while (x == y->right)
        {
            x = y;
            y = y->parent;
        }
        if (x->right != y)
            x = y;
    }
    return x;
}
struct A4FB_004FB7D0 {
    char pad[0x34]; bool f34;
    char pad2[0xa88 - 0x35];
    Tree4_004FB7D0 t;
    std::list<LE4FB_004FB7D0> l;
    Rel4FB_004FB7D0 *r;
    bool F();
    void Fn_005110a0_004FB7D0();
};
#pragma code_seg(".text$004FB7D0")
bool A4FB_004FB7D0::F()
{
    if (f34)
    {
        for (N4_004FB7D0 *n = t.head->left; n != t.head; n = Next4FB_004FB7D0(n))
        {
            Rel4FB_004FB7D0 *b = n->p2;
            n->p1->Release();
            b->Release();
        }
        t.clear();
        l.clear();
        r->Release();
        r = 0;
        Fn_005110a0_004FB7D0();
        DAT_00b21af4_004FB7D0 = 0;
    }
    return true;
}
#pragma code_seg()


