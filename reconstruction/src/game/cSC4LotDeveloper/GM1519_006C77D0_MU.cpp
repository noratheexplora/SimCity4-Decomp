//@@block 006C77D0
void __cdecl operator delete(void *);
struct G1519It_006C77D0_006C77D0;
struct G1519IL_006C77D0_006C77D0 { void *head; void remove(G1519It_006C77D0_006C77D0 *const &v); };
struct G1519Ob_006C77D0_006C77D0 {
    virtual void v00_006C77D0(); virtual void v04_006C77D0(); virtual void v08_006C77D0(); virtual void v0c_006C77D0(); virtual void v10_006C77D0(); virtual void v14_006C77D0(); virtual void v18_006C77D0(); virtual void v1c_006C77D0(); virtual void v20_006C77D0();
    virtual int v24(int);
};
struct G1519N_006C77D0_006C77D0 { G1519N_006C77D0_006C77D0 *next; G1519N_006C77D0_006C77D0 *prev; G1519Ob_006C77D0_006C77D0 *obj; };
struct G1519Ow_006C77D0_006C77D0 { G1519N_006C77D0_006C77D0 *head; G1519IL_006C77D0_006C77D0 iters; };
struct G1519It_006C77D0_006C77D0 {
    G1519N_006C77D0_006C77D0 *cur;
    G1519Ow_006C77D0_006C77D0 *owner;
    bool More() const { return owner && cur != owner->head; }
    G1519Ob_006C77D0_006C77D0 *Next() { G1519N_006C77D0_006C77D0 *n = cur; cur = n->next; return n->obj; }
    ~G1519It_006C77D0_006C77D0() { if (owner) owner->iters.remove(this); }
};
struct G1519Src_006C77D0_006C77D0 {
    virtual void v00_006C77D0(); virtual void v04_006C77D0(); virtual void v08_006C77D0(); virtual void v0c_006C77D0(); virtual void v10_006C77D0(); virtual void v14_006C77D0(); virtual void v18_006C77D0(); virtual void v1c_006C77D0();
    virtual void v20_006C77D0(); virtual void v24(); virtual void v28_006C77D0(); virtual void v2c_006C77D0(); virtual void v30_006C77D0(); virtual void v34_006C77D0(); virtual void v38_006C77D0();
    virtual G1519It_006C77D0_006C77D0 *GetIterator();
};
extern G1519Src_006C77D0_006C77D0 *g_src_b43d08_006C77D0;
struct G1519T_006C77D0_006C77D0 {
    virtual void v00_006C77D0(); virtual void v04_006C77D0(); virtual void v08_006C77D0(); virtual void v0c_006C77D0(); virtual void v10_006C77D0(); virtual void v14_006C77D0(); virtual void v18_006C77D0(); virtual void v1c_006C77D0();
    virtual void v20_006C77D0(); virtual void v24(); virtual void v28_006C77D0(); virtual void v2c_006C77D0(); virtual void v30_006C77D0(); virtual void v34_006C77D0(); virtual void v38_006C77D0(); virtual void v3c_006C77D0();
    virtual void v40_006C77D0(); virtual void v44_006C77D0(); virtual void v48_006C77D0(); virtual void v4c_006C77D0(); virtual void v50_006C77D0(); virtual void v54_006C77D0(); virtual void v58_006C77D0(); virtual void v5c_006C77D0();
    virtual void v60_006C77D0(); virtual void v64_006C77D0(); virtual void v68_006C77D0(); virtual void v6c_006C77D0(); virtual void v70_006C77D0(); virtual void v74_006C77D0(); virtual void v78_006C77D0(); virtual void v7c_006C77D0();
    virtual void v80_006C77D0(); virtual void v84_006C77D0(); virtual void v88_006C77D0(); virtual void v8c_006C77D0(); virtual void v90_006C77D0(); virtual void v94_006C77D0(); virtual void v98_006C77D0(); virtual void v9c_006C77D0();
    virtual void va0_006C77D0(); virtual void va4_006C77D0(); virtual void va8_006C77D0(); virtual void Hide_006C77D0(G1519Ob_006C77D0_006C77D0 *o); virtual void Show(G1519Ob_006C77D0_006C77D0 *o, int v);
    char pad[0x5c - 4];
    bool hidden;
    void SetHidden(bool b);
};
#pragma code_seg(".text$006C77D0")
void G1519T_006C77D0_006C77D0::SetHidden(bool b)
{
    if (b != hidden)
    {
        hidden = b;
        G1519It_006C77D0_006C77D0 *it = g_src_b43d08_006C77D0->GetIterator();
        while (it->More())
        {
            G1519Ob_006C77D0_006C77D0 *o = it->Next();
            if (hidden)
                Hide_006C77D0(o);
            else
                Show(o, o->v24(1));
        }
        delete it;
    }
}
#pragma code_seg()


