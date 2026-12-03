struct G146O_005E75F0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void Do(int p); virtual unsigned char Chk(); };
struct G146H_005E75F0 { G146O_005E75F0 *p; G146O_005E75F0 *operator->() const { return p; } operator bool() const { return p != 0; } };
struct G146N_005E75F0 {
    int pad; G146N_005E75F0 *parent, *left, *right; char pad2[0x24 - 0x10]; G146H_005E75F0 obj;
    G146N_005E75F0 *Next() {
        G146N_005E75F0 *x = this;
        if (x->right != 0) {
            x = x->right;
            while (x->left != 0) x = x->left;
        } else {
            G146N_005E75F0 *y = x->parent;
            while (x == y->right) { x = y; y = x->parent; }
            if (x->right != y) x = y;
        }
        return x;
    }
};
struct G146T_005E75F0 { int pad[2]; G146N_005E75F0 *head; void Each(int p); };
#pragma code_seg(".text$005E75F0")
void G146T_005E75F0::Each(int p)
{
    G146N_005E75F0 *h = head;
    G146N_005E75F0 *n = h->left;
    while (n != h) {
        if (n->obj.p && n->obj->Chk()) n->obj->Do(p);
        n = n->Next();
    }
}
#pragma code_seg()
