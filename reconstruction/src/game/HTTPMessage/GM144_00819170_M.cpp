extern "C" unsigned int __cdecl strlen(const char *);
#pragma intrinsic(strlen)
struct G144S_00819170 { int *b; int *e; int *c; void Init(const char *f, const char *l, int *al); };
char *G144_get_00819170(int a);
void G144_free_00819170(int *p);
struct G144_00819170 {
    bool Do(G144S_00819170 *s, int a, int b);
    bool F(int a, int b, int c);
};
#pragma code_seg(".text$00819170")
bool G144_00819170::F(int a, int b, int c)
{
    char *s = G144_get_00819170(a);
    if (s) {
        G144S_00819170 str;
        str.b = 0; str.e = 0; str.c = 0;
        str.Init(s, s + strlen(s), &a);
        bool r = Do(&str, b, c);
        if (str.b) G144_free_00819170(str.b);
        return r;
    }
    return false;
}
#pragma code_seg()
