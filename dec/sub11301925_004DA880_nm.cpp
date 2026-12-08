// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlZone_00a92c94_VT {        // vtable 00a92c94, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlZone_00a92ca8_VT {        // vtable 00a92ca8, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int OnKeyUp(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004DA880
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
struct Pt845j { int x, z; };
struct LN845j { LN845j *next; };
struct It845j { LN845j *p; It845j() {} };
struct L845j { LN845j *node; LN845j *begin() { return node->next; } LN845j *end() { return node; } };
It845j FUN_004da850(LN845j *, LN845j *, Pt845j *);
It845j FUN_004da680(LN845j *, LN845j *, Pt845j *, void *);
struct Zm845j { V4 V4 V4 virtual int GetZone(int, int); };
struct Tm845j { V16 V4 virtual int Check(int, int, int, int, int, int, int); };
struct Zone845j {
    char pad[0x30];
    Zm845j *p30;
    Tm845j *p34;
    char pad2[4];
    int f3c;
    bool Test(Pt845j *p, Pt845j *c, int r, L845j *lst);
};
#pragma code_seg(".text$004DA880")
bool Zone845j::Test(Pt845j *p, Pt845j *c, int r, L845j *lst)
{
    bool res = false;
    char tag;
    int t = p30->GetZone(p->x, p->z);
    if (f3c == 0)
    {
        if (t != 0 && t != 0xf && t != 0xb && t != 0xc)
        {
            if (FUN_004da850(lst->begin(), lst->end(), p).p == lst->end() && abs(c->x - p->x) < r && abs(c->z - p->z) < r)
                res = true;
        }
    }
    else
    {
        if (t == 0)
        {
            if (FUN_004da680(lst->begin(), lst->end(), p, &tag).p == lst->end())
            {
                int px = p->x;
                if (abs(c->x - px) < r)
                {
                    int pz = p->z;
                    if (abs(c->z - pz) < r && p34->Check(px, pz, 1, 1, 1, 0, 0) == 8)
                        res = true;
                }
            }
        }
    }
    return res;
}
#pragma code_seg()

// submitted: wave3-a; model claude-opus-5-5
