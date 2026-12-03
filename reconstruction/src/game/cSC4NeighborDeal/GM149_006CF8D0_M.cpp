struct G149Deal_006CF8D0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual unsigned GetType();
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
    virtual long long GetAmount();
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
    virtual bool Check(int what);
};
struct G149Node_006CF8D0 { G149Node_006CF8D0* next; G149Node_006CF8D0* prev; G149Deal_006CF8D0* d; };
struct G149Nb_006CF8D0 {
    char pad[0x20];
    G149Node_006CF8D0* head;
    long long Total();
};
#pragma code_seg(".text$006CF8D0")
long long G149Nb_006CF8D0::Total()
{
    long long sum = 0;
    for (G149Node_006CF8D0* n = head->next; n != head; n = n->next) {
        G149Deal_006CF8D0* d = n->d;
        if (!d->Check(0x3d)) {
            switch (d->GetType()) {
            case 0x4773ffe0:
            case 0x4773ffe2:
            case 0x4773ffe4:
                sum += d->GetAmount();
            }
        }
    }
    return sum;
}
#pragma code_seg()
