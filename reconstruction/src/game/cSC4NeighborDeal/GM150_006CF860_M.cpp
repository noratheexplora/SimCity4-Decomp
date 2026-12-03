struct G150D_006CF860 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual unsigned Id();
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
    virtual __int64 Amount();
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
    virtual bool Flag(int f);
};
struct G150N_006CF860 { G150N_006CF860* next; G150N_006CF860* prev; G150D_006CF860* d; };
struct G150T_006CF860 {
    char pad[0x20]; G150N_006CF860* head;
    __int64 Total();
};
#pragma code_seg(".text$006CF860")
__int64 G150T_006CF860::Total()
{
    __int64 sum = 0;
    for (G150N_006CF860* n = head->next; n != head; n = n->next) {
        G150D_006CF860* d = n->d;
        if (!d->Flag(0x3d)) {
            switch (d->Id()) {
            case 0x4773ffe1:
            case 0x4773ffe3:
            case 0x4773ffe5:
                sum += d->Amount();
            }
        }
    }
    return sum;
}
#pragma code_seg()
