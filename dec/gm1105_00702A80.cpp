// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Simulator_00ab2f44_VT {        // vtable 00ab2f44, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Simulator_00ab2f54_VT {        // vtable 00ab2f54, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4Simulator_00ab2f6c_VT {        // vtable 00ab2f6c, 13 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetParameterCount();   // +0xc
    virtual int SetCountry(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetServiceRunning(int);   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int OnTick(int);   // +0x28
    virtual int SetVolumeNoLock(int);   // +0x2c
    virtual int SetSegmentID();   // +0x30
};
struct cSC4Simulator_00ab2fa0_VT {        // vtable 00ab2fa0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write_cIGZOStream__(int);   // +0xc
    virtual int Read_cIGZIStream__(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Simulator_00ab2fb8_VT {        // vtable 00ab2fb8, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimStartDate(int);   // +0x14
    virtual int GetSimDate_long__long__long__long__long__(int, int, int, int, int);   // +0x18
    virtual int GetSimDate__();   // +0x1c
    virtual int GetSimDateNumber();   // +0x20
    virtual int Pause();   // +0x24
    virtual int HiddenPause();   // +0x28
    virtual int EmergencyPause();   // +0x2c
    virtual int Resume();   // +0x30
    virtual int HiddenResume();   // +0x34
    virtual int EmergencyResume();   // +0x38
    virtual int IsPaused();   // +0x3c
    virtual int IsHiddenPaused();   // +0x40
    virtual int IsEmergencyPaused();   // +0x44
    virtual int IsAnyPaused();   // +0x48
    virtual int AddAgent(int, int, int, int);   // +0x4c
    virtual int RemoveAgent__overload_(int);   // +0x50
    virtual int RemoveAgent__overload__21(int, int);   // +0x54
    virtual int RemoveAllAgents__overload_(int);   // +0x58
    virtual int RemoveAllAgents__overload__23();   // +0x5c
    virtual int EnumerateAgentsByName(int);   // +0x60
    virtual int GetAgentEnabled(int);   // +0x64
    virtual int SetAgentEnabled(int, int);   // +0x68
    virtual int GetSimSpeed();   // +0x6c
    virtual int SetSimSpeed(int);   // +0x70
    virtual int GetSimTime();   // +0x74
    virtual int SetSimTime(int);   // +0x78
    virtual int SetMaxMillisecondsPerTick(int);   // +0x7c
    virtual int GetAnimationTimeDilation();   // +0x80
    virtual int SetCityEstablished(int);   // +0x84
};
struct cISC4Simulator_VT {        // interface of cSC4Simulator, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimStartDate(int);   // +0x14
    virtual int GetSimDate_long__long__long__long__long__(int, int, int, int, int);   // +0x18
    virtual int GetSimDate__();   // +0x1c
    virtual int GetSimDateNumber();   // +0x20
    virtual int Pause();   // +0x24
    virtual int HiddenPause();   // +0x28
    virtual int EmergencyPause();   // +0x2c
    virtual int Resume();   // +0x30
    virtual int HiddenResume();   // +0x34
    virtual int EmergencyResume();   // +0x38
    virtual int IsPaused();   // +0x3c
    virtual int IsHiddenPaused();   // +0x40
    virtual int IsEmergencyPaused();   // +0x44
    virtual int IsAnyPaused();   // +0x48
    virtual int AddAgent(int, int, int, int);   // +0x4c
    virtual int RemoveAgent__overload_(int);   // +0x50
    virtual int RemoveAgent__overload__21(int, int);   // +0x54
    virtual int RemoveAllAgents__overload_(int);   // +0x58
    virtual int RemoveAllAgents__overload__23();   // +0x5c
    virtual int EnumerateAgentsByName(int);   // +0x60
    virtual int GetAgentEnabled(int);   // +0x64
    virtual int SetAgentEnabled(int, int);   // +0x68
    virtual int GetSimSpeed();   // +0x6c
    virtual int SetSimSpeed(int);   // +0x70
    virtual int GetSimTime();   // +0x74
    virtual int SetSimTime(int);   // +0x78
    virtual int SetMaxMillisecondsPerTick(int);   // +0x7c
    virtual int GetAnimationTimeDilation();   // +0x80
    virtual int SetCityEstablished(int);   // +0x84
};
// ---- end generated types ----
//@@block 00702A80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define M(T,o) (*(T*)((char*)this+(o)))
extern "C" void* memset(void*, int, unsigned);
#pragma intrinsic(memset)
struct Timer { unsigned Elapsed(); void Restart(); };
struct DSub { int a(); int b(); int c(); };
struct Date { Date(int x); ~Date(); char pad[8]; DSub s; char pad2[7]; };
struct Cal {
    V4 V4 V4
    virtual int f30(); virtual int f34(); virtual int f38(); virtual int f3c();
    V4 V1 V1 V1
    virtual int f5c();
    V1 V1
    virtual int f68();
    V4 V4 V1 V1
    virtual void f94();
};
struct Sim {
    void Post(unsigned id, int a, int b, int c);
    void Run();
};
struct SimFl11 { char pad[0xdc]; char fl[11]; };
#pragma code_seg(".text$00702A80")
void Sim::Run()
{
    memset(((SimFl11*)this)->fl, 0, 11);
    if (M(int, 0x124) == 0 && M(int, 0x118) == 0)
    {
        bool B[11];
        bool A[12];
        Cal* cal;
        bool el = !(M(Timer, 0x48).Elapsed() < M(unsigned, 0x80));
        B[3] = M(int, 0x1bc) == M(int, 0x138);
        B[4] = M(int, 0x1c0) == M(int, 0x144);
        B[5] = M(int, 0x1c4) == M(int, 0x150);
        B[6] = M(int, 0x1c8) == M(int, 0x15c);
        B[2] = M(int, 0x1b8) == M(int, 0x12c);
        B[7] = M(int, 0x1cc) == M(int, 0x168);
        B[9] = M(int, 0x1d4) == M(int, 0x180);
        B[8] = M(int, 0x1d0) == M(int, 0x174);
        B[10] = M(int, 0x1d8) == M(int, 0x18c);
        cal = &M(Cal, 0xf0);
        Date d(cal->f68() + 1);
        A[5] = d.s.a() == 1;
        A[6] = d.s.b() == 1;
        A[7] = d.s.c() == 1;
        int mode = M(int, 0x7c);
        bool c = el;
        if (mode != 2)
        {
            c = true;
        }
        if (B[2] && c)
        {
            if (mode == 2)
            {
                M(Timer, 0x48).Restart();
            }
            if (M(int, 0x130) == 0)
            {
                M(unsigned, 0xb8) = 0x3c;
            }
            else
            {
                M(char, 0xde) = 1;
                M(unsigned, 0xb8) = M(unsigned, 0xb8) + 1;
            }
        }
        if (M(unsigned, 0xb8) >= 0x3c)
        {
            mode = M(int, 0x7c);
            c = el;
            if (mode != 3)
            {
                c = true;
            }
            if (B[3] && c)
            {
                M(unsigned, 0xb8) = 0;
                if (mode == 3)
                {
                    M(Timer, 0x48).Restart();
                }
                if (M(int, 0x13c) == 0)
                {
                    M(unsigned, 0xbc) = 0x18;
                }
                else
                {
                    M(char, 0xdf) = 1;
                    M(unsigned, 0xbc) = M(unsigned, 0xbc) + 1;
                }
            }
        }
        if (M(unsigned, 0xbc) >= 0x18)
        {
            mode = M(int, 0x7c);
            if ((mode != 4 || el) && B[4])
            {
                int i;
                i = 5;
                if (i <= 7)
                {
                    do
                    {
                        if (A[i] && !B[i])
                        {
                            goto done;
                        }
                        i++;
                    }
                    while (i <= 7);
                }
                M(unsigned, 0xbc) = 0;
                if (mode == 4)
                {
                    M(Timer, 0x48).Restart();
                }
                M(char, 0xe0) = 1;
                Cal* c_6 = cal;
                c_6->f94();
                M(int, 0xc0) = cal->f38();
                int y = cal->f68();
                Post(0x66956814, y, 0, M(int, 0xc0));
                if (cal->f30() == 1)
                {
                    M(char, 0xe1) = 1;
                    int w = (unsigned)(cal->f38() - 1) / 7 + 1;
                    M(int, 0xc4) = w;
                    Post(0x66956815, y, 0, w);
                }
                if (cal->f3c() == 1)
                {
                    M(char, 0xe2) = 1;
                    int w = cal->f5c();
                    Post(0x66956816, y, 0, w);
                    M(int, 0xc8) = w;
                }
                if (cal->f38() == 1)
                {
                    M(char, 0xe3) = 1;
                    int w = cal->f34();
                    M(int, 0xcc) = w;
                    Post(0x66956817, y, 0, w);
                }
            }
        }
        done:
        ;
    }
}
#pragma code_seg()







