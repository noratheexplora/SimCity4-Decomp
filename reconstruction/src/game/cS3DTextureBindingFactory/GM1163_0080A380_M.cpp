// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cS3DTextureBindingFactory_00abd86c_VT {        // vtable 00abd86c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cS3DTextureBindingFactory_00abd884_VT {        // vtable 00abd884, 13 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetParameterCount();   // +0xc
    virtual int SetCountry(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetServiceRunning(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int SetVolumeNoLock(int);   // +0x28
    virtual int SetVolumeNoLock_11(int);   // +0x2c
    virtual int SetSegmentID();   // +0x30
};
struct cS3DTextureBindingFactory_00abd8c8_VT {        // vtable 00abd8c8, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int SetGDriver(int);   // +0xc
    virtual int GetBinding(int, int);   // +0x10
    virtual int GetBinding_5(int, int);   // +0x14
    virtual int GetBinding_6(int, int);   // +0x18
    virtual int SetBindingImageData(int, int);   // +0x1c
    virtual int GetBindingInfo(int, int);   // +0x20
    virtual int SetLodOffset(int);   // +0x24
    virtual int SetTrafficDensity(int);   // +0x28
    virtual int GetResGroup();   // +0x2c
    virtual int SetResGroup(int);   // +0x30
    virtual int GetLastAccess();   // +0x34
    virtual int SetFreePoolMax(int);   // +0x38
    virtual int FlushFreePool();   // +0x3c
    virtual int FlushAll();   // +0x40
    virtual int GetStatsString(int);   // +0x44
    virtual int FreeBinding(int);   // +0x48
};
// ---- end generated types ----
//@@block 0080A380
struct Key881 { int a, b; };
struct Res881 { int m0; int m4; int m8; };
struct Bnd881 { void AddRef(); };
struct Ent881 { Bnd881* b; int m4; bool used; int mc; int m10; int pad[4]; int m24; };
struct HNode881 { HNode881* next; Key881 k; Ent881* v; };
struct IRes881 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void* Get(); };
struct RM881 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual bool GetRes(Res881* key, unsigned iid, IRes881** out, int, int); };
struct HMap881 { int pad[5]; HNode881* _M_find(const Key881& k); Ent881*& operator[](const Key881& k); };
struct List881 { void* h; int remove(Ent881* const& v); };
struct Fac881 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Bound(Bnd881* b, void* x);
  char p[0x3c - 4]; HMap881 map; List881 lst; int m54, m58, m5c, m60; char p2[0x7c - 0x64]; RM881* rm;
  Ent881* GetFreeBinding(void*);
  Ent881* CreateNewBinding(void*);
  bool Get(Res881* key, Bnd881** out);
};
#pragma code_seg(".text$0080A380")
bool Fac881::Get(Res881* key, Bnd881** out)
{
    Key881 k;
    Bnd881* b = 0;
    k.a = key->m4;
    k.b = key->m8;
    HNode881* n = map._M_find(k);
    if (n)
    {
        Ent881* e = n->v;
        bool u = e->used;
        Ent881* c_40 = e;
        if (!u)
        {
            Ent881* c_55 = e;
            lst.remove(c_40);
            m54 -= c_55->m24;
            m58 += c_55->m24;
            m60--;
            m5c++;
            c_55->used = 1;
        }
        b = e->b;
    }
    else
    {
        IRes881* r = 0;
        IRes881** a_26 = &r;
        if (!rm->GetRes(key, 0x1ab50c3f, a_26, 0, 0))
        {
            goto fail;
        }
        void* x = r->Get();
        if (x)
        {
            Ent881* e = GetFreeBinding(x);
            if (!e)
            {
                e = CreateNewBinding(x);
            }
            if (e)
            {
                e->used = 1;
                e->m10 = key->m4;
                e->mc = key->m8;
                map[k] = e;
                b = e->b;
                Bound(b, x);
            }
        }
        r->Release();
    }
    if (b)
    {
        b->AddRef();
        *out = b;
    }
    else
    {
    fail:
        *out = 0;
    }
    return b != 0;
}
#pragma code_seg()



