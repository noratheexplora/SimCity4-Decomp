//@@block 006C7380
#include <deque>
typedef unsigned int uint32_6C7380_006C7380;
struct cIGZUnknown_6C7380_006C7380 { virtual bool QueryInterface(uint32_6C7380_006C7380, void **); virtual uint32_6C7380_006C7380 AddRef(); virtual uint32_6C7380_006C7380 Release(); };
struct cIGZMessageTarget2_6C7380_006C7380 : cIGZUnknown_6C7380_006C7380 { virtual bool DoMessage(void *); };
struct cIGZMessageServer2_6C7380_006C7380 : cIGZUnknown_6C7380_006C7380 {
    virtual void v3(); virtual void v4();
    virtual bool AddNotification_006C7380(cIGZMessageTarget2_6C7380_006C7380 *, uint32_6C7380_006C7380);
    virtual bool RemoveNotification(cIGZMessageTarget2_6C7380_006C7380 *, uint32_6C7380_006C7380);   // 0x18
};
struct cIGZFramework_6C7380_006C7380 : cIGZUnknown_6C7380_006C7380 {
    virtual void v3(); virtual void v4();
    virtual bool GetSystemService(uint32_6C7380_006C7380 clsid, uint32_6C7380_006C7380 iid, void *out); // 0x14
};
cIGZFramework_6C7380_006C7380 *RZGetFramework_6C7380_006C7380();
struct Holder_6C7380_006C7380 {                       // cRZAutoRefCount-like, dtor at 0x5F8F20
    cIGZMessageServer2_6C7380_006C7380 *p;
    ~Holder_6C7380_006C7380();
};
struct Registrar_6C7380_006C7380 : cIGZUnknown_6C7380_006C7380 {
    virtual void v3(); virtual void v4(); virtual void v5_006C7380(); virtual void v6_006C7380(); virtual void v7_006C7380();
    virtual void v8_006C7380(); virtual void v9_006C7380(); virtual void v10_006C7380(); virtual void v11_006C7380(); virtual void v12_006C7380();
    virtual void v13_006C7380(); virtual void v14_006C7380(); virtual void v15_006C7380(); virtual void v16_006C7380(); virtual void v17_006C7380();
    virtual void v18_006C7380(); virtual void v19_006C7380();
    virtual void Unregister(cIGZMessageTarget2_6C7380_006C7380 *t);   // 0x50
};
struct Sim_6C7380_006C7380 : cIGZUnknown_6C7380_006C7380 {
    virtual void v3(); virtual void v4(); virtual void v5_006C7380(); virtual void v6_006C7380(); virtual void v7_006C7380();
    virtual void v8_006C7380(); virtual void v9_006C7380(); virtual void v10_006C7380(); virtual void v11_006C7380(); virtual void v12_006C7380();
    virtual void v13_006C7380(); virtual void v14_006C7380(); virtual void v15_006C7380(); virtual void v16_006C7380(); virtual void v17_006C7380();
    virtual void v18_006C7380(); virtual void v19_006C7380(); virtual void v20_006C7380(); virtual void v21_006C7380(); virtual void v22_006C7380();
    virtual void v23_006C7380(); virtual void v24_006C7380(); virtual void v25_006C7380(); virtual void v26_006C7380(); virtual void v27_006C7380();
    virtual void v28_006C7380(); virtual void v29_006C7380(); virtual void v30_006C7380(); virtual void v31_006C7380(); virtual void v32_006C7380();
    virtual void v33_006C7380(); virtual void v34_006C7380(); virtual void v35_006C7380(); virtual void v36_006C7380(); virtual void v37_006C7380();
    virtual void v38_006C7380(); virtual void v39_006C7380(); virtual void v40_006C7380(); virtual void v41_006C7380(); virtual void v42_006C7380();
    virtual void v43_006C7380(); virtual void v44_006C7380(); virtual void v45_006C7380(); virtual void v46_006C7380(); virtual void v47_006C7380();
    virtual void v48_006C7380(); virtual void v49_006C7380();
    virtual Registrar_6C7380_006C7380 *GetRegistrar();                 // 0xc8
};
struct Owned_6C7380_006C7380;
struct OwnerList_6C7380_006C7380 { void remove(Owned_6C7380_006C7380 *const &x); };
struct Owner_6C7380_006C7380 { int pad; OwnerList_6C7380_006C7380 list; };
struct Owned_6C7380_006C7380 {
    int pad;
    Owner_6C7380_006C7380 *owner;
    ~Owned_6C7380_006C7380() { if (owner) owner->list.remove(this); }
};
struct RbNode_006C6080_006BD9F0_006C7380 { int color; RbNode_006C6080_006BD9F0_006C7380 *parent; RbNode_006C6080_006BD9F0_006C7380 *left; RbNode_006C6080_006BD9F0_006C7380 *right; };
struct RbTree_006C6080_006BD9F0_006C7380 {
    RbNode_006C6080_006BD9F0_006C7380 *header;
    unsigned count;
    void Erase_006C6080_006C7380(RbNode_006C6080_006BD9F0_006C7380 *x);
    void clear() {
        if (count != 0) {
            Erase_006C6080_006C7380(header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
    }
};
template <class T> __forceinline void ReleaseAndClear_6C7380_006C7380(T *&p)
{
    if (p) { p->Release(); p = 0; }
}
class cSC4Simulator_6C7380_006C7380 : public cIGZUnknown_6C7380_006C7380 {
public:
    bool Shutdown();
    cIGZMessageTarget2_6C7380_006C7380 target;        // 0x04
    int m08;
    bool initialized;                        // 0x0c
    int m10;
    cIGZMessageServer2_6C7380_006C7380 *msgServer;    // 0x14
    cIGZUnknown_6C7380_006C7380 *m18;
    Sim_6C7380_006C7380 *m1c;
    cIGZUnknown_6C7380_006C7380 *m20, *m24, *m28, *m2c, *m30, *m34, *m38, *m3c;
    int m40[5];
    cIGZUnknown_6C7380_006C7380 *m54, *m58;
    int m5c[2];
    std::deque<cIGZUnknown_6C7380_006C7380 *> pending;  // 0x64
    int m8c[9];
    Owned_6C7380_006C7380 *mb0;
    int mb4[2];
    void *mbc;
    int mc0[15];
    RbTree_006C6080_006BD9F0_006C7380 tree;           // 0xfc
};
#pragma code_seg(".text$006C7380")
bool cSC4Simulator_6C7380_006C7380::Shutdown()
{
    if (initialized)
    {
        initialized = false;
        std::deque<cIGZUnknown_6C7380_006C7380 *>::iterator it = pending.begin();
        std::deque<cIGZUnknown_6C7380_006C7380 *>::iterator end = pending.end();
        for (; it != end; ++it)
            (*it)->Release();
        pending.clear();
        Registrar_6C7380_006C7380 *reg = m1c->GetRegistrar();
        if (reg)
            reg->Unregister(&target);
        Holder_6C7380_006C7380 srv;
        srv.p = 0;
        cIGZFramework_6C7380_006C7380 *fw = RZGetFramework_6C7380_006C7380();
        if (fw)
            fw->GetSystemService(0x86ad10ec, 0x86ad10ed, &srv);
        if (srv.p)
            srv.p->RemoveNotification(&target, 0xc0);
        if (msgServer)
        {
            msgServer->RemoveNotification(&target, 0xe8bda2e7);
            msgServer->RemoveNotification(&target, 0xe99b3d4d);
            msgServer->RemoveNotification(&target, 0x99ef1143);
            msgServer->RemoveNotification(&target, 0x99ef1142);
            msgServer->RemoveNotification(&target, 0x44778234);
            msgServer->RemoveNotification(&target, 0x278e6003);
            msgServer->RemoveNotification(&target, 0x8a07ae00);
            msgServer->RemoveNotification(&target, 0x26d31ec4);
            msgServer->RemoveNotification(&target, 0x69247dc7);
            msgServer->Release();
            msgServer = 0;
        }
        ReleaseAndClear_6C7380_006C7380(m1c);
        ReleaseAndClear_6C7380_006C7380(m24);
        ReleaseAndClear_6C7380_006C7380(m28);
        ReleaseAndClear_6C7380_006C7380(m30);
        ReleaseAndClear_6C7380_006C7380(m34);
        ReleaseAndClear_6C7380_006C7380(m2c);
        ReleaseAndClear_6C7380_006C7380(m38);
        ReleaseAndClear_6C7380_006C7380(m3c);
        ReleaseAndClear_6C7380_006C7380(m54);
        ReleaseAndClear_6C7380_006C7380(m20);
        ReleaseAndClear_6C7380_006C7380(m58);
        tree.clear();
        if (mb0)
        {
            delete mb0;
            mb0 = 0;
        }
        if (mbc)
        {
            operator delete(mbc);
            mbc = 0;
        }
        ReleaseAndClear_6C7380_006C7380(m18);
    }
    return true;
}
#pragma code_seg()
// submitted: wave28-a; model claude-opus-5-5
