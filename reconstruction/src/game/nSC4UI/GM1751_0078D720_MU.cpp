//@@block 0078D720
struct G150W_0078D720_0078D720 {
    virtual void v0_0078D720();
    virtual void v1_0078D720();
    virtual void v2_0078D720();
    virtual void v3();
    virtual void v4();
    virtual void v5_0078D720();
    virtual void v6_0078D720();
    virtual void v7_0078D720();
    virtual void v8_0078D720();
    virtual void v9_0078D720();
    virtual void v10_0078D720();
    virtual void v11_0078D720();
    virtual void v12_0078D720();
    virtual void v13_0078D720();
    virtual void v14_0078D720();
    virtual void v15_0078D720();
    virtual void v16_0078D720();
    virtual void v17_0078D720();
    virtual void v18_0078D720();
    virtual void v19_0078D720();
    virtual void v20_0078D720();
    virtual void v21_0078D720();
    virtual void v22_0078D720();
    virtual void v23_0078D720();
    virtual void v24_0078D720();
    virtual void v25_0078D720();
    virtual void v26_0078D720();
    virtual void v27_0078D720();
    virtual void v28_0078D720();
    virtual void v29_0078D720();
    virtual void v30_0078D720();
    virtual void v31_0078D720();
    virtual void Visit(unsigned id, void* cb, void* data);
};
struct G150Q_0078D720_0078D720 { int x, y; G150W_0078D720_0078D720* r; };
void __cdecl FUN_0078d670_0078D720();
#pragma code_seg(".text$0078D720")
G150W_0078D720_0078D720* __cdecl G150F_0078D720_0078D720(G150W_0078D720_0078D720* w, int x, int y)
{
    G150W_0078D720_0078D720* found = 0;
    G150W_0078D720_0078D720* c = w;
    for (;;) {
        G150Q_0078D720_0078D720 q;
        q.x = x; q.y = y; q.r = 0;
        c->Visit(0x22ba0121, (void*)FUN_0078d670_0078D720, &q);
        c = q.r;
        if (!c) break;
        found = c;
    }
    return found;
}
#pragma code_seg()
