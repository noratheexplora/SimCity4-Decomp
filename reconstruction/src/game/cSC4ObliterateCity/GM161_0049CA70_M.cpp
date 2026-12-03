struct G161_Msg_0049CA70 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual void v0c();
    virtual void v10();
    virtual void S14(unsigned t);
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void S2c(unsigned t);
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void S40(unsigned t);
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void S54(unsigned t);
    G161_Msg_0049CA70 *Ctor_009134d6();
};
struct G161_Srv_0049CA70 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void Post(G161_Msg_0049CA70 *m, int a);
};
extern G161_Srv_0049CA70 *DAT_00b43ccc;
void *__cdecl GlobalHeapAlloc_009133da(int n);
#pragma code_seg(".text$0049CA70")
void G161_Post_0049CA70(unsigned a, unsigned b, unsigned c, unsigned d)
{
    G161_Srv_0049CA70 *srv = DAT_00b43ccc;
    if (srv) {
        void *m = GlobalHeapAlloc_009133da(0x2c);
        G161_Msg_0049CA70 *msg = m ? ((G161_Msg_0049CA70 *)m)->Ctor_009134d6() : 0;
        msg->AddRef();
        msg->S14(a);
        msg->S2c(b);
        msg->S40(c);
        msg->S54(d);
        srv->Post(msg, 0);
        msg->Release();
    }
}
#pragma code_seg()
