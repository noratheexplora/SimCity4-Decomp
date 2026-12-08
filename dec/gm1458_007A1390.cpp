// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinMapView_00ab7e60_VT {        // vtable 00ab7e60, 32 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AsIGZWin();   // +0xc
    virtual int GetCLSID();   // +0x10
    virtual int IsFlagSet(int);   // +0x14
    virtual int SetWinGenFlag(int, int);   // +0x18
    virtual int SetWinProc(int);   // +0x1c
    virtual int GetZoom();   // +0x20
    virtual int GetWinProcAs(int, int);   // +0x24
    virtual int GetUserArea(int);   // +0x28
    virtual int SetUserArea(int);   // +0x2c
    virtual int SetBackgroundBitmap(int);   // +0x30
    virtual int GetBackgroundBitmap(int, int);   // +0x34
    virtual int SetBackgroundBitmap_14(int);   // +0x38
    virtual int GetBackgroundBitmap_15(int, int);   // +0x3c
    virtual int SetBackgroundBlitType(int);   // +0x40
    virtual int GetBackgroundBlitType(int);   // +0x44
    virtual int SetUserData(int, int);   // +0x48
    virtual int GetUserData(int);   // +0x4c
    virtual int SetUserData_20(int, int);   // +0x50
    virtual int GetUserData_21(int, int, int);   // +0x54
    virtual int SetSegmentID();   // +0x58
    virtual int GetUserData_23(int, int);   // +0x5c
    virtual int RemoveUserData(int);   // +0x60
    virtual int SetGutters(int, int, int, int);   // +0x64
    virtual int GetGutters(int, int);   // +0x68
    virtual int SetGutters_27(int, int, int, int);   // +0x6c
    virtual int GetGutters_28(int, int);   // +0x70
    virtual int AddColorBar(int, int, int, int);   // +0x74
    virtual int AddDividerH(int, int);   // +0x78
    virtual int RemoveColorBar(int);   // +0x7c
};
// ---- end generated types ----
//@@block 007A1390
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Key733 {
    V1 V1 virtual void Release();
    V4 V4 V4 V1 V1
    virtual void Detach(int a, int b);
};
struct Val733 {
    V1 V1 virtual void Release();
    V1
    virtual void Shutdown(int a);
};
struct Pair733 {
    Key733* key;
    Val733* val;
    bool Assign(Pair733* o);
};
struct Node733 {
    long color;
    Node733* parent;
    Node733* left;
    Node733* right;
    Pair733 v;
};
struct Iter733 {
    Node733* n;
    __forceinline Iter733(Node733* p) : n(p) {}
    __forceinline Iter733(const Iter733& o) : n(o.n) {}
};
struct Tree733 {
    Node733* head;
    int count;
    int pad;
    Iter733 insert(Iter733 hint, Pair733* v);
    void eraseAll(Node733* n);
};
struct Set733 {
    char p0[0x968];
    Tree733 cur;
    Tree733 want;
    void Prep(Pair733* v);
    char Sync();
};
extern Node733* Rebalance733(Node733* z, Node733** root, Node733** lm, Node733** rm);
extern void Delete733(void* p);
static __forceinline Node733* Next733(Node733* n)
{
    if (n->right != 0) {
        n = n->right;
        while (n->left != 0)
            n = n->left;
    } else {
        Node733* y = n->parent;
        while (n == y->right) {
            n = y;
            y = y->parent;
        }
        if (n->right != y)
            n = y;
    }
    return n;
}
#pragma code_seg(".text$007A1390")
char Set733::Sync()
{
    Node733* h1 = cur.head;
    Tree733* other = &want;
    Node733* h2 = other->head;
    Node733* it1 = h1->left;
    Node733* it2 = h2->left;
    char changed = 0;
    while (it1 != h1 && it2 != h2)
    {
        Key733* k1 = it1->v.key;
        Key733* k2 = it2->v.key;
        Pair733* v1 = &it1->v;
        Pair733* v2 = &it2->v;
        if ((int)k2 > (int)k1)
        {
            if (k1)
            {
                k1->Detach(0, 0);
            }
            Val733* val = v1->val;
            if (val)
            {
                val->Shutdown(0);
            }
            Node733* old = it1;
            it1 = Next733(it1);
            Tree733* tr = &cur;
            Node733* head = tr->head;
            Node733* c_88 = old;
            Node733* d = Rebalance733(c_88, &head->parent, &head->left, &head->right);
            Pair733* pv = &d->v;
            Val733* rv = pv->val;
            if (rv)
            {
                rv->Release();
            }
            if (pv->key)
            {
                pv->key->Release();
            }
            if (d)
            {
                Delete733(d);
            }
            tr->count--;
            changed = 1;
        }
        else
        {
            if ((int)k2 < (int)k1)
            {
                Prep(v2);
                cur.insert(Iter733(it1), v2);
                it2 = Next733(it2);
                changed = 1;
            }
            else
            {
                if (k1 == 0)
                {
                    Val733* val = v1->val;
                    if (val)
                    {
                        val->Shutdown(0);
                    }
                    Prep(v2);
                    v1->Assign(v2);
                    it1 = Next733(it1);
                    it2 = Next733(it2);
                    changed = 1;
                }
                else
                {
                    it1 = Next733(it1);
                    it2 = Next733(it2);
                }
            }
        }
    }
    if (it1 != h1 || it2 != h2)
    {
        changed = 1;
    }
    while (it1 != h1)
    {
        Key733* k = it1->v.key;
        if (k)
        {
            k->Detach(0, 0);
        }
        Val733* val = it1->v.val;
        if (val)
        {
            val->Shutdown(0);
        }
        Node733* old = it1;
        it1 = Next733(it1);
        Node733* head = cur.head;
        Node733* d = Rebalance733(old, &head->parent, &head->left, &head->right);
        Pair733* pv = &d->v;
        Val733* rv = pv->val;
        if (rv)
        {
            rv->Release();
        }
        if (pv->key)
        {
            pv->key->Release();
        }
        if (d)
        {
            Delete733(d);
        }
        cur.count--;
    }
    while (it2 != h2)
    {
        Pair733* v2 = &it2->v;
        Prep(v2);
        cur.insert(Iter733(h1), v2);
        it2 = Next733(it2);
    }
    if (other->count != 0)
    {
        other->eraseAll(other->head->parent);
        other->head->left = other->head;
        other->head->parent = 0;
        other->head->right = other->head;
        other->count = 0;
    }
    return changed;
}
#pragma code_seg()















