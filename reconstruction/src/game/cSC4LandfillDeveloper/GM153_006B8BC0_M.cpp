struct G153Msg_006B8BC0 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual void v0c();
    virtual void v10();
    virtual void SetType(unsigned t);
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void SetA(int a);
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void SetB(int b);
    G153Msg_006B8BC0 *Ctor_009134d6();
};
struct G153Srv_006B8BC0 {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual void Post(G153Msg_006B8BC0 *m);
};
void *__cdecl GlobalHeapAlloc_009133da(int n);
struct G153_006B8BC0 {
    char pad[0x18];
    G153Srv_006B8BC0 *srv;
    void RecordHistoryData(int a, int b);
};
#pragma code_seg(".text$006B8BC0")
void G153_006B8BC0::RecordHistoryData(int a, int b)
{
    if (srv) {
        void *m = GlobalHeapAlloc_009133da(0x2c);
        G153Msg_006B8BC0 *msg = m ? ((G153Msg_006B8BC0 *)m)->Ctor_009134d6() : 0;
        msg->AddRef();
        msg->SetType(0x89efa536);
        msg->SetA(a);
        msg->SetB(b);
        srv->Post(msg);
        msg->Release();
    }
}
#pragma code_seg()
