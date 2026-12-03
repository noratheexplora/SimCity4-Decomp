struct G101S_00653010 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void V7(int a);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual bool V18();
};
struct G101T_00653010 { void F65b140(G101S_00653010 *s); bool Write(G101S_00653010 *s); };
#pragma code_seg(".text$00653010")
bool G101T_00653010::Write(G101S_00653010 *s)
{
    s->V7(2);
    F65b140(s);
    return !s->V18();
}
#pragma code_seg()
