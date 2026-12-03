struct G127_Msg_00695FD0 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual void v0c();
    virtual void v10();
    virtual void SetType(unsigned t);
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void SetA(int a);
    virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void SetB(int b);
    G127_Msg_00695FD0 *Ctor_009134d6();
};
struct G127_Srv_00695FD0 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void Post(G127_Msg_00695FD0 *m, int a);
};
extern G127_Srv_00695FD0 *DAT_00b43ccc;
extern int DAT_00b48558;
void *__cdecl GlobalHeapAlloc_009133da(int n);
struct G127_D_00695FD0 {
    void PostBuildingTypesUpdatedMessage();
};
#pragma code_seg(".text$00695FD0")
void G127_D_00695FD0::PostBuildingTypesUpdatedMessage()
{
    G127_Srv_00695FD0 *srv = DAT_00b43ccc;
    if (srv) {
        void *m = GlobalHeapAlloc_009133da(0x2c);
        G127_Msg_00695FD0 *msg = m ? ((G127_Msg_00695FD0 *)m)->Ctor_009134d6() : 0;
        msg->AddRef();
        msg->SetType(0xa783ebc8);
        msg->SetA(0);
        msg->SetB(DAT_00b48558);
        srv->Post(msg, 0);
        msg->Release();
    }
}
#pragma code_seg()
