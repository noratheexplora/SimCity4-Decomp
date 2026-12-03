// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySim_00a851a4_VT {        // vtable 00a851a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4MySim_00a851c0_VT {        // vtable 00a851c0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName();   // +0x1c
    virtual int GetPersonalName();   // +0x20
    virtual int SetPersonalName();   // +0x24
    virtual int GetCurrentAdvices();   // +0x28
    virtual int GetCurrentAdvices_11();   // +0x2c
    virtual int GetAdviceByGUID(int);   // +0x30
    virtual int GetAdviceBySessionID(int);   // +0x34
    virtual int Simulate(int);   // +0x38
    virtual int GetHeadAnimCount(int);   // +0x3c
    virtual int SetHeadAnim(int, int);   // +0x40
    virtual int GetHeadAnimID(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger(int);   // +0x4c
    virtual int RetireAdvice(int);   // +0x50
};
struct cISC4MySim_VT {        // interface of cSC4MySim, 69 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int, int, int, int, int, int, int);   // +0x10
    virtual int FindNewResidence();   // +0x14
    virtual int ChangeResidence(int);   // +0x18
    virtual int slot7(int, int, int);   // +0x1c
    virtual int ChangeJob(int);   // +0x20
    virtual int DeleteFromGame();   // +0x24
    virtual int AsBool();   // +0x28
    virtual int GetLua();   // +0x2c
    virtual int GetEngine();   // +0x30
    virtual int SetResidence(int);   // +0x34
    virtual int GetLocation(int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
    virtual int GetMonthlyConsumption();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int GetCurrentLocation();   // +0x54
    virtual int GetVisualTimeMode();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24(int);   // +0x60
    virtual int slot25();   // +0x64
    virtual int slot26();   // +0x68
    virtual int GetJobTitle(int, int);   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29(int);   // +0x74
    virtual int GetHQAsText(int);   // +0x78
    virtual int Find();   // +0x7c
    virtual int ShowResidence();   // +0x80
    virtual int slot33();   // +0x84
    virtual int ShowLocation();   // +0x88
    virtual int HideLocation();   // +0x8c
    virtual int slot36(int);   // +0x90
    virtual int slot37();   // +0x94
    virtual int LeaveForWork();   // +0x98
    virtual int ReturnHome();   // +0x9c
    virtual int AnnounceMoveIn();   // +0xa0
    virtual int DoScriptCommand(int);   // +0xa4
    virtual int slot42(int);   // +0xa8
    virtual int DoBuildingChanged(int);   // +0xac
    virtual int DoBuildingRemoved(int, int);   // +0xb0
    virtual int slot45(int, int);   // +0xb4
    virtual int slot46(int, int);   // +0xb8
    virtual int slot47(int, int);   // +0xbc
    virtual int DoDisaster(int, int, int);   // +0xc0
    virtual int slot49(int, int);   // +0xc4
    virtual int slot50(int);   // +0xc8
    virtual int slot51(int);   // +0xcc
    virtual int slot52(int, int);   // +0xd0
    virtual int slot53(int, int);   // +0xd4
    virtual int slot54();   // +0xd8
    virtual int GetCurrentScreenLocationXY(int, int);   // +0xdc
    virtual int slot56();   // +0xe0
    virtual int slot57(int);   // +0xe4
    virtual int slot58(int);   // +0xe8
    virtual int slot59(int);   // +0xec
    virtual int slot60();   // +0xf0
    virtual int slot61();   // +0xf4
    virtual int slot62();   // +0xf8
    virtual int slot63();   // +0xfc
    virtual int slot64();   // +0x100
    virtual int slot65();   // +0x104
    virtual int slot66();   // +0x108
    virtual int CreateDispatchTool();   // +0x10c
    virtual int ActivateLuaContext();   // +0x110
};
// ---- end generated types ----
//@@block 00425490
typedef unsigned int uint;
typedef unsigned char uchar;
typedef unsigned short ushort;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define M(T,o) ((T *)((char *)this + (o)))
struct Rel { V1 V1 virtual void Release(); };
struct St {
    V4 V1
    virtual void U8(void *p);
    V1
    virtual void U16(void *p);
    virtual void U32(void *p);
    virtual void F32(void *p);
    V1 V1
    virtual void S12(void *p);
    V1 V1
    virtual void S15(void *p);
};
struct Sec { V4 virtual void Read(St *s); };
struct Disp { char pad[0xc]; Sec sec; void Shutdown_00434670(); };
char ReadGZ_005d9730(St *s, uint id, void *slot, int x);
void Rd_005da070(St *s, void *p);
void Rd_005d9fa0(St *s, void *p);
void Rd_005da1c0(St *s, void *p);
__forceinline void Reset(Rel **slot)
{
    Rel *c = *slot;
    if (c)
    {
        *slot = 0;
        c->Release();
    }
}
struct MySim {
    char AdvRead_00410af0(St *s);
    char Read(St *s);
};
#pragma code_seg(".text$00425490")
char MySim::Read(St *s)
{
    ushort ver;
    s->U16(&ver);
    uchar b;
    s->U8(&b);
    if ((*M(int, 0xb4) = b) != 0)
    {
        s->U8(M(int, 0xb0));
        Rel **slot = M(Rel *, 0xb8);
        Reset(slot);
        ReadGZ_005d9730(s, 0x87dda3a9, slot, 0);
        s->F32(M(int, 0xbc));
        s->F32(M(int, 0xc0));
        slot = M(Rel *, 0xd4);
        Reset(slot);
        ReadGZ_005d9730(s, 0x87dda3a9, slot, 0);
        s->U32(M(int, 0xdc));
        s->U32(M(int, 0xe0));
        s->U32(M(int, 0xe4));
        s->U32(M(int, 0xe8));
        s->F32(M(int, 0xf0));
        Rd_005da070(s, M(int, 0xf4));
        s->U8(&b);
        *M(int, 0x100) = b;
        s->U16(M(int, 0x104));
        s->U8(M(int, 0x106));
        Rd_005d9fa0(s, M(int, 0x107));
        s->S15(M(int, 0x108));
        s->U8(M(int, 0x11c));
        s->U8(M(int, 0x11d));
        s->F32(M(int, 0x120));
        s->S15(M(int, 0x124));
        s->F32(M(int, 0x148));
        Rd_005d9fa0(s, M(int, 0x14c));
        s->F32(M(int, 0x150));
        int *p = M(int, 0xc4);
        int n = 3;
        do
        {
            s->S12(p);
            p++;
        } while (--n);
        s->U8(M(int, 0x1cc));
        s->S12(M(int, 0x1d0));
        p = M(int, 0x19c);
        n = 6;
        do
        {
            s->S12(p);
            p++;
        } while (--n);
        s->U8(M(int, 0x1cd));
        s->S12(M(int, 0x1d4));
        p = M(int, 0x1b4);
        n = 6;
        do
        {
            s->S12(p);
            p++;
        } while (--n);
        if (ver >= 0xb)
        {
            if (ver < 0xf)
            {
                int dummy;
                s->U32(&dummy);
                s->U32(&dummy);
                s->U32(&dummy);
                s->U32(&dummy);
                s->U32(&dummy);
            }
            else
            {
                Rd_005da070(s, M(int, 0x240));
                Rd_005da070(s, M(int, 0x24c));
            }
        }
        if (ver >= 0x11)
        {
            s->U32(M(int, 0x1f8));
            s->U32(M(int, 0x1fc));
        }
        if (ver >= 0xc)
        {
            if (ver >= 0xd)
            {
                Rel **sl = M(Rel *, 0x200);
                if (*sl)
                {
                    ((Disp *)*sl)->Shutdown_00434670();
                    Reset(sl);
                }
                Reset(sl);
                ReadGZ_005d9730(s, 0xeb8b6f9a, sl, 0);
            }
            else
            {
                (*M(Disp *, 0x200))->sec.Read(s);
            }
            Rd_005da1c0(s, M(int, 0x25c));
            uchar has;
            Rd_005d9fa0(s, &has);
            if (has)
            {
                Rel **sl = M(Rel *, 0x23c);
                Reset(sl);
                ReadGZ_005d9730(s, 0xc9b6d7d6, sl, 0);
            }
        }
        else
        {
            Reset(M(Rel *, 0x200));
        }
        if (ver >= 0xe)
            Rd_005d9fa0(s, M(int, 0x239));
        if (ver >= 0x10)
            s->U32(M(int, 0x28c));
    }
    return AdvRead_00410af0(s);
}
#pragma code_seg()







