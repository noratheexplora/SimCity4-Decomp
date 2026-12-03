//@@block 0078F3C0
struct cIGZWin_0078F3C0_0078F3C0;
void *__cdecl RZSTLAlloc_0078F3C0_0078F3C0(unsigned n);
void __cdecl RZSTLFree_0078F3C0_0078F3C0(void *p);
struct WNode_0078F3C0_0078F3C0 {
    char color; WNode_0078F3C0_0078F3C0 *parent; WNode_0078F3C0_0078F3C0 *left; WNode_0078F3C0_0078F3C0 *right; cIGZWin_0078F3C0_0078F3C0 *val;
};
struct WTreeBase_0078F3C0_0078F3C0 {
    WNode_0078F3C0_0078F3C0 *header;
    WTreeBase_0078F3C0_0078F3C0() : header(0) { header = (WNode_0078F3C0_0078F3C0 *)RZSTLAlloc_0078F3C0_0078F3C0(sizeof(WNode_0078F3C0_0078F3C0)); }
    ~WTreeBase_0078F3C0_0078F3C0() { if (header) RZSTLFree_0078F3C0_0078F3C0(header); }
};
struct WIt_0078F3C0_0078F3C0 { WNode_0078F3C0_0078F3C0 *node; };
struct WLess_0078F3C0_0078F3C0 {};
struct WSet_0078F3C0_0078F3C0 : WTreeBase_0078F3C0_0078F3C0 {
    unsigned count;
    WLess_0078F3C0_0078F3C0 comp;
    WSet_0078F3C0_0078F3C0() : count(0)
    {
        header->color = 0;
        header->parent = 0;
        header->left = header;
        header->right = header;
    }
    ~WSet_0078F3C0_0078F3C0() { clear(); }
    void erase_tree_0078F3C0(WNode_0078F3C0_0078F3C0 *x);
    void clear()
    {
        if (count != 0)
        {
            erase_tree_0078F3C0(header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
    }
    WIt_0078F3C0_0078F3C0 begin() const { WIt_0078F3C0_0078F3C0 i; i.node = header->left; return i; }
    WIt_0078F3C0_0078F3C0 end() const { WIt_0078F3C0_0078F3C0 i; i.node = header; return i; }
    WSet_0078F3C0_0078F3C0 &operator=(const WSet_0078F3C0_0078F3C0 &o);
    unsigned size() const { return count; }
};
struct WIns_0078F3C0_0078F3C0 {
    WSet_0078F3C0_0078F3C0 *c; WIt_0078F3C0_0078F3C0 it;
    WIns_0078F3C0_0078F3C0(WSet_0078F3C0_0078F3C0 &x, WIt_0078F3C0_0078F3C0 i) : c(&x), it(i) {}
};
WIns_0078F3C0_0078F3C0 __cdecl set_difference_0078F3C0_0078F3C0(WIt_0078F3C0_0078F3C0 f1, WIt_0078F3C0_0078F3C0 l1, WIt_0078F3C0_0078F3C0 f2, WIt_0078F3C0_0078F3C0 l2, WIns_0078F3C0_0078F3C0 r, WLess_0078F3C0_0078F3C0 comp);
struct cIGZWinV_0078F3C0_0078F3C0 {
    virtual void v00_0078F3C0(); virtual void v04_0078F3C0(); virtual void v08_0078F3C0(); virtual void v0c_0078F3C0(); virtual void v10_0078F3C0();
    virtual void v14_0078F3C0(); virtual void v18_0078F3C0(); virtual void v1c_0078F3C0(); virtual void v20_0078F3C0(); virtual void v24_0078F3C0();
    virtual void v28_0078F3C0(); virtual void v2c_0078F3C0(); virtual void v30_0078F3C0(); virtual void v34_0078F3C0(); virtual void v38_0078F3C0();
    virtual void v3c_0078F3C0(); virtual void v40_0078F3C0(); virtual void v44_0078F3C0(); virtual void v48_0078F3C0(); virtual void v4c_0078F3C0();
    virtual void v50_0078F3C0(); virtual void v54_0078F3C0(); virtual void v58_0078F3C0(); virtual void v5c_0078F3C0(); virtual void v60_0078F3C0();
    virtual void v64_0078F3C0(); virtual void v68_0078F3C0(); virtual void v6c_0078F3C0(); virtual void v70_0078F3C0(); virtual void v74_0078F3C0();
    virtual void v78_0078F3C0(); virtual void v7c_0078F3C0();
    virtual bool EnumChildren(unsigned clsid, bool (*fn)(cIGZWinV_0078F3C0_0078F3C0 *, void *), void *data);   // +0x80
};
bool AddWinToSet_0078E960_0078F3C0(cIGZWinV_0078F3C0_0078F3C0 *w, void *data);
#pragma code_seg(".text$0078F3C0")
unsigned GetWindowChildrenNotInSet_0078F3C0(cIGZWinV_0078F3C0_0078F3C0 *win, const WSet_0078F3C0_0078F3C0 &excl, WSet_0078F3C0_0078F3C0 &out)
{
    WSet_0078F3C0_0078F3C0 children;
    WSet_0078F3C0_0078F3C0 diff;
    children.clear();
    WLess_0078F3C0_0078F3C0 lt;
    win->EnumChildren(0x22ba0121, AddWinToSet_0078E960_0078F3C0, &children);
    set_difference_0078F3C0_0078F3C0(children.begin(), children.end(), excl.begin(), excl.end(),
                            WIns_0078F3C0_0078F3C0(diff, diff.begin()), lt);
    out = diff;
    return out.size();
}
#pragma code_seg()


