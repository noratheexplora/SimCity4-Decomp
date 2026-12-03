struct G141B_00524A50 {
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    virtual int V4();
    virtual int V5();
    virtual int V6();
    virtual int Get();
};
struct G141A_00524A50 {
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual G141B_00524A50* Get();
};
struct G141Tr_00524A50 {
    G141A_00524A50* p;
    bool Less(const G141Tr_00524A50& o) const;
};
#pragma code_seg(".text$00524A50")
bool G141Tr_00524A50::Less(const G141Tr_00524A50& o) const {
    bool r = false;
    if (p) {
        if (o.p) {
            G141B_00524A50* l = p->Get();
            int rv = o.p->Get()->Get();
            if (l->Get() < rv) r = true;
        }
    } else {
        if (o.p) r = true;
    }
    return r;
}
#pragma code_seg()
