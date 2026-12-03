//@@block 0057C1A0
struct P412j_0057C1A0 { float x, y; };
struct Msg412j_0057C1A0 { P412j_0057C1A0 p, p2; int z0; char f; float s1, s2; int three; char pad[0x34 - 0x24 - 0x0]; float hundred; };
struct S412j_0057C1A0 { virtual void v0_0057C1A0(); virtual void v1_0057C1A0(); virtual void v2_0057C1A0(); virtual void v3(); virtual void v4(); virtual void v5_0057C1A0(); virtual float v6(); virtual void v7_0057C1A0(); virtual void v8_0057C1A0(); virtual void v9_0057C1A0(); };
struct N412j_0057C1A0 {
    virtual void v0_0057C1A0(); virtual void v1_0057C1A0(); virtual void v2_0057C1A0(); virtual void v3(); virtual void v4(); virtual void v5_0057C1A0(); virtual float v6();
    virtual void v7_0057C1A0(); virtual void v8_0057C1A0(); virtual void v9_0057C1A0(); virtual void v10_0057C1A0(); virtual void v11_0057C1A0(); virtual void v12_0057C1A0(); virtual void v13_0057C1A0(); virtual void v14_0057C1A0(); virtual void v15_0057C1A0();
    virtual void v16_0057C1A0(); virtual void v17_0057C1A0(); virtual void v18_0057C1A0(); virtual void v19_0057C1A0(); virtual void v20_0057C1A0(); virtual void v21_0057C1A0(); virtual void v22_0057C1A0(); virtual void v23_0057C1A0(); virtual void v24_0057C1A0(); virtual void v25_0057C1A0();
    virtual void v26_0057C1A0(); virtual void v27_0057C1A0(); virtual void v28_0057C1A0(); virtual void v29_0057C1A0(); virtual void v30_0057C1A0(); virtual void v31_0057C1A0(); virtual void v32_0057C1A0(); virtual void v33_0057C1A0(); virtual void v34_0057C1A0(); virtual void v35_0057C1A0();
    virtual void v36_0057C1A0(); virtual void v37_0057C1A0(); virtual void v38_0057C1A0(); virtual void v39_0057C1A0(); virtual void v40_0057C1A0(); virtual void v41_0057C1A0(); virtual void v42_0057C1A0(); virtual void v43_0057C1A0(); virtual void v44_0057C1A0(); virtual void v45_0057C1A0();
    virtual void v46_0057C1A0(); virtual void v47_0057C1A0(); virtual void v48_0057C1A0(); virtual void v49_0057C1A0(); virtual void v50_0057C1A0(); virtual void v51_0057C1A0(); virtual void v52_0057C1A0(); virtual void v53_0057C1A0(); virtual void v54_0057C1A0(); virtual void v55_0057C1A0();
    virtual void v56_0057C1A0(); virtual void v57(int id, Msg412j_0057C1A0 *m);
};
struct C412j_0057C1A0 { char p[0x18]; N412j_0057C1A0 *n; void F(int a, int b); };
#pragma code_seg(".text$0057C1A0")
void C412j_0057C1A0::F(int a, int b)
{
    float r = n->v6();
    Msg412j_0057C1A0 m;
    m.hundred = 100.0f;
    m.f = 1;
    m.z0 = 0;
    m.s1 = 1.0f;
    m.s2 = 1.0f;
    m.p2.x = (float)a * r;
    m.p2.y = (float)b * r;
    m.p = m.p2;
    m.three = 3;
    n->v57(0x14, &m);
}
#pragma code_seg()




