struct G269O_005E7580 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void Do(int p); virtual void a4(); virtual unsigned char Chk(); };
struct G269H_005E7580 { G269O_005E7580 *p; G269O_005E7580 *operator->() const { return p; } operator bool() const { return p != 0; } };
struct G269N_005E7580 {
    int pad; G269N_005E7580 *parent, *left, *right; char pad2[0x24 - 0x10]; G269H_005E7580 obj;
    G269N_005E7580 *Next() {
        G269N_005E7580 *x = this;
        if (x->right != 0) {
            x = x->right;
            while (x->left != 0) x = x->left;
        } else {
            G269N_005E7580 *y = x->parent;
            while (x == y->right) { x = y; y = x->parent; }
            if (x->right != y) x = y;
        }
        return x;
    }
};
struct G269T_005E7580 { int pad[2]; G269N_005E7580 *head; void Each(int p); };
#pragma code_seg(".text$005E7580")
void G269T_005E7580::Each(int p)
{
    G269N_005E7580 *h = head;
    G269N_005E7580 *n = h->left;
    while (n != h) {
        if (n->obj.p && !n->obj->Chk()) n->obj->Do(p);
        n = n->Next();
    }
}
#pragma code_seg()
