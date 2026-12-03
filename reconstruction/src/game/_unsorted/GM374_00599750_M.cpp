struct N00599750_00599750 { int c; N00599750_00599750 *parent; N00599750_00599750 *left; N00599750_00599750 *right; };
struct Z00599750_00599750 { void Tail(); };
struct Y00599750_00599750 { void F(); };
#pragma code_seg(".text$00599750")
void Y00599750_00599750::F()
{
    N00599750_00599750 *h = *(N00599750_00599750 **)((char *)this - 0x30);
    N00599750_00599750 *n = h->left;
    while (n != h) {
        N00599750_00599750 *x = n;
        if (x->right) {
            x = x->right;
            while (x->left) x = x->left;
        } else {
            N00599750_00599750 *y = x->parent;
            while (x == y->right) { x = y; y = y->parent; }
            if (x->right != y) x = y;
        }
        n = x;
    }
    ((Z00599750_00599750 *)((char *)this - 0x448))->Tail();
}
#pragma code_seg()
