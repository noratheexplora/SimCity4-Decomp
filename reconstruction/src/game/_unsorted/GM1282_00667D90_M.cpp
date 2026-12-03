//@@block 00667D90
struct A { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual char Q(); };
struct B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void R(); };
struct TN { int a; TN *par; TN *left; TN *right; int k; A *x; B *y; };
struct S { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void T(A *a, B *b); };
struct K { void *vp; char pad[0x3c]; TN *tree; void Go(); };
#pragma code_seg(".text$00667D90")
void __fastcall F667d90(K *k)
{
    TN *h = k->tree;
    TN *n = h->left;
    while (n != h)
    {
        if (n->x->Q())
        {
            n->y->R();
            ((S *)k)->T(n->x, n->y);
        }
        TN *t = n;
        if (t->right) {
            t = t->right;
            while (t->left) t = t->left;
        } else {
            TN *p = t->par;
            while (t == p->right) { t = p; p = t->par; }
            if (t->right != p) t = p;
        }
        n = t;
    }
}
#pragma code_seg()




