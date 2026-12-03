struct G153Msg_004E8CF0 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual int Get();
};
struct G153Obj_004E8CF0 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void Set(bool b);
};
struct G153Node_004E8CF0 { G153Node_004E8CF0 *next, *prev; G153Obj_004E8CF0 *obj; };
struct G153_004E8CF0 {
    char pad[0x2c];
    G153Node_004E8CF0 *head;
    char pad2[0xb0 - 0x30];
    int fb0;
    bool HandleAutomatonMessage(G153Msg_004E8CF0 *m);
};
#pragma code_seg(".text$004E8CF0")
bool G153_004E8CF0::HandleAutomatonMessage(G153Msg_004E8CF0 *m)
{
    bool b = m->Get() != 0;
    G153Node_004E8CF0 *h = head;
    fb0 = b ? 1 : 4;
    for (G153Node_004E8CF0 *n = h->next; n != h; n = n->next)
        n->obj->Set(!b);
    return true;
}
#pragma code_seg()
