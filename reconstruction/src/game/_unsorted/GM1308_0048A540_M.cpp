//@@block 0048A540
struct G163_R_0048A540 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Reg(void (__cdecl *cb)(int), int a); };
struct G163_G_0048A540 { char pad[0xf16]; unsigned char f; };
struct G163_M_0048A540 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();  virtual void Reg(void (__cdecl *cb)(int), int a); };
struct G163_Q_0048A540 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();  virtual int QI(G163_R_0048A540 **out, unsigned iid); };
extern G163_G_0048A540 *DAT_00b43cd8;
extern char DAT_00b216bc;
extern int DAT_00b216c0;
extern G163_M_0048A540 *DAT_00b43c94;
extern G163_Q_0048A540 *DAT_00b43ca8;
void __cdecl G163_Cb1_0048A240(int a);
void __cdecl G163_Cb2_00489990(int a);
#pragma code_seg(".text$0048A540")
bool __cdecl G163_Init_0048A540(int arg)
{
    unsigned v = DAT_00b43cd8->f;
    if (DAT_00b216bc)
    {
        if (DAT_00b216c0 == v)
        {
            return true;
        }
        G163_Cb1_0048A240(0);
    }
    DAT_00b216bc = 1;
    DAT_00b43c94->Reg(G163_Cb1_0048A240, 0);
    G163_Q_0048A540 * c_13 = DAT_00b43ca8;
    if (c_13)
    {
        G163_R_0048A540 *o;
        o = 0;
        if (c_13->QI(&o, 0x6534284a))
        {
            o->Reg(G163_Cb2_00489990, arg);
            o->Release();
        }
    }
    DAT_00b216c0 = v;
    return true;
}
#pragma code_seg()




