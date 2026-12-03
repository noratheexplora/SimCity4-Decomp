//@@block 0040DAF0
struct RbN_0040DAF0 { char color; RbN_0040DAF0* parent; RbN_0040DAF0* left; RbN_0040DAF0* right; };
void __cdecl RbRotLeft_40D540_0040DAF0(RbN_0040DAF0* x, RbN_0040DAF0*& root);
void __cdecl RbRotRight_40D590_0040DAF0(RbN_0040DAF0* x, RbN_0040DAF0*& root);
__forceinline RbN_0040DAF0* RbMin_0040DAF0(RbN_0040DAF0* x) { while (x->left != 0) x = x->left; return x; }
__forceinline RbN_0040DAF0* RbMax_0040DAF0(RbN_0040DAF0* x) { while (x->right != 0) x = x->right; return x; }
__forceinline void RbRotLeftI_0040DAF0(RbN_0040DAF0* x, RbN_0040DAF0*& root)
{
    RbN_0040DAF0* y = x->right;
    x->right = y->left;
    if (y->left != 0) y->left->parent = x;
    y->parent = x->parent;
    if (x == root) root = y;
    else if (x == x->parent->left) x->parent->left = y;
    else x->parent->right = y;
    y->left = x;
    x->parent = y;
}
__forceinline void RbRotRightI_0040DAF0(RbN_0040DAF0* x, RbN_0040DAF0*& root)
{
    RbN_0040DAF0* y = x->left;
    x->left = y->right;
    if (y->right != 0) y->right->parent = x;
    y->parent = x->parent;
    if (x == root) root = y;
    else if (x == x->parent->right) x->parent->right = y;
    else x->parent->left = y;
    y->right = x;
    x->parent = y;
}
#pragma code_seg(".text$0040DAF0")
RbN_0040DAF0* __cdecl RbRebalanceForErase_0040DAF0(RbN_0040DAF0* z, RbN_0040DAF0*& root, RbN_0040DAF0*& leftmost, RbN_0040DAF0*& rightmost)
{
    RbN_0040DAF0* y = z;
    RbN_0040DAF0* x = 0;
    RbN_0040DAF0* x_parent = 0;
    if (y->left == 0)
        x = y->right;
    else if (y->right == 0)
        x = y->left;
    else {
        y = y->right;
        while (y->left != 0)
            y = y->left;
        x = y->right;
    }
    if (y != z) {
        z->left->parent = y;
        y->left = z->left;
        if (y != z->right) {
            x_parent = y->parent;
            if (x) x->parent = y->parent;
            y->parent->left = x;
            y->right = z->right;
            z->right->parent = y;
        }
        else
            x_parent = y;
        if (root == z)
            root = y;
        else if (z->parent->left == z)
            z->parent->left = y;
        else
            z->parent->right = y;
        y->parent = z->parent;
        char tmp = y->color; y->color = z->color; z->color = tmp;
        y = z;
    }
    else {
        x_parent = y->parent;
        if (x) x->parent = y->parent;
        if (root == z)
            root = x;
        else if (z->parent->left == z)
            z->parent->left = x;
        else
            z->parent->right = x;
        if (leftmost == z) {
            if (z->right == 0)
                leftmost = z->parent;
            else
                leftmost = RbMin_0040DAF0(x);
        }
        if (rightmost == z) {
            if (z->left == 0)
                rightmost = z->parent;
            else
                rightmost = RbMax_0040DAF0(x);
        }
    }
    if (y->color != 0) {
        while (x != root && (x == 0 || x->color == 1))
            if (x == x_parent->left) {
                RbN_0040DAF0* w = x_parent->right;
                if (w->color == 0) {
                    w->color = 1;
                    x_parent->color = 0;
                    RbRotLeftI_0040DAF0(x_parent, root);
                    w = x_parent->right;
                }
                if ((w->left == 0 || w->left->color == 1) &&
                    (w->right == 0 || w->right->color == 1)) {
                    w->color = 0;
                    x = x_parent;
                    x_parent = x_parent->parent;
                } else {
                    if (w->right == 0 || w->right->color == 1) {
                        if (w->left) w->left->color = 1;
                        w->color = 0;
                        RbRotRight_40D590_0040DAF0(w, root);
                        w = x_parent->right;
                    }
                    w->color = x_parent->color;
                    x_parent->color = 1;
                    if (w->right) w->right->color = 1;
                    RbRotLeft_40D540_0040DAF0(x_parent, root);
                    break;
                }
            } else {
                RbN_0040DAF0* w = x_parent->left;
                if (w->color == 0) {
                    w->color = 1;
                    x_parent->color = 0;
                    RbRotRightI_0040DAF0(x_parent, root);
                    w = x_parent->left;
                }
                if ((w->right == 0 || w->right->color == 1) &&
                    (w->left == 0 || w->left->color == 1)) {
                    w->color = 0;
                    x = x_parent;
                    x_parent = x_parent->parent;
                } else {
                    if (w->left == 0 || w->left->color == 1) {
                        if (w->right) w->right->color = 1;
                        w->color = 0;
                        RbRotLeft_40D540_0040DAF0(w, root);
                        w = x_parent->left;
                    }
                    w->color = x_parent->color;
                    x_parent->color = 1;
                    if (w->left) w->left->color = 1;
                    RbRotRight_40D590_0040DAF0(x_parent, root);
                    break;
                }
            }
        if (x) x->color = 1;
    }
    return y;
}
#pragma code_seg()


