struct G125V_0058DA90 { int *b; int *e; int size() const { return e - b; } };
struct G125Out_0058DA90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();  virtual void Printf(const char *fmt, ...); };
extern char DAT_00a9f108[];
#define V(o) (*(G125V_0058DA90 *)((char *)this + o))
#define I(o) (*(int *)((char *)this + o))
struct G125M_0058DA90 {
    void F(G125Out_0058DA90 *out);
};
#pragma code_seg(".text$0058DA90")
void G125M_0058DA90::F(G125Out_0058DA90 *out)
{
    out->Printf(DAT_00a9f108, I(0xc94), V(0xbac).size(), V(0xbb8).size(), V(0xb94).size(), I(0xc9c),
        V(0xbd0).size(), V(0xbdc).size(), I(0xc98),
        V(0xbf4).size() + V(0xc3c).size() + V(0xc60).size(),
        V(0xc00).size() + V(0xc48).size() + V(0xc6c).size(),
        I(0xc90), (double)*(float *)((char *)this + 0xca0));
}
#pragma code_seg()
