struct G153Msg_006B05E0 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual void v0c();
    virtual void v10();
    virtual void SetType(unsigned t);
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void SetA(void *a);
    virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void SetB(int b);
    virtual void w44();
    virtual void w48();
    virtual void w4c();
    virtual void w50();
    virtual void w54();
    virtual void w58();
    virtual void w5c();
    virtual void w60();
    virtual void w64();
    virtual void w68();
    virtual void w6c();
    virtual void w70();
    virtual void w74();
    virtual void w78();
    virtual void w7c();
    virtual void w80();
    virtual void SetD(void *d);
    G153Msg_006B05E0 *Ctor_009134d6();
};
struct G153Srv_006B05E0 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void Post(G153Msg_006B05E0 *m, int a);
};
extern G153Srv_006B05E0 *DAT_00b43ccc;
extern int DAT_00b49054;
void *__cdecl GlobalHeapAlloc_009133da(int n);
struct G153_006B05E0 {
    void PostFloraTypesUpdatedMessage();
};
#pragma code_seg(".text$006B05E0")
void G153_006B05E0::PostFloraTypesUpdatedMessage()
{
    G153Srv_006B05E0 *srv = DAT_00b43ccc;
    if (srv) {
        void *m = GlobalHeapAlloc_009133da(0x2c);
        G153Msg_006B05E0 *msg = m ? ((G153Msg_006B05E0 *)m)->Ctor_009134d6() : 0;
        msg->AddRef();
        msg->SetType(0x87a6277f);
        msg->SetA(this);
        msg->SetD(this);
        msg->SetB(DAT_00b49054);
        srv->Post(msg, 0);
        msg->Release();
    }
}
#pragma code_seg()
