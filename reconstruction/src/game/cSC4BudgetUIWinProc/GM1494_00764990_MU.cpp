//@@block 00764990
struct IWin9_00764990; struct IWinMgr9_00764990 { virtual void v00_00764990(); virtual void v04_00764990(); virtual void v08_00764990(); virtual void v0c_00764990(); virtual void v10_00764990(); virtual void v14_00764990(); virtual void v18_00764990(); virtual void v1c_00764990(); virtual void v20_00764990(); virtual void v24_00764990(); virtual void v28_00764990(); virtual void v2c_00764990(); virtual void v30_00764990(); virtual void v34_00764990(); virtual void v38_00764990(); virtual void v3c_00764990(); virtual void v40_00764990(); virtual void v44_00764990(); virtual void v48_00764990(); virtual void v4c_00764990(); virtual void v50_00764990(); virtual void v54_00764990(); virtual void v58_00764990(); virtual void v5c_00764990(); virtual void v60_00764990(); virtual void v64_00764990(); virtual void v68_00764990(); virtual void v6c_00764990(); virtual void v70_00764990(); virtual void v74_00764990(); virtual void v78_00764990(); virtual void v7c_00764990(); virtual void v80_00764990(); virtual void v84_00764990(); virtual void v88_00764990();  virtual IWin9_00764990 *GetChildWindowFromID(unsigned int); };
struct IWin9_00764990 { virtual void v00_00764990(); virtual void v04_00764990(); virtual void v08_00764990(); virtual void v0c_00764990(); virtual void v10_00764990(); virtual void v14_00764990();  virtual IWin9_00764990 *GetParentWin(); virtual void v1c_00764990(); virtual void v20_00764990(); virtual void v24_00764990(); virtual void v28_00764990();  virtual IWinMgr9_00764990 *GetMgr(); virtual void v30_00764990(); virtual void v34_00764990(); virtual void v38_00764990(); virtual void v3c_00764990(); virtual void v40_00764990(); virtual void v44_00764990(); virtual void v48_00764990(); virtual void v4c_00764990(); virtual void v50_00764990(); virtual void v54_00764990(); virtual void v58_00764990();  virtual bool RemoveChild(IWin9_00764990 *); };
struct IProc9_00764990 { virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual int Release(); virtual IWin9_00764990 *GetWindow(); virtual void v10_00764990(); virtual void v14_00764990(); virtual void v18_00764990(); virtual void SetVisible(int); };
struct IRef9_00764990 { virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual int Release(); };
struct IMsg9_00764990 { virtual void v00_00764990(); virtual void v04_00764990(); virtual void v08_00764990(); virtual void v0c_00764990(); virtual void v10_00764990(); virtual void v14_00764990(); virtual bool RemoveNotification(void *, unsigned int); };
IMsg9_00764990 * __cdecl ATM_00764990();
extern IMsg9_00764990 *g_msg9_b43ccc_00764990;
class C764_00764990 {
public:
    virtual bool QueryInterface(unsigned int, void **);
    virtual int AddRef();
    virtual int Release();
    void Shutdown();
    char pad4[8]; char client[4]; IProc9_00764990 *proc; IRef9_00764990 *r14; IRef9_00764990 *r18; char pad1c[0x19c - 0x1c]; bool registered;
};
#pragma code_seg(".text$00764990")
void C764_00764990::Shutdown()
{
    AddRef();
    proc->SetVisible(0);
    IWin9_00764990 *parent = proc->GetWindow()->GetParentWin();
    if (parent) {
        IWinMgr9_00764990 *mgr = proc->GetWindow()->GetMgr();
        parent->RemoveChild(mgr->GetChildWindowFromID(0xaa3ac000));
        parent->RemoveChild(mgr->GetChildWindowFromID(0xaa3ac001));
        parent->RemoveChild(mgr->GetChildWindowFromID(0xaa3ac002));
        parent->RemoveChild(mgr->GetChildWindowFromID(0xca4c332d));
        parent->RemoveChild(proc->GetWindow());
    }
    if (proc) { IProc9_00764990 *t = proc; proc = 0; t->Release(); }
    if (r14) { IRef9_00764990 *t = r14; r14 = 0; t->Release(); }
    if (r18) { IRef9_00764990 *t = r18; r18 = 0; t->Release(); }
    IMsg9_00764990 *ms = g_msg9_b43ccc_00764990;
    IMsg9_00764990 *atm = ATM_00764990();
    if (registered) {
        registered = false;
        ms->RemoveNotification(client, 0x8dac3e8);
        ms->RemoveNotification(client, 0x8dac3e7);
        ms->RemoveNotification(client, 0x86ad10ee);
        atm->RemoveNotification(client, 0xffffffff);
    }
    Release();
}
#pragma code_seg()


