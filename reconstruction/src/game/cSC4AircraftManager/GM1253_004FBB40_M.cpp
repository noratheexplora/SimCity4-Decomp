//@@block 004FBB40
void *gm1253_F_Alloc(unsigned n);
struct gm1253_F_TN { char color; gm1253_F_TN *parent, *left, *right; int k, v; };
struct gm1253_F_LN { gm1253_F_LN *next, *prev; int d[4]; };
struct gm1253_F_Tree {
    gm1253_F_TN *head;
    unsigned count;
    int cmp;
    gm1253_F_Tree()
    {
        head = 0;
        head = (gm1253_F_TN *)gm1253_F_Alloc(sizeof(gm1253_F_TN));
        count = 0;
        head->color = 0;
        head->parent = 0;
        head->left = head;
        head->right = head;
    }
};
struct gm1253_F_List {
    gm1253_F_LN *h;
    gm1253_F_List()
    {
        h = 0;
        gm1253_F_LN *n = (gm1253_F_LN *)gm1253_F_Alloc(sizeof(gm1253_F_LN));
        n->next = n;
        n->prev = n;
        h = n;
    }
};
struct gm1253_F_P0 { virtual void p0(); };
struct gm1253_F_P1 { virtual void p1(); };
struct gm1253_F_P2 { virtual void p2(); };
struct gm1253_F_P3 { virtual void p3(); };
struct gm1253_F_B : gm1253_F_P0, gm1253_F_P1, gm1253_F_P2, gm1253_F_P3 {
    char pad10[0xa40 - 0x10];
    int a40, a44, a48;
    char pad4c[0xa88 - 0xa4c];
    gm1253_F_B();
};
struct gm1253_F_D : gm1253_F_B {
    gm1253_F_Tree tree;
    gm1253_F_List list;
    int a98;
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    gm1253_F_D();
};
#pragma code_seg(".text$004FBB40")
gm1253_F_D::gm1253_F_D() : a98(0)
{
    a40 = 0x18;
    a44 = 0x4003;
    a48 = 0xc96e75dc;
}
#pragma code_seg()



