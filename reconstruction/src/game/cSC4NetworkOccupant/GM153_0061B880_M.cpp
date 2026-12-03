struct G153_Msg_0061B880 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual void v0c();
    virtual void v10();
    virtual void SetType(unsigned t);
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void SetA(void *a);
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void SetB(int b);
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void SetC(unsigned c);
    virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80();
    virtual void SetD(void *d);
    G153_Msg_0061B880 *Ctor_009134d6();
};
struct G153_Srv_0061B880 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void Post(G153_Msg_0061B880 *m, int a);
};
extern G153_Srv_0061B880 *DAT_00b43ccc;
void *__cdecl GlobalHeapAlloc_009133da(int n);
struct G153_D_0061B880 {
    int pad[1];
    int f4;
    char pad2[0xf8];
    int f100;
    void SetUnderTexture(int v);
};
#pragma code_seg(".text$0061B880")
void G153_D_0061B880::SetUnderTexture(int v)
{
    if (v != f100) {
        f100 = v;
        G153_Srv_0061B880 *srv = DAT_00b43ccc;
        void *m = GlobalHeapAlloc_009133da(0x2c);
        G153_Msg_0061B880 *msg = m ? ((G153_Msg_0061B880 *)m)->Ctor_009134d6() : 0;
        msg->AddRef();
        msg->SetType(0x99ef1145);
        msg->SetD(&f4);
        msg->SetA(&f4);
        msg->SetB(1);
        msg->SetC(0xc772bf98);
        srv->Post(msg, 0);
        msg->Release();
    }
}
#pragma code_seg()
