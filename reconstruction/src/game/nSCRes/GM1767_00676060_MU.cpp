struct N388c_00676060 { char c; char p[3]; N388c_00676060 *par; N388c_00676060 *left; N388c_00676060 *right; };
inline N388c_00676060 *Inc388c_00676060(N388c_00676060 *x)
{
    if (x->right != 0) {
        x = x->right;
        while (x->left != 0)
            x = x->left;
    }
    else {
        N388c_00676060 *y = x->par;
        while (x == y->right) {
            x = y;
            y = y->par;
        }
        if (x->right != y)
            x = y;
    }
    return x;
}
inline N388c_00676060 *Dec388c_00676060(N388c_00676060 *x)
{
    if (x->c == 0 && x->par->par == x)
        x = x->right;
    else if (x->left != 0) {
        N388c_00676060 *y = x->left;
        while (y->right != 0)
            y = y->right;
        x = y;
    }
    else {
        N388c_00676060 *y = x->par;
        while (x == y->left) {
            x = y;
            y = y->par;
        }
        x = y;
    }
    return x;
}
#pragma code_seg(".text$00676060")
void __cdecl F388c_00676060_00676060(N388c_00676060 **it, int n)
{
    if (n > 0)
        while (n--) *it = Inc388c_00676060(*it);
    else
        while (n++) *it = Dec388c_00676060(*it);
}
#pragma code_seg()
