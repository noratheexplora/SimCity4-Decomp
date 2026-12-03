struct G149Q_004C8880 {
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
    virtual bool Query(int what, int* out1, int a, int b, int c, int* out2);
};
extern G149Q_004C8880* DAT_00b43d94;
bool __cdecl G149Set_004c6ca0(int a, int b, int pct);
#pragma code_seg(".text$004C8880")
bool G149WaterPct_004C8880(int a1, int a2, int a3, int a4)
{
    if ((char)a3) {
        int v;
        if (DAT_00b43d94->Query(a4, &a3, 0, 0, 0, &v)) {
            if (a3 != 0)
                return G149Set_004c6ca0(a1, a2, (unsigned)(v * 100) / (unsigned)a3);
            return G149Set_004c6ca0(a1, a2, 0);
        }
        return false;
    }
    return true;
}
#pragma code_seg()
