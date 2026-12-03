//@@block 0057D720
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterManagerRiot_VT {        // vtable 00a9e798, 12 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetID();   // +0x14
    virtual int AttemptDisasterStart(int, int);   // +0x18
    virtual int GetProjectionMatrixEntries();   // +0x1c
    virtual int AddInstanceToList(int);   // +0x20
    virtual int RemoveInstanceFromList(int);   // +0x24
    virtual int GetActiveInstanceCount();   // +0x28
    virtual int GetInstances();   // +0x2c
};
struct cISC4DisasterManager_Riot__VT {        // interface of cSC4DisasterManagerRiot, 12 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetID();   // +0x14
    virtual int AttemptDisasterStart(int, int);   // +0x18
    virtual int GetProjectionMatrixEntries();   // +0x1c
    virtual int AddInstanceToList(int);   // +0x20
    virtual int RemoveInstanceFromList(int);   // +0x24
    virtual int GetActiveInstanceCount();   // +0x28
    virtual int GetInstances();   // +0x2c
};
struct cSC4DisasterManagerRiot_riot_interface__VT {        // interface of cSC4DisasterManagerRiot, 10 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int LockNetworkOccupant_cISC4NetworkOccupant__(int);   // +0x24
};
// ---- end generated types ----
struct G230D_Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void SetMode(int m); };
struct G230D_Obj {
    virtual void v0(); virtual void v1(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual G230D_Sub* GetSub();
};
struct G230D_Node { int color; G230D_Node* parent; G230D_Node* left; G230D_Node* right; G230D_Obj* val; };
void __cdecl FreeNode_0090CF63(void* p);
struct G230D_Tree {
    G230D_Node* header; unsigned count;
    void Erase_004AFAD0(G230D_Node* x);
};
struct G230D_Mgr {
    char pad[0x24];
    G230D_Tree tree;
    void Clear_0057D720();
};
#pragma code_seg(".text$0057D720")
void G230D_Mgr::Clear_0057D720()
{
    G230D_Tree* t = &tree;
    G230D_Node* n = t->header->left;
    if (n != t->header) {
        do {
            G230D_Obj* o = n->val;
            o->GetSub()->SetMode(2);
            o->Release();
            G230D_Node* x = n;
            G230D_Node* r;
            if (x->right != 0) {
                x = x->right;
                while (x->left) x = x->left;
            } else {
                r = n->parent;
                if (n == r->right) {
                    do { x = r; r = x->parent; } while (x == r->right);
                }
                if (x->right != r) x = r;
            }
            n = x;
        } while (n != t->header);
    }
    if (t->count != 0) {
        G230D_Node* p = t->header->parent;
        while (p != 0) {
            t->Erase_004AFAD0(p->right);
            G230D_Node* l = p->left;
            FreeNode_0090CF63(p);
            p = l;
        }
        t->header->left = t->header;
        t->header->parent = 0;
        t->header->right = t->header;
        t->count = 0;
    }
}
#pragma code_seg()





