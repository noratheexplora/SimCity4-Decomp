// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterLayer_00a9e390_VT_005780A0 {        // vtable 00a9e390, 19 slots (OpenSC4 ABI tables)
    virtual int slot0_005780A0(int, int);   // +0x0
    virtual int slot1_005780A0();   // +0x4
    virtual int slot2_005780A0();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int EnableDisasters_005780A0(int);   // +0x14
    virtual int DisastersEnabled_005780A0();   // +0x18
    virtual int GetDisasterManager_005780A0(int);   // +0x1c
    virtual int DisasterHasBegun_005780A0(int);   // +0x20
    virtual int DisasterHasEnded_005780A0();   // +0x24
    virtual int IsADisasterOngoing_005780A0();   // +0x28
    virtual int GoToNextDisaster_005780A0();   // +0x2c
    virtual int GetMostRecentDisasterLocation_005780A0(int, int, int);   // +0x30
    virtual int RegisterDisasterLocation_005780A0(int, int, int, int, int, int);   // +0x34
    virtual int UnregisterDisasterLocations_005780A0(int);   // +0x38
    virtual int UnregisterDisasterLocationByOccupant_005780A0(int, int);   // +0x3c
    virtual int GetDisasterLocationCount_005780A0();   // +0x40
    virtual int GetDisasterLocationByIndex_005780A0(int, int, int, int);   // +0x44
    virtual int GetDisasterCost_005780A0();   // +0x48
};
struct cSC4DisasterLayer_00a9e3dc_VT_005780A0 {        // vtable 00a9e3dc, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_005780A0(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cISC4DisasterLayer_VT_005780A0 {        // interface of cSC4DisasterLayer, 19 slots (OpenSC4 ABI tables)
    virtual int slot0_005780A0(int, int);   // +0x0
    virtual int slot1_005780A0();   // +0x4
    virtual int slot2_005780A0();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int EnableDisasters_005780A0(int);   // +0x14
    virtual int DisastersEnabled_005780A0();   // +0x18
    virtual int GetDisasterManager_005780A0(int);   // +0x1c
    virtual int DisasterHasBegun_005780A0(int);   // +0x20
    virtual int DisasterHasEnded_005780A0();   // +0x24
    virtual int IsADisasterOngoing_005780A0();   // +0x28
    virtual int GoToNextDisaster_005780A0();   // +0x2c
    virtual int GetMostRecentDisasterLocation_005780A0(int, int, int);   // +0x30
    virtual int RegisterDisasterLocation_005780A0(int, int, int, int, int, int);   // +0x34
    virtual int UnregisterDisasterLocations_005780A0(int);   // +0x38
    virtual int UnregisterDisasterLocationByOccupant_005780A0(int, int);   // +0x3c
    virtual int GetDisasterLocationCount_005780A0();   // +0x40
    virtual int GetDisasterLocationByIndex_005780A0(int, int, int, int);   // +0x44
    virtual int GetDisasterCost_005780A0();   // +0x48
};
// ---- end generated types ----
//@@block 005780A0
struct Ref_005780A0 { virtual void v0_005780A0(); virtual void v1_005780A0(); virtual void Rel(); virtual void v3(); virtual void Fn(); };
struct N { int color; N *parent, *left, *right; int key; Ref_005780A0 *obj; };
struct Tree_005780A0 { N *head; int size; void Erase(N *root); void Clear() { if (size != 0) { Erase(head->parent); head->left = head; head->parent = 0; head->right = head; size = 0; } } };
struct Outer_005780A0 { char pad[0x3c]; char dirty; char pad2[0xb0 - 0x3d]; Tree_005780A0 t; void Base(); bool M(); };
#pragma code_seg(".text$005780A0")
bool Outer_005780A0::M()
{
    if (dirty)
    {
    dirty = 0;
    ((Outer_005780A0*)((char*)this - 8))->Base();
    N *h = t.head;
    N *n = h->left;
    while (n != h)
    {
        Ref_005780A0 *o = n->obj;
        o->Fn();
        o->Rel();
        N *it = n;
        if (n->right)
        {
            it = n->right;
            while (it->left)
            {
                it = it->left;
            }
        }
        else
        {
            N * c_3 = n->parent;
            N *p = c_3;
            while (it == p->right)
            {
                it = p;
                p = p->parent;
            }
            if (it->right != p)
            {
                it = p;
            }
        }
        n = it;
    }
    t.Clear();
    }
    return true;
}
#pragma code_seg()









