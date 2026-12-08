//@@block 005DC220
struct G174_Seg_005DC220 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual G174_Seg_005DC220* v3();
    virtual bool v4();
    virtual void v5();
    virtual bool v6(int a, int b);
    virtual bool v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11(const void* s);
};
struct G174_Fac_005DC220 { G174_Fac_005DC220* Ctor(); };
void* G174Alloc_005DC220(unsigned n);
unsigned G174Fn_005DC220(G174_Seg_005DC220* s);
bool G174Rd_005DC220(G174_Seg_005DC220* s, void* out);
struct G174N_005DC220 : G174_Seg_005DC220 { char pad[0x1dc - 4]; G174N_005DC220(); };
#pragma code_seg(".text$005DC220")
bool G174F_005DC220(const void* name, void* out)
{
    bool r = false;
    G174_Seg_005DC220* s = (new G174N_005DC220)->v3();
    s->AddRef();
    if (s->v4())
    {
        s->v11(name);
        if (s->v6(1, 0))
        {
            unsigned id = G174Fn_005DC220(s);
            if (id >= 0x3e && id <= 0x41)
            {
                r = G174Rd_005DC220(s, out);
                if (!s->v7())
                    return r;
                s->v8();
            }
        }
        s->v5();
    }
    s->Release();
    return r;
}
#pragma code_seg()


