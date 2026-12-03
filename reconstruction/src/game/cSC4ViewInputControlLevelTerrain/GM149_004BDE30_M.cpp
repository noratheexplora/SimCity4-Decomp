struct G149Cam_004BDE30 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual bool Pick(int x, int y, float* out, int z);
};
extern float DAT_00b21834;
struct G149Ctl_004BDE30 {
    char pad0[0x1c];
    G149Cam_004BDE30* cam;
    char pad1[0x30 - 0x20];
    char on;
    char pad2[0x3c - 0x31];
    int cx, cy;
    char pad3[0x54 - 0x44];
    float f54;
    void Update_004bdb00();
    bool OnMouseMove(int x, int y, unsigned flags);
};
#pragma code_seg(".text$004BDE30")
bool G149Ctl_004BDE30::OnMouseMove(int x, int y, unsigned flags)
{
    float v[3];
    v[0] = DAT_00b21834; v[1] = DAT_00b21834; v[2] = DAT_00b21834;
    if (!on) return false;
    if (cam->Pick(x, y, v, 0)) {
        float k = 1.0f / f54;
        int ix = (int)(v[0] * k);
        int iy = (int)(v[2] * k);
        if (ix != cx || iy != cy) {
            cx = ix; cy = iy;
            Update_004bdb00();
        }
    }
    return true;
}
#pragma code_seg()
