struct G196O_00418D10 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual unsigned V14(); };
struct G196N_00418D10 { int color; G196N_00418D10 *parent; G196N_00418D10 *left; G196N_00418D10 *right; int key; G196O_00418D10 *val; };
struct G196St_00418D10 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void V1c(int a); virtual void V20(unsigned a); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual bool V48(); };
void FUN_005d99a0(G196St_00418D10 *s, G196O_00418D10 *o);
struct G196A_00418D10 {
    char pad[0x3c]; G196N_00418D10 *head; unsigned v40;
    bool Write(G196St_00418D10 *s);
};
#pragma code_seg(".text$00418D10")
bool G196A_00418D10::Write(G196St_00418D10 *s)
{
    s->V1c(1);
    s->V20(v40);
    G196N_00418D10 *h = head;
    G196N_00418D10 *n = h->left;
    while (n != h) {
        G196O_00418D10 *o = n->val;
        FUN_005d99a0(s, o);
        unsigned r = o->V14();
        s->V20(r);
        G196N_00418D10 *x = n;
        G196N_00418D10 *y;
        if (x->right != 0) {
            x = x->right;
            while (x->left != 0) x = x->left;
        } else {
            y = x->parent;
            while (x == y->right) { x = y; y = x->parent; }
            if (x->right != y) x = y;
        }
        n = x;
    }
    return !s->V48();
}
#pragma code_seg()
