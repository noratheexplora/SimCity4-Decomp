// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ModelRegEffects_VT_005E7660 {        // interface, 17 slots (OpenSC4 ABI tables)
    virtual int Init();   // +0x0
    virtual int slot1_005E7660();   // +0x4
    virtual int SetModelInstance_instance___005E7660(int);   // +0x8
    virtual int slot3_005E7660();   // +0xc
    virtual int UpdateEffects_pos__dir__speed__005E7660(int, int, int);   // +0x10
    virtual int UpdateEffects_005E7660();   // +0x14
    virtual int StartAll_bool__005E7660(int);   // +0x18
    virtual int StopAll_bool__005E7660(int);   // +0x1c
    virtual int AddEffect_key__effectName__records__005E7660(int, int, int);   // +0x20
    virtual int AddEffectAtRegion_regionName__effectName__005E7660(int, int);   // +0x24
    virtual int GetEffect_regionName__005E7660(int);   // +0x28
    virtual int slot11_005E7660();   // +0x2c
    virtual int StartEffectsNamed_name__bool_____005E7660(int, int, int);   // +0x30
    virtual int StopEffectsNamed_name__bool__005E7660(int, int);   // +0x34
    virtual int slot14_005E7660();   // +0x38
    virtual int slot15_005E7660();   // +0x3c
    virtual int InitEffectsList_005E7660();   // +0x40
};
// ---- end generated types ----
//@@block 005E7660
extern "C" int __cdecl G221_stricmp_005E7660_005E7660(const char*, const char*);
struct G221Nm_005E7660_005E7660 { virtual void d0_005E7660(); virtual void d1_005E7660(); virtual void d2_005E7660(); virtual void d3_005E7660(); virtual void d4_005E7660(); virtual const char* Name(); };
struct G221Tgt_005E7660_005E7660 { virtual void d0_005E7660(); virtual void d1_005E7660(); virtual void d2_005E7660(); virtual void Go(int a); };
struct G221K_005E7660_005E7660 { virtual void d0_005E7660(); virtual void d1_005E7660(); virtual void d2_005E7660(); virtual void d3_005E7660(); virtual void d4_005E7660(); virtual const char* Name(); };
struct G221Nd_005E7660_005E7660 { int color; G221Nd_005E7660_005E7660 *parent, *left, *right; int pad[5]; G221Tgt_005E7660_005E7660* tgt; int pad2; G221K_005E7660_005E7660 key; };
struct G221Mp_005E7660_005E7660 { int pad; G221Nd_005E7660_005E7660* head; };
struct G221_005E7660_005E7660 {
    virtual void d0_005E7660(); virtual void d1_005E7660(); virtual void d2_005E7660(); virtual void d3_005E7660(); virtual void d4_005E7660(); virtual void d5_005E7660(); virtual void d6_005E7660(); virtual void d7_005E7660(); virtual void d8_005E7660(); virtual G221Tgt_005E7660_005E7660* Make(G221Nm_005E7660_005E7660* a, G221Nm_005E7660_005E7660* b);
    int pad; G221Nd_005E7660_005E7660* head;
    bool Start(G221Nm_005E7660_005E7660* n, int a, bool create);
};
#pragma code_seg(".text$005E7660")
bool G221_005E7660_005E7660::Start(G221Nm_005E7660_005E7660* n, int a, bool create)
{
    G221Nd_005E7660_005E7660* c_318 = head;
    G221Nd_005E7660_005E7660* h = c_318;
    G221Nd_005E7660_005E7660* it = h->left;
    bool found = false;
    G221Nd_005E7660_005E7660* c_236 = it;
    if (c_236 != h)
    {
        do
        {
            G221Tgt_005E7660_005E7660* t = it->tgt;
            if ((t))
            {
                if (0 == G221_stricmp_005E7660_005E7660(it->key.Name(), n->Name()))
                {
                    t->Go(a);
                    found = true;
                }
            }
            G221Nd_005E7660_005E7660* n2 = it;
            G221Nd_005E7660_005E7660* r = it->right;
            if (it->right != 0)
            {
                n2 = r;
                while (n2->left != 0)
                    n2 = n2->left;
            }
            else
            {
                G221Nd_005E7660_005E7660* p = it->parent;
                if (n2 == p->right)
                {
                    do
                    {
                        n2 = p;
                        p = (*(G221Nd_005E7660_005E7660 * *)&n2->parent);
                    }
                    while (n2 == p->right);
                }
                if (n2->right != p)
                {
                    n2 = p;
                }
            }
            it = n2;
        }
        while (it != h);
        if (found)
        {
            return found;
        }
    }
    if (create)
    {
        G221Tgt_005E7660_005E7660* t = Make(n, n);
        {
            if (t)
            {
                t->Go(a);
                create = true;
            }
            else
            {
                create = found;
            }
            return create;
        }
    }
    else
    {
        return found;
    }
}
#pragma code_seg()

