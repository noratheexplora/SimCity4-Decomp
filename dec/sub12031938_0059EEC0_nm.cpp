//@@block 0059EEC0
typedef unsigned uint;
extern char DAT_00aa04fc[], DAT_00aa04f4[], DAT_00aa04e8[], DAT_00a80700[], DAT_00a9f7dc[], DAT_00a9f7d0[], DAT_00a9f850[], DAT_00a9f844[], DAT_00a9f810[];
extern char DAT_00aa04e0[], DAT_00aa04d4[], DAT_00aa04a0[], DAT_00aa0494[], DAT_00a80810[];
extern "C" void *FUN_0090cf54(uint);
struct SubA { void FUN_005b1660(); };
struct SubB { short FUN_005836a0(); };
struct SubC { unsigned FUN_00582fe0(); };
#define F(o) (f[(o) / 4])
#define VB(o, n) (*(int *)((char *)this + ((int *)F(o))[n] + (o)))
static __forceinline void *Alloc(uint n) { return FUN_0090cf54(n); }
#define TREE_OLD(o, sz) { char *p = (char *)Alloc(sz); F(o) = (int)p; F((o) + 4) = 0; *p = 0; \
    ((int *)F(o))[1] = 0; ((int *)F(o))[2] = F(o); ((int *)F(o))[3] = F(o); }
#define VEC_C_OLD(o) { F(o) = 0; F((o) + 4) = 0; F((o) + 8) = 0; char *p = (char *)Alloc(8); \
    F((o) + 8) = (int)(p + 8); F(o) = (int)p; F((o) + 4) = (int)p; *p = 0; }
#define VEC_B_OLD(o) { F(o) = 0; F((o) + 4) = 0; F((o) + 8) = 0; char *p = (char *)Alloc(8); \
    F(o) = (int)p; F((o) + 4) = (int)p; F((o) + 8) = (int)(p + 8); *p = 0; }
struct VecI { char *b, *e, *c;
    __forceinline void InitB() { b = 0; e = 0; c = 0; char *p = (char *)FUN_0090cf54(8); b = p; e = p; c = p + 8; *p = 0; }
    __forceinline void InitC() { b = 0; e = 0; c = 0; char *p = (char *)FUN_0090cf54(8); c = p + 8; b = p; e = p; *p = 0; } };
struct TreeN { char color; TreeN *parent, *left, *right; };
struct TreeI { TreeN *hdr; int n;
    __forceinline void Init(unsigned sz) { TreeN *p = (TreeN *)FUN_0090cf54(sz); hdr = p; n = 0; p->color = 0; hdr->parent = 0; hdr->left = hdr; hdr->right = hdr; } };
#define TREE(o, sz) ((TreeI *)&F(o))->Init(sz);
#define VEC_B(o) ((VecI *)&F(o))->InitB();
#define VEC_C(o) ((VecI *)&F(o))->InitC();
struct Effects {
    int f[0x14a];
    unsigned char base(int);
    Effects *ctor(int flag);
};
#pragma code_seg(".text$0059EEC0")
Effects *Effects::ctor(int flag)
{
    {
        unsigned d;
        if (flag != 0)
        {
            F(0x4d8) = (int)DAT_00a80700;
            F(4) = (int)DAT_00aa04fc;
            F(0x4e4) = (int)DAT_00aa04f4;
            F(0x4f0) = (int)DAT_00aa04e8;
            F(0x4e0) = (int)DAT_00a9f7dc;
            VB(0x4e4, 1) = (int)DAT_00a9f7d0;
            F(0x4ec) = (int)DAT_00a9f850;
            VB(0x4f0, 1) = (int)DAT_00a9f844;
            VB(0x4f0, 2) = (int)DAT_00a9f810;
        }
        base(0);
        F(0) = (int)DAT_00aa04e0;
        VB(4, 1) = (int)DAT_00aa04d4;
        VB(4, 2) = (int)DAT_00aa04a0;
        VB(4, 3) = (int)DAT_00aa0494;
        {
            d = ((int *)F(4))[1];
            *(int *)((char *)this + d) = d - 0x4d4;
        }
    }
    {
        flag = (int)(((int *)F(4))[2]);
        *(int *)((char *)this + flag) = flag - 0x4dc;
    }
    {
        unsigned flag = ((int *)F(4))[3];
        *(int *)((char *)this + flag) = flag - 0x4e8;
    }
    F(0x8c) = 0;
    F(0x90) = 0;
    F(0x94) = 0;
    F(0x98) = 0;
    F(0x9c) = 0;
    F(0xa0) = 0;
    F(0xa8) = 0;
    F(0xac) = 0;
    TREE(0xac, 0x20);
    F(0xb8) = 0;
    TREE(0xb8, 0x20);
    F(0xc4) = 0;
    TREE(0xc4, 0x20);
    F(0xd0) = 0;
    TREE(0xd0, 0x20);
    VEC_C(0xe0);
    F(0xdc) = (int)DAT_00a80810;
    F(0xec) = 0;
    ((SubA *)((char *)this + 0xf0))->FUN_005b1660();
    VEC_B(0x2fc);
    F(0x2f8) = (int)DAT_00a80810;
    F(0x308) = 0;
    ((SubB *)((char *)this + 0x30c))->FUN_005836a0();
    VEC_C(0x350);
    F(0x34c) = (int)DAT_00a80810;
    F(0x35c) = 0;
    ((SubC *)((char *)this + 0x360))->FUN_00582fe0();
    VEC_B(0x3c8);
    F(0x3c4) = (int)DAT_00a80810;
    F(0x3d4) = 0;
    F(0x3e0) = 0;
    F(0x3e4) = 0;
    F(0x3e8) = 0;
    F(0x3ec) = 0;
    F(0x3f0) = 0;
    F(0x3f4) = 0;
    VEC_B(0x404);
    F(0x400) = (int)DAT_00a80810;
    F(0x410) = 0;
    F(0x414) = 0;
    F(0x418) = 0;
    F(0x41c) = 0;
    F(0x420) = 0;
    F(0x424) = 0;
    F(0x428) = 0;
    F(0x42c) = 0x40000000;
    VEC_B(0x434);
    F(0x430) = (int)DAT_00a80810;
    F(0x440) = 0;
    F(0x444) = 0;
    F(0x448) = 1;
    F(0x44c) = 0;
    F(0x450) = 0;
    F(0x454) = 0;
    F(0x458) = 0;
    F(0x45c) = 0;
    F(0x460) = 0;
    VEC_B(0x470);
    F(0x464) = 0;
    VEC_B(0x480);
    F(0x47c) = (int)DAT_00a80810;
    F(0x48c) = 0;
    F(0x490) = 0;
    F(0x4b0) = 0;
    TREE(0x4b0, 0x30);
    F(0x4bc) = 0;
    F(0x4c0) = 0;
    F(0x4c4) = 0;
    F(0x4c8) = 0;
    F(0x4cc) = 0;
    F(0x4d0) = 0;
    return this;
}
#pragma code_seg()
// submitted: wave18-d; model claude-opus-5-5
// improves: 0059EEC0
