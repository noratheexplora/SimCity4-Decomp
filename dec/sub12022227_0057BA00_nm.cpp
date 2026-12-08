inline void *operator new(unsigned, void *p) { return p; }
void *__cdecl G163_New_005E55E0(unsigned n);
struct G163_R_0057BA00 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void Init(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool Set(int a, int b);
};
struct G163_N_0057BA00 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    int pad[1];
    G163_R_0057BA00 sub;
    char rest[0x100 - 0xc];
    G163_N_0057BA00();
    static void *operator new(unsigned n) { return G163_New_005E55E0(n); }
};
struct G163_L { G163_L *next; bool empty() const { return next == this; } };
struct G163_S_0057BA00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual G163_R_0057BA00 *Get();
    bool F(int a, int b);
    G163_R_0057BA00 *Create() { G163_N_0057BA00 *n = new G163_N_0057BA00; n->sub.Init(); n->AddRef(); return &n->sub; }
};
#define POOL (*(G163_L **)((char *)this - 0x10))
#pragma code_seg(".text$0057BA00")
bool G163_S_0057BA00::F(int a, int b)
{
    G163_R_0057BA00 *r;
    if (POOL->empty())
    {
        G163_N_0057BA00 *n = new G163_N_0057BA00;
        r = &n->sub;
        r->Init();
        n->AddRef();
    }
    else
        r = Get();
    if (r)
    {
        r->Set(a, b);
        r->Release();
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: exp-h; model claude-opus-5-5
// improves: 0057BA00
