//@@block 0045B1D0
struct cIGZUnknown {
    virtual bool QueryInterface(unsigned, void**);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct cISC4Simulator_0045B1D0 : cIGZUnknown {
    virtual bool Init();
    virtual bool Shutdown();
};
struct cIGZMessageTarget2_0045B1D0 : cIGZUnknown {};
struct cIGZProgress_0045B1D0 : cIGZUnknown {
    virtual void S3();
    virtual void S4();
    virtual void Set(int, int, int);
};
struct cIGZFrameWork_0045B1D0 : cIGZUnknown {
    virtual void S3();
    virtual bool RemoveHook(unsigned);
    virtual void S5_0045B1D0();
    virtual void S6_0045B1D0();
    virtual void S7_0045B1D0();
    virtual bool RemoveSystemService(cIGZMessageTarget2_0045B1D0*, int);
};
struct cIGZMessageServer2_0045B1D0 : cIGZUnknown {
    virtual void S3();
    virtual void S4();
    virtual void S5_0045B1D0();
    virtual bool RemoveNotification(cIGZMessageTarget2_0045B1D0*, unsigned);
};
struct cIGZCheatCodeManager_0045B1D0 : cIGZUnknown {
    virtual void S3();
    virtual void S4();
    virtual void S5_0045B1D0();
    virtual void S6_0045B1D0();
    virtual void S7_0045B1D0();
    virtual void S8();
    virtual bool UnregisterCheatCode(unsigned);
};
extern cIGZProgress_0045B1D0* g_progress0045B1D0_0045B1D0;
extern cIGZFrameWork_0045B1D0* g_framework0045B1D0_0045B1D0;
extern cIGZMessageServer2_0045B1D0* g_msgServer0045B1D0_0045B1D0;
extern cIGZCheatCodeManager_0045B1D0* g_cheatMgr0045B1D0_0045B1D0;
void ClearSimGlobals0045B1D0_0045B1D0();
struct cSC4CityBase0045B1D0_0045B1D0 { virtual void V0_0045B1D0(); };
struct cSC4City0045B1D0_0045B1D0 : cSC4CityBase0045B1D0_0045B1D0, cIGZMessageTarget2_0045B1D0 {
    char pad8[0x1c];
    bool mbInitialized;
    char pad25[0x120 - 0x25];
    cISC4Simulator_0045B1D0* m_120;
    cISC4Simulator_0045B1D0* m_124;
    cISC4Simulator_0045B1D0* m_128;
    cISC4Simulator_0045B1D0* m_12c;
    cISC4Simulator_0045B1D0* m_130;
    cISC4Simulator_0045B1D0* m_134;
    cISC4Simulator_0045B1D0* m_138;
    cISC4Simulator_0045B1D0* m_13c;
    cISC4Simulator_0045B1D0* m_140;
    cISC4Simulator_0045B1D0* m_144;
    cISC4Simulator_0045B1D0* m_148;
    cISC4Simulator_0045B1D0* m_14c;
    cISC4Simulator_0045B1D0* m_150;
    cISC4Simulator_0045B1D0* m_154;
    cISC4Simulator_0045B1D0* m_158;
    cISC4Simulator_0045B1D0* m_15c;
    cISC4Simulator_0045B1D0* m_160;
    cISC4Simulator_0045B1D0* m_164;
    cISC4Simulator_0045B1D0* m_168;
    cISC4Simulator_0045B1D0* m_16c;
    cISC4Simulator_0045B1D0* m_170;
    cISC4Simulator_0045B1D0* m_174;
    cISC4Simulator_0045B1D0* m_178;
    cISC4Simulator_0045B1D0* m_17c;
    cISC4Simulator_0045B1D0* m_180;
    cISC4Simulator_0045B1D0* m_184;
    cISC4Simulator_0045B1D0* m_188;
    cISC4Simulator_0045B1D0* m_18c;
    cISC4Simulator_0045B1D0* m_190;
    cISC4Simulator_0045B1D0* m_194;
    cISC4Simulator_0045B1D0* m_198;
    cISC4Simulator_0045B1D0* m_19c;
    cISC4Simulator_0045B1D0* m_1a0;
    cISC4Simulator_0045B1D0* m_1a4;
    cISC4Simulator_0045B1D0* m_1a8;
    cISC4Simulator_0045B1D0* m_1ac;
    cISC4Simulator_0045B1D0* m_1b0;
    cISC4Simulator_0045B1D0* m_1b4;
    cISC4Simulator_0045B1D0* m_1b8;
    cISC4Simulator_0045B1D0* m_1bc;
    cISC4Simulator_0045B1D0* m_1c0;
    cISC4Simulator_0045B1D0* m_1c4;
    cISC4Simulator_0045B1D0* m_1c8;
    cISC4Simulator_0045B1D0* m_1cc;
    cISC4Simulator_0045B1D0* m_1d0;
    cISC4Simulator_0045B1D0* m_1d4;
    cISC4Simulator_0045B1D0* m_1d8;
    cISC4Simulator_0045B1D0* m_1dc;
    cISC4Simulator_0045B1D0* m_1e0;
    cISC4Simulator_0045B1D0* m_1e4;
    cISC4Simulator_0045B1D0* m_1e8;
    cISC4Simulator_0045B1D0* m_1ec;
    cISC4Simulator_0045B1D0* m_1f0;
    cISC4Simulator_0045B1D0* m_1f4;
    cISC4Simulator_0045B1D0* m_1f8;
    cISC4Simulator_0045B1D0* m_1fc;
    cISC4Simulator_0045B1D0* m_200;
    bool Shutdown();
};
#define RELEASE_SIM_0045B1D0(p) if (p) { p->Shutdown(); p->Release(); p = 0; }
__forceinline void TickProgress0045B1D0_0045B1D0()
{
    cIGZProgress_0045B1D0* p = g_progress0045B1D0_0045B1D0;
    if (p)
    {
        p->AddRef();
        p->Set(100, 500, 5000);
        p->Release();
    }
}
#pragma code_seg(".text$0045B1D0")
bool cSC4City0045B1D0_0045B1D0::Shutdown()
{
    if (mbInitialized)
    {
        ClearSimGlobals0045B1D0_0045B1D0();
        RELEASE_SIM_0045B1D0(m_1cc);
        RELEASE_SIM_0045B1D0(m_1ec);
        RELEASE_SIM_0045B1D0(m_1c8);
        RELEASE_SIM_0045B1D0(m_1dc);
        RELEASE_SIM_0045B1D0(m_1d8);
        RELEASE_SIM_0045B1D0(m_1d4);
        RELEASE_SIM_0045B1D0(m_1d0);
        RELEASE_SIM_0045B1D0(m_1e8);
        RELEASE_SIM_0045B1D0(m_1e0);
        RELEASE_SIM_0045B1D0(m_1e4);
        RELEASE_SIM_0045B1D0(m_120);
        RELEASE_SIM_0045B1D0(m_1c4);
        RELEASE_SIM_0045B1D0(m_1b0);
        RELEASE_SIM_0045B1D0(m_1ac);
        RELEASE_SIM_0045B1D0(m_1a8);
        RELEASE_SIM_0045B1D0(m_1a4);
        RELEASE_SIM_0045B1D0(m_1a0);
        RELEASE_SIM_0045B1D0(m_19c);
        RELEASE_SIM_0045B1D0(m_198);
        RELEASE_SIM_0045B1D0(m_194);
        RELEASE_SIM_0045B1D0(m_190);
        RELEASE_SIM_0045B1D0(m_18c);
        RELEASE_SIM_0045B1D0(m_188);
        RELEASE_SIM_0045B1D0(m_184);
        RELEASE_SIM_0045B1D0(m_180);
        RELEASE_SIM_0045B1D0(m_17c);
        RELEASE_SIM_0045B1D0(m_178);
        RELEASE_SIM_0045B1D0(m_174);
        RELEASE_SIM_0045B1D0(m_16c);
        RELEASE_SIM_0045B1D0(m_168);
        RELEASE_SIM_0045B1D0(m_160);
        RELEASE_SIM_0045B1D0(m_15c);
        RELEASE_SIM_0045B1D0(m_170);
        RELEASE_SIM_0045B1D0(m_1b8);
        RELEASE_SIM_0045B1D0(m_1bc);
        RELEASE_SIM_0045B1D0(m_1c0);
        RELEASE_SIM_0045B1D0(m_1b4);
        RELEASE_SIM_0045B1D0(m_138);
        RELEASE_SIM_0045B1D0(m_13c);
        RELEASE_SIM_0045B1D0(m_140);
        RELEASE_SIM_0045B1D0(m_164);
        RELEASE_SIM_0045B1D0(m_124);
        RELEASE_SIM_0045B1D0(m_200);
        RELEASE_SIM_0045B1D0(m_1f8);
        RELEASE_SIM_0045B1D0(m_14c);
        RELEASE_SIM_0045B1D0(m_150);
        RELEASE_SIM_0045B1D0(m_154);
        RELEASE_SIM_0045B1D0(m_148);
        RELEASE_SIM_0045B1D0(m_144);
        RELEASE_SIM_0045B1D0(m_134);
        if (m_12c)
        {
            m_12c->Shutdown();
            TickProgress0045B1D0_0045B1D0();
            m_12c->Release();
            m_12c = 0;
        }
        RELEASE_SIM_0045B1D0(m_130);
        RELEASE_SIM_0045B1D0(m_1fc);
        RELEASE_SIM_0045B1D0(m_1f0);
        RELEASE_SIM_0045B1D0(m_1f4);
        RELEASE_SIM_0045B1D0(m_128);
        RELEASE_SIM_0045B1D0(m_158);
        cIGZFrameWork_0045B1D0* fw = g_framework0045B1D0_0045B1D0;
        if (fw)
        {
            fw->RemoveSystemService(this, 0);
            fw->RemoveHook(0xea73fcc2);
            fw->RemoveHook(0xea73fcd8);
        }
        cIGZMessageServer2_0045B1D0* ms = g_msgServer0045B1D0_0045B1D0;
        if (ms)
        {
            ms->RemoveNotification(this, 0x26c63343);
            ms->RemoveNotification(this, 0xcbac4b3f);
            ms->RemoveNotification(this, 0x6bac4b40);
            ms->RemoveNotification(this, 0xebac4b41);
            ms->RemoveNotification(this, 0xebac4b42);
            ms->RemoveNotification(this, 0xabac4a22);
            ms->RemoveNotification(this, 0x8bb5eae9);
            ms->RemoveNotification(this, 0xabb5eaeb);
        }
        cIGZCheatCodeManager_0045B1D0* cm = g_cheatMgr0045B1D0_0045B1D0;
        if (cm)
        {
            cm->UnregisterCheatCode(0xcbac4b3f);
            cm->UnregisterCheatCode(0x6bac4b40);
            cm->UnregisterCheatCode(0xebac4b41);
            cm->UnregisterCheatCode(0xebac4b42);
            cm->UnregisterCheatCode(0xabac4a22);
            cm->UnregisterCheatCode(0x8bb5eae9);
            cm->UnregisterCheatCode(0xabb5eaeb);
        }
        TickProgress0045B1D0_0045B1D0();
        mbInitialized = false;
    }
    return true;
}
#pragma code_seg()
// submitted: wave20-b; model claude-opus-5-5
