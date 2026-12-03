struct G177_R_00794700 { int l, t, r, b;
    void Deflate(int d) { l += d; t += d; r -= d; b -= d; }
};
struct G177_I_00794700 {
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
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual G177_R_00794700 *GetRect();
};
struct G177_W_00794700 {
    char pad[0xd8];
    G177_I_00794700 *f;
    void GetCapture(G177_R_00794700 &out);
};
#pragma code_seg(".text$00794700")
void G177_W_00794700::GetCapture(G177_R_00794700 &out)
{
    out = *f->GetRect();
    int l = out.l + 1, r = out.r - 1, t = out.t + 1, b = out.b - 1;
    out.l = l; out.r = r; out.t = t; out.b = b;
    if (r - l <= 0) out.r = l + 1;
    if (b - t <= 0) out.b = t + 1;
}
#pragma code_seg()
