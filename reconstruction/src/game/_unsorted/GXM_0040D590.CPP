// d26 draft batch: rb-tree helpers 0x40ADD0-0x40DE40
typedef unsigned int uint32_t;
void __cdecl RZFree_90CF63(void *p);            // 0x90CF63

struct d26Str2_0040D590 {
    char *b, *e, *cap;
    void Range_407FA0(void *first, void *last);   // 0x407FA0
    d26Str2_0040D590 *Ctor_40ADD0(char *s, int n);
};
struct d26Node_0040D590 {
    char color;
    d26Node_0040D590 *parent, *left, *right;
};
struct d26Obj_0040D590 { virtual void f0(); virtual void AddRef(); };
struct d26Elem_0040D590 { d26Obj_0040D590 *p; int a, b, c; };

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg(".text$0040D590")
void d26RotateRight_40D590(d26Node_0040D590 *x, d26Node_0040D590 **root)
{
    d26Node_0040D590 *y = x->left;
    x->left = y->right;
    if (y->right != 0)
        y->right->parent = x;
    y->parent = x->parent;
    if (x == *root) {
        *root = y;
        y->right = x;
        x->parent = y;
        return;
    }
    d26Node_0040D590 *p = x->parent;
    if (x == p->right) {
        p->right = y;
        y->right = x;
        x->parent = y;
        return;
    }
    p->left = y;
    y->right = x;
    x->parent = y;
}
#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()
