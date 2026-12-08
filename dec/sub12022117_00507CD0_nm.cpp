//@@block 00507CD0
struct G150R_00507CD0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G150E_00507CD0 { char pad[0x28]; G150R_00507CD0* f28;
    __forceinline void Reset() { G150R_00507CD0 *t = f28; if (t) { f28 = 0; t->Release(); } } };
struct G150M_00507CD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual unsigned Type(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual G150R_00507CD0* Obj(); virtual void v11(); virtual void v12(); virtual void v13(); virtual unsigned Sub(); };
struct G150X_00507CD0 {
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
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void Fn53();
    virtual void v54(); virtual void v55(); virtual void v56();
    virtual G150E_00507CD0* Get(int k);
    char pad_x[0x34];
};
struct G150B_00507CD0 { virtual bool DoMessage(G150M_00507CD0* m); };
struct G150T_00507CD0 : G150X_00507CD0, G150B_00507CD0 { virtual bool DoMessage(G150M_00507CD0* m); };
#pragma code_seg(".text$00507CD0")
bool G150T_00507CD0::DoMessage(G150M_00507CD0* m)
{
    bool r = false;
    if (m->Type() == 0x9d92fc3)
    {
        unsigned s = m->Sub();
        if (s >= 2 && s <= 3)
        {
            G150E_00507CD0 *e = Get(0x34);
            if (e != 0)
            {
                G150R_00507CD0 *o = m->Obj();
                if (e->f28 == o)
                {
                    e->Reset();
                    Fn53();
                }
            }
            r = true;
        }
    }
    return r;
}
#pragma code_seg()
// submitted: exp-d; model claude-opus-5-5
// improves: 00507CD0
