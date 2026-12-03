//@@block 0057D9A0
void *gm1253_H_Alloc(unsigned n);
struct gm1253_H_TN { char color; gm1253_H_TN *parent, *left, *right; int k; };
struct gm1253_H_Tree {
    gm1253_H_TN *head;
    unsigned count;
    gm1253_H_Tree()
    {
        head = 0;
        head = (gm1253_H_TN *)gm1253_H_Alloc(sizeof(gm1253_H_TN));
        count = 0;
        head->color = 0;
        head->parent = 0;
        head->left = head;
        head->right = head;
    }
};
struct gm1253_H_P0 { virtual void p0(); int x4; };
struct gm1253_H_P8 { virtual void p8(); };
struct gm1253_H_PC { virtual void pc(); };
struct gm1253_H_B : gm1253_H_P0, gm1253_H_P8, gm1253_H_PC {
    char pad10[0x24 - 0x10];
    gm1253_H_B();
};
struct gm1253_H_D : gm1253_H_B {
    gm1253_H_Tree tree;
    virtual void p0();
    virtual void p8();
    virtual void pc();
    gm1253_H_D();
};
#pragma code_seg(".text$0057D9A0")
gm1253_H_D::gm1253_H_D()
{
}
#pragma code_seg()



