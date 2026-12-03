struct G139N_006C1DA0 { int c; G139N_006C1DA0 *parent, *left, *right; void *val; };
struct G139V_006C1DA0 { char pad[0x40]; G139N_006C1DA0 *head; void F6c1a30(); void F6c17e0(void *p); void F006C1DA0(); };
#pragma code_seg(".text$006C1DA0")
void G139V_006C1DA0::F006C1DA0()
{
    F6c1a30();
    G139N_006C1DA0 *n = head->left;
    while (n != head) {
        if (n->val) F6c17e0(n->val);
        G139N_006C1DA0 *t = n;
        if (t->right) {
            t = t->right;
            while (t->left) t = t->left;
        } else {
            G139N_006C1DA0 *y = t->parent;
            while (t == y->right) { t = y; y = t->parent; }
            if (t->right != y) t = y;
        }
        n = t;
    }
}
#pragma code_seg()
