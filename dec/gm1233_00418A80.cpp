//@@block 00418A80
struct G142Msg_00418A80 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual void v0c();
    virtual void v10();
    virtual void SetType(unsigned t);
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80();
    virtual void SetB(void *p);
    G142Msg_00418A80 *Ctor_009134d6();
};
struct G142Srv_00418A80 {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual void Send(G142Msg_00418A80 *m);
    virtual void Post(G142Msg_00418A80 *m, int a);
};
struct G142Out_00418A80 { virtual void v0(); virtual void v1(); virtual void Release(); };
extern G142Srv_00418A80 *DAT_00b43ccc;
void *__cdecl GlobalHeapAlloc_009133da(int n);
struct G142_00418A80 {
    virtual bool Q(int a, void **out);
    void Notify(bool post, unsigned t);
};
struct G142M2_00418A80 : G142Msg_00418A80 {
    char pad_00418A80[0x28];
    G142M2_00418A80();
    static void *operator new(unsigned n);
};
struct G142Ref_00418A80 {
    G142Out_00418A80 *p;
    G142Ref_00418A80() : p(0) {}
    ~G142Ref_00418A80() { if (p) p->Release(); }
};
#pragma code_seg(".text$00418A80")
static void Notify_00418A80(bool post, G142_00418A80 *self, unsigned t)
{
    G142Ref_00418A80 out;
    if (self && !self->Q(1, (void **)&out.p))
        return;
    {
        G142Msg_00418A80 *msg = new G142M2_00418A80;
        if (msg)
        {
            msg->AddRef();
        }
        msg->SetType(t);
        msg->SetB(out.p);
        if (post)
        {
            DAT_00b43ccc->Post(msg, 0);
        }
        else
        {
            DAT_00b43ccc->Send(msg);
        }
        msg->Release();
    }
}
#pragma code_seg()
void G142_00418A80::Notify(bool post, unsigned t)
{
    Notify_00418A80(post, this, t);
    Notify_00418A80(!post, this, t + 1);
}







