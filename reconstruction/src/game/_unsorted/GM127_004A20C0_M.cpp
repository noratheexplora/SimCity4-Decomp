struct G127_Obj_004A20C0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual bool v80(int a);
};
struct G127_Mgr_004A20C0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual bool v50(G127_Obj_004A20C0 *o, int a);
};
struct G127_PM_004A20C0 {
    char pad[0x14];
    G127_Mgr_004A20C0 *mgr;
    void Sub(G127_Obj_004A20C0 *o, int a);
    bool AddLotProp(int unused, G127_Obj_004A20C0 *o);
};
#pragma code_seg(".text$004A20C0")
bool G127_PM_004A20C0::AddLotProp(int unused, G127_Obj_004A20C0 *o)
{
    bool r = false;
    if (mgr) {
        if (o->v80(1)) { r = true; }
        else if (o->v0c() && mgr->v50(o, 0)) { Sub(o, 2); r = true; }
    }
    return r;
}
#pragma code_seg()
