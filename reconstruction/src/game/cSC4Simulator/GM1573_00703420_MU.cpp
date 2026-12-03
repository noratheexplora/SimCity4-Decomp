// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Simulator_00ab2f44_VT_00703420 {        // vtable 00ab2f44, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_00703420(int, int);   // +0x0
    virtual int slot1_00703420();   // +0x4
    virtual int slot2_00703420();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Simulator_00ab2f54_VT_00703420 {        // vtable 00ab2f54, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00703420(int, int);   // +0x0
    virtual int slot1_00703420();   // +0x4
    virtual int slot2_00703420();   // +0x8
    virtual int slot3_00703420(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4Simulator_00ab2f6c_VT_00703420 {        // vtable 00ab2f6c, 13 slots (OpenSC4 ABI tables)
    virtual int slot0_00703420(int, int);   // +0x0
    virtual int slot1_00703420();   // +0x4
    virtual int slot2_00703420();   // +0x8
    virtual int GetParameterCount_00703420();   // +0xc
    virtual int SetCountry_00703420(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning_00703420();   // +0x18
    virtual int SetServiceRunning_00703420(int);   // +0x1c
    virtual int slot8_00703420();   // +0x20
    virtual int slot9_00703420();   // +0x24
    virtual int OnTick_00703420(int);   // +0x28
    virtual int SetVolumeNoLock_00703420(int);   // +0x2c
    virtual int SetSegmentID_00703420();   // +0x30
};
struct cSC4Simulator_00ab2fa0_VT_00703420 {        // vtable 00ab2fa0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00703420(int, int);   // +0x0
    virtual int slot1_00703420();   // +0x4
    virtual int slot2_00703420();   // +0x8
    virtual int Write_cIGZOStream___00703420(int);   // +0xc
    virtual int Read_cIGZIStream___00703420(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Simulator_00ab2fb8_VT_00703420 {        // vtable 00ab2fb8, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimStartDate_00703420(int);   // +0x14
    virtual int GetSimDate_long__long__long__long__long___00703420(int, int, int, int, int);   // +0x18
    virtual int GetSimDate___00703420();   // +0x1c
    virtual int GetSimDateNumber_00703420();   // +0x20
    virtual int Pause_00703420();   // +0x24
    virtual int HiddenPause_00703420();   // +0x28
    virtual int EmergencyPause_00703420();   // +0x2c
    virtual int Resume_00703420();   // +0x30
    virtual int HiddenResume_00703420();   // +0x34
    virtual int EmergencyResume_00703420();   // +0x38
    virtual int IsPaused_00703420();   // +0x3c
    virtual int IsHiddenPaused_00703420();   // +0x40
    virtual int IsEmergencyPaused_00703420();   // +0x44
    virtual int IsAnyPaused_00703420();   // +0x48
    virtual int AddAgent_00703420(int, int, int, int);   // +0x4c
    virtual int RemoveAgent__overload__00703420(int);   // +0x50
    virtual int RemoveAgent__overload__21_00703420(int, int);   // +0x54
    virtual int RemoveAllAgents__overload__00703420(int);   // +0x58
    virtual int RemoveAllAgents__overload__23_00703420();   // +0x5c
    virtual int EnumerateAgentsByName_00703420(int);   // +0x60
    virtual int GetAgentEnabled_00703420(int);   // +0x64
    virtual int SetAgentEnabled_00703420(int, int);   // +0x68
    virtual int GetSimSpeed_00703420();   // +0x6c
    virtual int SetSimSpeed_00703420(int);   // +0x70
    virtual int GetSimTime_00703420();   // +0x74
    virtual int SetSimTime_00703420(int);   // +0x78
    virtual int SetMaxMillisecondsPerTick_00703420(int);   // +0x7c
    virtual int GetAnimationTimeDilation_00703420();   // +0x80
    virtual int SetCityEstablished_00703420(int);   // +0x84
};
struct cISC4Simulator_VT_00703420 {        // interface of cSC4Simulator, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimStartDate_00703420(int);   // +0x14
    virtual int GetSimDate_long__long__long__long__long___00703420(int, int, int, int, int);   // +0x18
    virtual int GetSimDate___00703420();   // +0x1c
    virtual int GetSimDateNumber_00703420();   // +0x20
    virtual int Pause_00703420();   // +0x24
    virtual int HiddenPause_00703420();   // +0x28
    virtual int EmergencyPause_00703420();   // +0x2c
    virtual int Resume_00703420();   // +0x30
    virtual int HiddenResume_00703420();   // +0x34
    virtual int EmergencyResume_00703420();   // +0x38
    virtual int IsPaused_00703420();   // +0x3c
    virtual int IsHiddenPaused_00703420();   // +0x40
    virtual int IsEmergencyPaused_00703420();   // +0x44
    virtual int IsAnyPaused_00703420();   // +0x48
    virtual int AddAgent_00703420(int, int, int, int);   // +0x4c
    virtual int RemoveAgent__overload__00703420(int);   // +0x50
    virtual int RemoveAgent__overload__21_00703420(int, int);   // +0x54
    virtual int RemoveAllAgents__overload__00703420(int);   // +0x58
    virtual int RemoveAllAgents__overload__23_00703420();   // +0x5c
    virtual int EnumerateAgentsByName_00703420(int);   // +0x60
    virtual int GetAgentEnabled_00703420(int);   // +0x64
    virtual int SetAgentEnabled_00703420(int, int);   // +0x68
    virtual int GetSimSpeed_00703420();   // +0x6c
    virtual int SetSimSpeed_00703420(int);   // +0x70
    virtual int GetSimTime_00703420();   // +0x74
    virtual int SetSimTime_00703420(int);   // +0x78
    virtual int SetMaxMillisecondsPerTick_00703420(int);   // +0x7c
    virtual int GetAnimationTimeDilation_00703420();   // +0x80
    virtual int SetCityEstablished_00703420(int);   // +0x84
};
// ---- end generated types ----
//@@block 00703420
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" int __cdecl atoi(const char*);
struct CmdLine10_00703420 { char d[0x3c]; void ctor(const char* s); int argc(); const char* argv(int i); void dtor(); };
struct Sub10_00703420 { V4 V1 V1 virtual void Set(int a, int b, int c); V4 V1 V1 virtual int Get(); };
struct IStr10_00703420 { V4 V1 virtual const char* ToChar(); };
struct Sim10_00703420 { char p[0x84]; int m84; char p2[0x68]; Sub10_00703420 sub; void SimulateTimePassage_00703420(); char DoCheatCode(unsigned int id, IStr10_00703420* s); };
#pragma code_seg(".text$00703420")
char Sim10_00703420::DoCheatCode(unsigned int id, IStr10_00703420* s)
{
    unsigned int c_24 = id;
    switch (c_24)
    {
        case 0x8a78beff:
        {
            CmdLine10_00703420 c;
            c.ctor(s->ToChar());
            if (c.argc() >= 3)
            {
                int a = atoi(c.argv(1));
                int b = atoi(c.argv(2));
                int z;
                if (c.argc() > 3)
                {
                    z = atoi(c.argv(3));
                }
                else
                {
                    z = sub.Get();
                }
                sub.Set(a, b, z);
                SimulateTimePassage_00703420();
            }
            c.dtor(); // KEEP-WORSE dtor was dead after return
            break;
        }
        case 0xac07e24:
        {
            CmdLine10_00703420 c;
            c.ctor(s->ToChar());
            if (c.argc() > 1)
            {
                m84 = atoi(c.argv(1));
            }
            c.dtor();
            break;
        }
    }
    return 1;
}
#pragma code_seg()








