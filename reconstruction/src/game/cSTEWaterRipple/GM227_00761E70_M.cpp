struct Rng227_00761E70 { unsigned Next(unsigned a, unsigned b); };
extern char DAT_00b4d530[];
extern unsigned DAT_00b4d51c;
extern unsigned DAT_00b4d520;
extern unsigned DAT_00b0d7b4;
struct Svc227_00761E70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53();
    virtual unsigned Get();
};
struct Rp227_00761E70 { Rp227_00761E70* next; Rp227_00761E70* prev; int f8, fc, f10; unsigned idx; unsigned acc; unsigned lim; };
struct Sh227_00761E70 { char pad[0xc]; Rp227_00761E70* head; char pad2[0x38 - 0x10]; };
struct Sup227_00761E70 { char pad[4]; unsigned cnt; };
struct Vec227_00761E70 { Sh227_00761E70* beg; Sh227_00761E70* end; void Clear(); };
struct Rw227_00761E70 {
    char pad0[0x14]; Svc227_00761E70* svc; bool on;
    char pad2[0x34 - 0x19]; Vec227_00761E70 vec;
    char pad3[0x78 - 0x3c]; bool st; int acc;
    char pad4[0xa0 - 0x80]; unsigned thr;
    char pad5[0xb4 - 0xa4]; Sup227_00761E70* sup;
    void Detect(); void Create();
    void Tick(unsigned d);
};
#pragma code_seg(".text$00761E70")
void Rw227_00761E70::Tick(unsigned d)
{
    if (!on) return;
    if (st) {
        acc += d;
        if ((unsigned)acc > 2000000) {
            st = false;
            vec.Clear();
            Detect();
            Create();
        }
    } else {
        if (svc->Get() > DAT_00b0d7b4 * DAT_00b0d7b4 / 10 + thr) {
            st = true;
            acc = 0;
        }
    }
    Sh227_00761E70* e = vec.end;
    for (Sh227_00761E70* s = vec.beg; s != e; s++) {
        Rp227_00761E70* h = s->head;
        for (Rp227_00761E70* r = h->next; r != h; r = r->next) {
            r->acc += d;
            if (r->acc >= r->lim) {
                r->idx++;
                r->lim = ((Rng227_00761E70*)DAT_00b4d530)->Next(DAT_00b4d520, DAT_00b4d51c);
                r->acc = 0;
                if (r->idx >= sup->cnt) r->idx = 0;
            }
        }
    }
}
#pragma code_seg()
