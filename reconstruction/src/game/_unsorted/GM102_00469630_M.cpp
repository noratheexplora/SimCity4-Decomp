struct G102AA_P_00469630 { virtual void v0(); virtual void Add(); virtual void Rel(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void Mode(int m); };
struct G102AA_00469630 {
    char pad[0x2c]; G102AA_P_00469630* p;
    void SetActive(G102AA_P_00469630* n);
};
#pragma code_seg(".text$00469630")
void G102AA_00469630::SetActive(G102AA_P_00469630* n) {
    if (p != n) {
        if (p) {
            p->Mode(1);
            p->Rel();
        }
        p = n;
        if (n) {
            n->Add();
            p->Mode(2);
        }
    }
}
#pragma code_seg()
