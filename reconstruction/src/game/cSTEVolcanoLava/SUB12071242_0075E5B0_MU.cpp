void FUN_0090cf63_0075E5B0(void *p);
extern int DAT_00b0d794_0075E5B0;
struct Ob_0075E5B0 { virtual void a0_0075E5B0(); virtual void a1_0075E5B0(); virtual void v2(); virtual void a3_0075E5B0(); virtual void a4_0075E5B0(); virtual void v5(int g, int two, float f, int z); };
struct Node_0075E5B0 { int color; Node_0075E5B0 *parent; Node_0075E5B0 *left; Node_0075E5B0 *right; int key; Ob_0075E5B0 *o; };
struct Hd_0075E5B0 { Node_0075E5B0 *head; unsigned size; void Erase(Node_0075E5B0 *n); };
struct C { char pad[0x124]; Hd_0075E5B0 m; void F0075E5B0(); };
#pragma code_seg(".text$0075E5B0")
void C::F0075E5B0()
{
    Hd_0075E5B0 *t = &m;
    Node_0075E5B0 *end = t->head;
    for (Node_0075E5B0 *it = end->left; it != end;) {
        it->o->v5(DAT_00b0d794_0075E5B0, 2, 1.0f, 0);
        it->o->v2();
        Node_0075E5B0 *x = it;
        if (x->right) {
            x = x->right;
            while (x->left) x = x->left;
        } else {
            Node_0075E5B0 *y = x->parent;
            while (x == y->right) { x = y; y = y->parent; }
            if (x->right != y) x = y;
        }
        it = x;
    }
    if (t->size) {
        Node_0075E5B0 *p = t->head->parent;
        while (p) {
            t->Erase(p->right);
            Node_0075E5B0 *nx = p->left;
            FUN_0090cf63_0075E5B0(p);
            p = nx;
        }
        t->head->left = t->head;
        t->head->parent = 0;
        t->head->right = t->head;
        t->size = 0;
    }
}
#pragma code_seg()
// submitted: x2-a; model claude-opus-5-5
