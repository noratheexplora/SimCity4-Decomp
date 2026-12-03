struct N { N *next; N *prev; int key; };
struct PS_006E2570 { void Update(); };   // 0x6F5C30
struct S {
    virtual void v0_006E2570(); virtual void v1_006E2570(); virtual void v2_006E2570(); virtual void v3(); virtual void v4(); virtual void v5_006E2570(); virtual void v6_006E2570(); virtual void v7_006E2570(); virtual void v8_006E2570(); virtual void v9_006E2570();
    virtual bool V10_006E2570(); virtual void v11_006E2570(); virtual void V12_006E2570(int k); virtual void V13_006E2570(); virtual void v14_006E2570(); virtual void v15_006E2570(); virtual void v16_006E2570(); virtual bool V17_006E2570(int k);
    int a4; PS_006E2570 m8; char pad[0x88 - 0xc]; N *head;
    bool Check(int k);   // 0x6E1830
    void F();
};
#pragma code_seg(".text$006E2570")
void S::F()
{
    N *h = head;
    bool found = false;
    int count = 0;
    for (N *n = h->next; n != h; n = n->next) {
        int k = n->key;
        if (Check(k))
            found = true;
        if (V17_006E2570(k)) {
            count++;
            if (found)
                V12_006E2570(k);
        }
    }
    if (found) {
        if (count == 0 && V10_006E2570())
            V13_006E2570();
        m8.Update();
    }
}
#pragma code_seg()
