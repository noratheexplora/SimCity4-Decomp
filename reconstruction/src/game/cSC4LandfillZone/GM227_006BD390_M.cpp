struct O227_006BD390 {
    virtual void v0();
    virtual void v1();
    virtual void Rel();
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
    virtual void V74(void* a);
};
struct P227_006BD390 {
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
    virtual void V74(int a);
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
    virtual void Vcc(int a);
};
struct Q227_006BD390 {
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
    virtual O227_006BD390* V8c();
};
struct E227_006BD390 { char pad[0xc]; bool c; bool d; char pad2[0x14 - 0xe]; unsigned f14; unsigned f18; char pad3[0x20-0x1c];
    void M330(); };
extern int DAT_00b0d2b0;
struct Z227_006BD390 {
    char pad0[0x1c]; E227_006BD390* beg; E227_006BD390* end; char pad1[0x29 - 0x24]; bool f29;
    char pad2[0x44 - 0x2a]; O227_006BD390* f44; char pad3[0x5c - 0x48]; Q227_006BD390* f5c; char pad4[0x64 - 0x60]; P227_006BD390* f64;
    bool Chk(); void Other(); int Calc(); void Fin(); void Notify(E227_006BD390* e);
    void Run(int* rem);
};
#pragma code_seg(".text$006BD390")
void Z227_006BD390::Run(int* rem)
{
    f29 = Chk();
    if (f29) {
        if (f44) {
            if (f5c) {
                O227_006BD390* o = f5c->V8c();
                if (o) o->V74(f44);
            }
            if (f44) {
                O227_006BD390* p = f44;
                f44 = 0;
                p->Rel();
            }
        }
    } else {
        Other();
    }
    int cap = Calc() * DAT_00b0d2b0;
    int r0 = *rem;
    int lim = (r0 > cap) ? cap : r0;
    for (E227_006BD390* e = beg; e != end; e++) {
        if (e->c) {
            e->M330();
            unsigned avail = e->f14 - e->f18;
            unsigned used = 0;
            if (avail && f29 && lim > 0) {
                used = (avail < (unsigned)lim) ? avail : (unsigned)lim;
                e->f18 += used;
                f64->V74(-(int)used);
                f64->Vcc(used);
            }
            *rem -= used;
            lim -= used;
            if (e->f18 == 0 && e->d) { e->d = false; Notify(e); }
            else if (e->f18 != 0 && !e->d) { e->d = true; Notify(e); }
        }
    }
    Fin();
}
#pragma code_seg()
