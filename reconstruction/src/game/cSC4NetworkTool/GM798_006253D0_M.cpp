//@@block 006253D0
struct IFile { virtual void v0(); virtual void v1(); virtual void release(); };
struct Key { int a; unsigned b, c; };
struct Ini { char buf[0x3c]; void open(IFile *f); void close(); };
struct RNode { char _0[4]; RNode *parent; RNode *left; RNode *right; };
struct RMap { RNode *head; int size; void eraseSub(RNode *n); };
struct TI { int x; char pad[0x110]; };
extern TI g_b453c4[13];
extern RMap g_b466d0;
extern char g_b0b544[], g_b0b550[], g_b0b538[], g_b452b0[];
extern const char s_aa86f0[];
char F5f9670(void *key, IFile **f, int k);
void F623310(Ini *i);
void F641d30(Ini *i);
void F63d630(Ini *i, int *a);
void F63d3e0(Ini *i, const char *s);
void F641b60(Ini *i, void *m);
#pragma code_seg(".text$006253D0")
void F006253d0() {
    IFile *f;
    Key key;
    Ini ini;
    f = 0;
    key.a = 0;
    key.b = 0x8a5971c5;
    key.c = 0x8a5993b9;
    if (F5f9670(&key, &f, 0)) {
        ini.open(f);
        F623310(&ini);
        ini.close();
    }
    if (F5f9670(g_b0b544, &f, 0)) {
        ini.open(f);
        F641d30(&ini);
        int a[13] = {0};
        F63d630(&ini, a);
        for (int i = 0; i < 13; i++) g_b453c4[i].x = a[i];
        ini.close();
    }
    if (F5f9670(g_b0b550, &f, 0)) {
        ini.open(f);
        if (g_b466d0.size != 0) {
            g_b466d0.eraseSub(g_b466d0.head->parent);
            g_b466d0.head->left = g_b466d0.head;
            g_b466d0.head->parent = 0;
            g_b466d0.head->right = g_b466d0.head;
            g_b466d0.size = 0;
        }
        F63d3e0(&ini, s_aa86f0);
        ini.close();
    }
    if (F5f9670(g_b0b538, &f, 0)) {
        ini.open(f);
        F641b60(&ini, g_b452b0);
        ini.close();
    }
    if (f) f->release();
}
#pragma code_seg()



