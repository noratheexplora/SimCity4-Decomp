// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ObliterateCity_VT_0049CC60 {        // vtable 00a8f6d8, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_0049CC60();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_0049CC60(int);   // +0x24
    virtual int SetWindow_0049CC60(int);   // +0x28
    virtual int OnMouseExit_0049CC60();   // +0x2c
    virtual int operator_new_0049CC60();   // +0x30
    virtual int CanHandleOccupant_0049CC60(int);   // +0x34
    virtual int OnKeyDown_0049CC60(int, int);   // +0x38
    virtual int DoWinProcMessage_0049CC60(int, int);   // +0x3c
    virtual int OnMouseDownL_0049CC60(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_0049CC60(int, int, int);   // +0x44
    virtual int OnMouseDownL_18_0049CC60(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_0049CC60(int, int, int);   // +0x4c
    virtual int OnMouseDownL_20_0049CC60(int, int, int);   // +0x50
    virtual int Pick_0049CC60(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_0049CC60();   // +0x58
    virtual int slot23_0049CC60();   // +0x5c
    virtual int slot24_0049CC60();   // +0x60
    virtual int AmCapturing_0049CC60();   // +0x64
    virtual int slot26_0049CC60(int);   // +0x68
    virtual int EndInput_0049CC60();   // +0x6c
    virtual int PlayResultSound_0049CC60(int);   // +0x70
    virtual int FinalRelease_0049CC60();   // +0x74
};
// ---- end generated types ----
//@@block 0049CC60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct Vec3_85_0049CC60 { float x, y, z; };
struct Pt85_0049CC60 { float x, z; };
struct Xf85_0049CC60 {
    unsigned char ver;
    unsigned char flags;
    float m[9];
    Vec3_85_0049CC60 pos;
    float scale;
    __forceinline Xf85_0049CC60()
    {
        m[0] = 1.0f; m[3] = 0; m[6] = 0;
        m[1] = 0; m[4] = 1.0f; m[7] = 0;
        m[2] = 0; m[5] = 0; m[8] = 1.0f;
        scale = 1.0f;
        pos.x = 0; pos.y = 0; pos.z = 0;
        flags = 0;
        ver = 0;
    }
};
struct Occ85_0049CC60 {
    V1 V1
    virtual void Release();
    virtual void S3(int);
    V4
    virtual void S8(Xf85_0049CC60*);
};
struct M1_85_0049CC60 { V4 V1 V1 V1 virtual bool S7(unsigned, Occ85_0049CC60**); };
struct M2_85_0049CC60 { V4 V4 V4 V1 virtual float S13(float, float); };
extern M1_85_0049CC60* g_pOccMgr85_0049CC60;
extern M2_85_0049CC60* g_pAlt85_0049CC60;

#pragma code_seg(".text$0049CC60")
void __cdecl PlaceOcc85_0049CC60(unsigned id, const Pt85_0049CC60* pt, float yoff, bool keep, Occ85_0049CC60** out)
{
    M1_85_0049CC60* a = g_pOccMgr85_0049CC60;
    M2_85_0049CC60* b = g_pAlt85_0049CC60;
    *out = 0;
    if (a && b && a->S7(id, out))
    {
        Xf85_0049CC60 t;
        {
            Vec3_85_0049CC60 p;
            p.x = pt->x;
            p.z = pt->z;
            p.y = b->S13(p.x, p.z) + yoff;
            t.pos.y = p.y;
            t.pos.x = p.x;
            t.pos.z = p.z;
        }
        t.flags |= 1;
        t.ver++;
        (*out)->S8(&t);
        (*out)->S3(0);
        if (!keep)
        {
            (*out)->Release();
            *out = 0;
        }
    }
}
#pragma code_seg()


