// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlFlora_VT_004BBC80 {        // vtable 00a903b8, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004BBC80();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004BBC80(int);   // +0x24
    virtual int SetWindow_004BBC80(int);   // +0x28
    virtual int OnMouseExit_004BBC80();   // +0x2c
    virtual int operator_new_004BBC80();   // +0x30
    virtual int CanHandleOccupant_004BBC80(int);   // +0x34
    virtual int OnKeyDown_004BBC80(int, int);   // +0x38
    virtual int DoWinProcMessage_004BBC80(int, int);   // +0x3c
    virtual int OnMouseDownL_004BBC80(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004BBC80(int, int, int);   // +0x44
    virtual int OnMouseUpL_004BBC80(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004BBC80(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004BBC80();   // +0x58
    virtual int slot23_004BBC80();   // +0x5c
    virtual int slot24_004BBC80();   // +0x60
    virtual int AmCapturing_004BBC80();   // +0x64
    virtual int slot26_004BBC80(int);   // +0x68
    virtual int EndInput_004BBC80();   // +0x6c
    virtual int PlayResultSound_004BBC80(int);   // +0x70
    virtual int FinalRelease_004BBC80();   // +0x74
};
// ---- end generated types ----
//@@block 004BBC80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3_004BBC80 { float x, y, z; };
struct IView887_004BBC80 { V16 V16 V4 virtual bool Pick(int, int, Vec3_004BBC80*, int); V4 V1 virtual void SetTime(unsigned, unsigned); };
struct IFlora887_004BBC80 { V4 V4 V4 V1 V1 V1 virtual bool Place(int, float, float, int); V1 virtual void* Find(int, Vec3_004BBC80*, int); };
struct IClock887_004BBC80 { V4 V1 V1 virtual __int64 Now(); V1 virtual void Advance(__int64); };
struct ITerr887_004BBC80 { V4 V1 V1 virtual void Touch(float, float, int); };
struct ISnd887_004BBC80 { V1 V1 virtual void Release(); V4 V4 virtual void Post(unsigned, unsigned, int, int, int); };
struct SndRef887_004BBC80 { ISnd887_004BBC80* p; SndRef887_004BBC80(void*); };
void* SoundManager887_004BBC80();
int GenerateNewInstanceId887_004BBC80();
bool IsWaterTerrain887_004BBC80(float, float);
extern IClock887_004BBC80* g_b43d64_004BBC80;
extern ITerr887_004BBC80* g_b43d60_004BBC80;
extern void* g_b43cb8_004BBC80;
struct Flora887_004BBC80 {
  V16 V4 V4 V4 virtual void SetCursor(unsigned);
  char pad0[0x1c - 8]; IView887_004BBC80* m1c; char pad1[0x28 - 0x20]; int m28; IFlora887_004BBC80* m2c; bool hit; bool m31; char pad2[0x38 - 0x32];
  __int64 m38; __int64 m40; char m48;
  bool OnMouseMove(int x, int y, unsigned flags);
};
#pragma code_seg(".text$004BBC80")
bool Flora887_004BBC80::OnMouseMove(int x, int y, unsigned flags)
{
    bool h = false;
    Vec3_004BBC80 pt;
    if (m1c && m1c->Pick(x, y, &pt, 0))
    {
        if (m31)
        {
            if (g_b43d64_004BBC80->Now() >= m38)
            {
                if (m2c->Find(m28, &pt, 0))
                {
                    SndRef887_004BBC80 snd_004BBC80(g_b43cb8_004BBC80);
                    ISnd887_004BBC80* c_40 = snd_004BBC80.p;
                    if (c_40)
                    {
                        SoundManager887_004BBC80();
                        int id = GenerateNewInstanceId887_004BBC80();
                        c_40->Post(0xea451903, 0x49dc0c90, id, 0, 0);
                        c_40->Post(0xca45190f, id, (int)pt.x, (int)pt.y, (int)pt.z);
                    }
                    g_b43d64_004BBC80->Advance(m38);
                    m40 += m38;
                    m1c->SetTime((unsigned)m40, (unsigned)m38);
                    g_b43d60_004BBC80->Touch(pt.x, pt.z, 1);
                    if (c_40) c_40->Release();
                }
                else
                {
                    if (IsWaterTerrain887_004BBC80(pt.x, pt.z))
                    {
                        SetCursor(0xaa62c9d5);
                    }
                }
            }
            else
            {
                m48 = 1;
            }
        }
        else
        {
            if (m2c->Place(m28, pt.x, pt.z, 0))
            {
                h = true;
            }
        }
    }
    if (m48)
    {
        SetCursor(0xaa62c9d5);
    }
    else
    {
        SetCursor(0);
    }
    if (h != hit)
    {
        hit = h;
    }
    return true;
}
#pragma code_seg()




