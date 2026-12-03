// d26 draft batch: rb-tree helpers 0x40ADD0-0x40DE40
typedef unsigned int uint32_t;
void __cdecl RZFree_90CF63(void *p);            // 0x90CF63

struct d26Str2_0040D540 {
    char *b, *e, *cap;
    void Range_407FA0(void *first, void *last);   // 0x407FA0
    d26Str2_0040D540 *Ctor_40ADD0(char *s, int n);
};
struct d26Node_0040D540 {
    char color;
    d26Node_0040D540 *parent, *left, *right;
};
struct d26Obj_0040D540 { virtual void f0(); virtual void AddRef(); };
struct d26Elem_0040D540 { d26Obj_0040D540 *p; int a, b, c; };

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg(".text$0040D540")
void d26RotateLeft_40D540(d26Node_0040D540 *x, d26Node_0040D540 **root)
{
    d26Node_0040D540 *y = x->right;
    x->right = y->left;
    if (y->left != 0)
        y->left->parent = x;
    y->parent = x->parent;
    if (x == *root) {
        *root = y;
        y->left = x;
        x->parent = y;
        return;
    }
    d26Node_0040D540 *p = x->parent;
    if (x == p->left) {
        p->left = y;
        y->left = x;
        x->parent = y;
        return;
    }
    p->right = y;
    y->left = x;
    x->parent = y;
}
#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()
