// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlFlora_VT {        // vtable 00a903b8, 30 slots (OpenSC4 ABI tables)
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
    virtual int DoWinProcMessage(int, int);   // +0x3c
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
//@@block 004BBAF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct IView { V16 V16 V4 virtual char pick(int, int, float*, int); V4 V1 virtual void s42(int, int); };
struct ICheck { V16 V1 virtual int s17(int, float*, int); };
struct IClock { V4 V1 V1 virtual long long now(); V1 virtual char spend(long long); };
struct IAudio { V1 virtual void AddRef(); virtual void Release(); V4 V4 virtual void s11(uint, uint, int, int, int); };
struct IPlop { V4 V1 V1 virtual void s6(float, float, int); };
extern "C" IClock* DAT_00b43d64;
extern "C" IAudio* DAT_00b43cb8;
extern "C" IPlop* DAT_00b43d60;
extern "C" void FUN_004bb9e0();
extern "C" int FUN_004f7bb0();
extern "C" char FUN_004bbaa0(float, float);
struct cFlora {
    V16 V4 V4 V4 virtual void s28(uint);
    char p04[0x14];
    IView* m1c;
    char p20[8];
    int m28;
    ICheck* m2c;
    char p30;
    char m31;
    char p32[6];
    long long m38;
    long long m40;
    char m48;
    char F(int a, int b, int c);
};
#pragma code_seg(".text$004BBAF0")
char cFlora::F(int a, int b, int c)
{
    float p[3];
    if (m1c && m1c->pick(a, b, p, 0))
    {
        IClock* g = DAT_00b43d64;
        if (g->now() >= m38)
        {
            if (m2c->s17(m28, p, 0))
            {
                IAudio* au = DAT_00b43cb8;
                if (au)
                {
                    au->AddRef();
                    FUN_004bb9e0();
                    int id = FUN_004f7bb0();
                    au->s11(0xea451903, 0x49dc0c90, id, 0, 0);
                    au->s11(0xca45190f, id, (int)p[0], (int)p[1], (int)p[2]);
                }
                if (g->spend(m38))
                {
                    m40 += m38;
                    m1c->s42((int)m40, (int)m38);
                }
                DAT_00b43d60->s6(p[0], p[2], 1);
                if (au)
                {
                    au->Release();
                }
            }
            else
            {
                if (FUN_004bbaa0(p[0], p[2]))
                {
                    s28(0xaa62c9d5);
                }
            }
        }
        m31 = 1;
    }
    if (m48)
    {
        s28(0xaa62c9d5);
        return 1;
    }
    s28(0);
    return 1;
}
#pragma code_seg()





// submitted: wave12-b; model claude-opus-5-5
// improves: 004BBAF0
