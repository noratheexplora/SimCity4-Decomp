//@@block 006B0DA0
struct Info_6b0_006B0DA0 { int m0; unsigned int parent; };
struct Rb_6b0_006B0DA0 { int color; Rb_6b0_006B0DA0* parent; Rb_6b0_006B0DA0* left; Rb_6b0_006B0DA0* right; unsigned int key; Info_6b0_006B0DA0* val; };
struct Map_6b0_006B0DA0 {
    Rb_6b0_006B0DA0* header;
    __forceinline unsigned int Parent(unsigned int k) {
        Rb_6b0_006B0DA0* y = header;
        Rb_6b0_006B0DA0* x = header->parent;
        while (x) { if (!(x->key < k)) { y = x; x = x->left; } else x = x->right; }
        if (y == header || k < y->key) return 0;
        return y->val->parent;
    }
};
extern Map_6b0_006B0DA0 DAT_00b49050_006B0DA0;
#pragma code_seg(".text$006B0DA0")
unsigned int __stdcall FUN_006b0da0_006B0DA0(unsigned int a, unsigned int b)
{
    unsigned int x;
    for (x = a; x; x = DAT_00b49050_006B0DA0.Parent(x))
        if (x == b) return DAT_00b49050_006B0DA0.Parent(b);
    for (x = b; x; x = DAT_00b49050_006B0DA0.Parent(x))
        if (x == a) return DAT_00b49050_006B0DA0.Parent(a);
    return 0;
}
#pragma code_seg()




