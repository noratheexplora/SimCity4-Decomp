void *__cdecl Memmove_009EEB70(void *d, const void *s, unsigned n);
struct G121_0073EBA0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual bool Chk(); };
extern G121_0073EBA0 *DAT_00b43cec;
struct V121_0073EBA0 {
    char pad[0x24];
    char *first;
    char *finish;
    void Erase(char *f, char *l, char *e) {
        char *r;
        if (l == e)
            r = f;
        else {
            unsigned n = e - l;
            r = (char *)Memmove_009EEB70(f, l, n) + n;
        }
        finish = r;
    }
    void Clear() { Erase(first, finish, finish); }
    void F_0073D850();
    void F_0073EAF0();
    void End(int a, int b);
};
#pragma code_seg(".text$0073EBA0")
void V121_0073EBA0::End(int a, int b)
{
    Clear();
    if (DAT_00b43cec->Chk()) {
        F_0073D850();
        F_0073EAF0();
    }
}
#pragma code_seg()
