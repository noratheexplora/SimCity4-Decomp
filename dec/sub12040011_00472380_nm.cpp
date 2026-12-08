// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FireOccupant_00a88358_VT {        // vtable 00a88358, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4FireOccupant_00a883bc_VT {        // vtable 00a883bc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FireOccupant_00a883d8_VT {        // vtable 00a883d8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int DebugDumpEdgeTypes(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_28(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cISC4FireOccupant_VT {        // interface of cSC4FireOccupant, 15 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_iid__void___(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsOccupant();   // +0xc
    virtual int SetTarget_cISC4Occupant__(int);   // +0x10
    virtual int GetTarget();   // +0x14
    virtual int GetStage();   // +0x18
    virtual int GetMaxStage();   // +0x1c
    virtual int SetStage_int_(int);   // +0x20
    virtual int GetCounter();   // +0x24
    virtual int SetCounter_int_(int);   // +0x28
    virtual int GetHosed();   // +0x2c
    virtual int AddHosed_int_delta_(int);   // +0x30
    virtual int GetFireID();   // +0x34
    virtual int SetFireID_uint32_(int);   // +0x38
};
// ---- end generated types ----
//@@block 00472380
struct V3 { float x, y, z; };
struct Releasable { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Release(int); };
struct Flame {
    char active; char lit; char inner; char p0; int kind; V3 pos; char p1[0x4c - 0x14]; Releasable* fx;
    Flame();
    void UpdateTransform();
    __forceinline void SetPos(const V3& p) { pos.x = p.x; pos.y = p.y; pos.z = p.z; UpdateTransform(); }
};
struct FlamePt { V3 pos; char inner; char p[3]; int kind; };
struct PtVec { FlamePt* b; FlamePt* e; FlamePt* c; PtVec() : b(0), e(0), c(0) {} ~PtVec() { if (b) operator delete(b); } };
struct FlameVec {
    Flame** b; Flame** e; Flame** c;
    void resize(unsigned n, Flame* const& v);
    void insert_overflow(Flame** pos, Flame* const& v, const char& tag, unsigned n, int atend);
};
struct Model { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual unsigned Type(); };
struct Bounded {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void GetBounds(V3* lo, V3* hi);
};
struct Sim { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual int Mode(); };
struct Rand {
    unsigned Uniform(unsigned n);
    double UniformRange(double a, double b);
    double GaussRange(double a, double b);
};
extern Sim* gSim;
extern Rand gRand47;
char GetPointsOnModel(int count, Model* m, PtVec* out);
__forceinline void InitFlame(Flame* f, int mode)
{
    f->UpdateTransform();
    if (mode != 1 && f->lit) {
        Releasable* r = f->fx;
        f->lit = 0;
        if (r)
            r->Release(1);
    }
}
struct FireOccupant {
    int v0; int base4; char p0[0x30]; unsigned nInner; int nOuter; char p1[0x14];
    Model* model; FlameVec flames; char created;
    void CreateFlames();
};
#pragma code_seg(".text$00472380")
void FireOccupant::CreateFlames()
{
    FlamePt *q;
    PtVec pts;
    long mode = gSim->Mode();
    int a_86 = nInner + nOuter;
    if (GetPointsOnModel(a_86, model, &pts))
    {
        FlamePt* p = pts.b;
        unsigned n = pts.e - p;
        {
            Flame* nul = 0;
            flames.resize(n, nul);
        }
        for (unsigned i = 0; i < n; ++i)
        {
            Flame* f = new Flame;
            if (!f->active)
            {
                f->active = 1;
            }
            f->inner = p[i].inner;
            f->pos.x = p[i].pos.x;
            f->pos.y = p[i].pos.y;
            f->pos.z = p[i].pos.z;
            f->UpdateTransform();
            f->kind = p[i].kind;
            InitFlame(f, mode);
            flames.b[i] = f;
        }
        created = 1;
    }
    else
    {
        struct { V3 lo; V3 hi; } box;
        box.lo.x = 1.0f;
        box.lo.y = 1.0f;
        box.lo.z = 1.0f;
        box.hi.x = 0.0f;
        box.hi.y = 0.0f;
        box.hi.z = 0.0f;
        ((Bounded*)&base4)->GetBounds(&box.lo, &box.hi);
        Flame* ref = 0;
        FlameVec* fl = &flames;
        fl->resize(0, ref);
        if ((unsigned)(fl->e - fl->b) <= nInner + nOuter)
        {
            do
            {
                Flame* f = new Flame;
                ref = f;
                if (!f->active)
                {
                    f->active = 1;
                }
                V3 pos;
                pos.x = (box.hi.x + box.lo.x) * 0.5f;
                pos.z = (box.hi.z + box.lo.z) * 0.5f;
                if (model->Type() == 0x74758926)
                {
                    pos.y = box.lo.y;
                }
                else
                {
                    bool isInner = (unsigned)(fl->e - fl->b) < nInner;
                    f->inner = !isInner;
                    if (isInner)
                    {
                        float y = box.hi.y - 1.0f;
                        pos.y = y;
                        if (y < box.lo.y)
                        {
                            pos.y = box.lo.y;
                        }
                        if (nInner > 1)
                        {
                            pos.x = (float)gRand47.GaussRange(box.lo.x, box.hi.x);
                            pos.z = (float)gRand47.GaussRange(box.lo.z, box.hi.z);
                        }
                    }
                    else
                    {
                        int side = gRand47.Uniform(4);
                        switch (side)
                        {
                            case 0:
                            pos.x = box.hi.x;
                            pos.z = (float)gRand47.UniformRange(box.lo.z, box.hi.z);
                            break;
                            case 1:
                            pos.x = (float)gRand47.UniformRange(box.lo.x, box.hi.x);
                            pos.z = box.lo.z;
                            break;
                            case 2:
                            pos.x = box.lo.x;
                            pos.z = (float)gRand47.UniformRange(box.lo.z, box.hi.z);
                            break;
                            case 3:
                            pos.x = (float)gRand47.UniformRange(box.lo.x, box.hi.x);
                            pos.z = box.hi.z;
                            break;
                        }
                        pos.y = (float)gRand47.UniformRange(box.lo.y, box.hi.y);
                        f->kind = side;
                        f->UpdateTransform();
                    }
                }
                f->pos.x = pos.x;
                f->pos.y = pos.y;
                f->pos.z = pos.z;
                InitFlame(f, mode);
                Flame** e = fl->e;
                if (e != fl->c)
                {
                    if (e)
                    {
                        *e = f;
                    }
                    fl->e++;
                }
                else
                {
                    char tag;
                    fl->insert_overflow(e, ref, tag, 1, 1);
                }
            }
            while ((unsigned)(fl->e - fl->b) <= nInner + nOuter);
        }
    }
}
#pragma code_seg()




// submitted: wave21-a; model claude-opus-5-5
// improves: 00472380
