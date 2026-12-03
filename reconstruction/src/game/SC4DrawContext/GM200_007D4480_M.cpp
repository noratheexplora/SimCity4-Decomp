struct G200Cam_007D4480 {
    void SetDepthOffset_007FF0F0(float f);
    unsigned *Proj_007FFEF0();
};
struct G200D_007D4480 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
   
    virtual void Flag(int f); virtual void SetM(unsigned *m); };
struct G200P_007D4480 { char pad[0x18]; char *vec; };
struct G200_007D4480 {
    char pad[0x30]; G200D_007D4480 *dev; int pad1; G200P_007D4480 *props; G200Cam_007D4480 *cam; char pad2[0xbc - 0x40]; int depth;
    void SetDepth(int d);
};
#pragma code_seg(".text$007D4480")
void G200_007D4480::SetDepth(int d)
{
    if (depth != d) {
        depth = d;
        cam->SetDepthOffset_007FF0F0((float)(d * *(int *)(props->vec + 0x29c)));
        dev->Flag(1);
        unsigned m[16]; unsigned *p = m;
        unsigned *s = cam->Proj_007FFEF0();
        for (int j = 0; j < 4; j++) { unsigned *q = s + j; for (int k = 0; k < 4; k++) { *p++ = *q; q += 4; } }
        dev->SetM(m);
        dev->Flag(0);
    }
}
#pragma code_seg()
