struct G177_Sink_0057D300 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void Add(int a);
};
struct G177_Grid_0057D300 {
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
    virtual int *Get(unsigned x, unsigned y);
};
struct G177_Glob_0057D300 {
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
    virtual G177_Grid_0057D300 *GetGrid();
};
struct G177_R_0057D300 { char pad[0x24]; G177_Sink_0057D300 *sink; void Mark(int unused, unsigned cx, unsigned cy); };
extern G177_Glob_0057D300 *DAT_00b43cec;
#pragma code_seg(".text$0057D300")
void G177_R_0057D300::Mark(int unused, unsigned cx, unsigned cy)
{
    G177_Sink_0057D300 *s = sink;
    G177_Grid_0057D300 *g = DAT_00b43cec->GetGrid();
    for (unsigned x = (cx - 3); x <= (cx + 3); x++) {
        for (unsigned y = (cy - 3); y <= (cy + 3); y++) {
            int *p = g->Get(x, y);
            if (p && *p) s->Add(*p);
        }
    }
}
#pragma code_seg()
