struct G141Q_004D7680 {
    virtual bool QI(unsigned iid, void** out);
    virtual int AddRef();
    virtual int Release();
    virtual int V3(); virtual int V4(); virtual int V5(); virtual int V6();
    virtual unsigned Type();
};
struct G141F_004D7680 {
    bool Inc(G141Q_004D7680* o);
};
#pragma code_seg(".text$004D7680")
bool G141F_004D7680::Inc(G141Q_004D7680* o) {
    if (o->Type() == 0xa823821e) {
        G141Q_004D7680* q = 0;
        if (o->QI(0xe9793a65, (void**)&q)) {
            unsigned t = q->Type();
            if (t == 0xab72fbb3 || t == 0xcb79919b) {
                if (q) q->Release();
                return true;
            }
        }
        if (q) q->Release();
    }
    return false;
}
#pragma code_seg()
