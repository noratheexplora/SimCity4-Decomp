struct G124M_004F56B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual void Post(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e);
};
extern G124M_004F56B0 *DAT_00b21aec;
struct G124Node_004F56B0 { G124Node_004F56B0 *next; int pad; unsigned id; };
struct G124G_004F56B0 {
    char pad0[0x28];
    G124Node_004F56B0 *list;
    char pad1[0x38 - 0x2c];
    unsigned vol[4];
    int ret;
    int SetVolume(int idx, unsigned v);
};
#pragma code_seg(".text$004F56B0")
int G124G_004F56B0::SetVolume(int idx, unsigned v)
{
    vol[idx] = v;
    G124Node_004F56B0 *h = list;
    for (G124Node_004F56B0 *n = h->next; n != h; n = n->next) {
        if (DAT_00b21aec)
            DAT_00b21aec->Post(0x4a451915, n->id, v, 0, 0);
    }
    return ret;
}
#pragma code_seg()
