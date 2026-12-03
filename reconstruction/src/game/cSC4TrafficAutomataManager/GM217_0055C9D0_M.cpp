struct G217Cfg_0055C9D0 { char pad[0x1fc]; float scale; char pad2[0x224-0x200]; unsigned char cnt; };
struct G217Inner_0055C9D0 { char pad[0x224]; unsigned char cnt; };
struct G217Obj_0055C9D0 { char pad[0x18]; G217Inner_0055C9D0 *in; char pad2[8]; G217Cfg_0055C9D0 *cfg; };
struct G217Mgr_0055C9D0 { void Q_007F66A0(int *out, int *in); };
extern G217Obj_0055C9D0 *DAT_00b43cc4;
extern unsigned DAT_00b21bc8;
extern G217Mgr_0055C9D0 *DAT_00b43dd8;
struct G217T_0055C9D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void S23(int a);
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void S49(int a, int b);
    char pad[0xa3c-4];
    unsigned char b;
    bool M();
};
#pragma code_seg(".text$0055C9D0")
bool G217T_0055C9D0::M()
{
    G217Obj_0055C9D0 *o = DAT_00b43cc4;
    if (o) {
        float t = (float)DAT_00b21bc8 * o->cfg->scale + 12582912.0f;
        int i = *(int *)&t - 0x4b400000;
        S23(i);
        b = o->in->cnt - 1;
        int x, y;
        DAT_00b43dd8->Q_007F66A0(&x, &y);
        S49(x, -1);
    }
    return true;
}
#pragma code_seg()
