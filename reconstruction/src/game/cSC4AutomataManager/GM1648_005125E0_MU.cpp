//@@block 005125E0
char* FUN_0090cf54_005125E0(int);
extern char DAT_00a8298c, DAT_00a80784, DAT_00a81174, DAT_00a95880, DAT_00a95870, DAT_00a95858, DAT_00a95848_005125E0;
struct AmRng_005125E0 { int p0; char pad[0x9c4]; void FUN_00913b74(int); };
struct P_005125E0_005125E0 { int v; P_005125E0_005125E0() : v(0) {} };
struct AmHash_005125E0 {
    int f0, a, b, c; P_005125E0_005125E0 d;
    void FUN_00829bc0_005125E0(int);
    AmHash_005125E0() : a(0), b(0), c(0) { FUN_00829bc0_005125E0(100); }
};
struct AmTree_005125E0 { char color; AmTree_005125E0* parent; AmTree_005125E0* left; AmTree_005125E0* right; };
struct AmList_005125E0 { AmList_005125E0* next; AmList_005125E0* prev; int v; };
struct AmL_005125E0_005125E0 { AmList_005125E0* head_005125E0; AmL_005125E0_005125E0() : head_005125E0(0) { AmList_005125E0* n = (AmList_005125E0*)FUN_0090cf54_005125E0(0xc); n->next = n; n->prev = n; head_005125E0 = n; } };
struct AmT_005125E0_005125E0 { AmTree_005125E0* tree; int n; AmT_005125E0_005125E0() : tree(0) { tree = (AmTree_005125E0*)FUN_0090cf54_005125E0(0x20); n = 0; tree->color = 0; tree->parent = 0; tree->left = tree; tree->right = tree; } };
struct VB4_005125E0_005125E0 { void *vt; VB4_005125E0_005125E0() { vt = &DAT_00a8298c; } };
struct VB8_005125E0_005125E0 { void *vt; VB8_005125E0_005125E0() { vt = &DAT_00a80784; } };
struct VBc_005125E0_005125E0 { void *vt; VBc_005125E0_005125E0() { vt = &DAT_00a81174; } };
struct Am_005125E0 {
    void* v0; VB4_005125E0_005125E0 v4; VB8_005125E0_005125E0 v8; VBc_005125E0_005125E0 vc;
    char c10; int f14, f18, f1c, f20, f24, f28, f2c, f30;
    char c34; int f38, f3c, f40; AmL_005125E0_005125E0 list; int f48;
    char c4c, c4d;
    AmRng_005125E0 rng;
    int fa18, fa1c, fa20; AmT_005125E0_005125E0 tree; int fa2c;
    struct S30_005125E0 { int fa30_005125E0, fa34_005125E0, fa38_005125E0; S30_005125E0() : fa30_005125E0(0), fa34_005125E0(0), fa38_005125E0(0) {} } s30; char ca3c, ca3d; int fa40, fa44, fa48; char ca4c;
    AmHash_005125E0 h1, h2;
    char ca78; int fa7c, fa80, fa84;
    Am_005125E0* Ctor();
};
#pragma code_seg(".text$005125E0")
Am_005125E0* Am_005125E0::Ctor()
{
    v4.VB4_005125E0_005125E0::VB4_005125E0_005125E0(); v8.VB8_005125E0_005125E0::VB8_005125E0_005125E0(); vc.VBc_005125E0_005125E0::VBc_005125E0_005125E0();
    v0 = &DAT_00a95880; v4.vt = &DAT_00a95870; v8.vt = &DAT_00a95858; vc.vt = &DAT_00a95848_005125E0;
    c10 = 0;
    f14 = 0; f18 = 0; f1c = 0; f20 = 0; f24 = 0; f28 = 0; f2c = 0; f30 = 0;
    c34 = 0;
    f38 = 0; f3c = 0; f40 = 0;
    list.AmL_005125E0_005125E0::AmL_005125E0_005125E0();
    f48 = 0; c4c = 1; c4d = 0;
    rng.FUN_00913b74(-1);
    fa18 = 0; fa1c = 0; fa20 = 0;
    tree.AmT_005125E0_005125E0::AmT_005125E0_005125E0();
    s30.S30_005125E0::S30_005125E0();
    ca3c = 0; ca3d = 0;
    fa40 = 0; fa44 = 0; fa48 = 0; ca4c = 0;
    h1.AmHash_005125E0::AmHash_005125E0();
    h2.AmHash_005125E0::AmHash_005125E0();
    ca78 = 0; fa7c = 0; fa80 = 0; fa84 = 0;
    return this;
}
#pragma code_seg()


