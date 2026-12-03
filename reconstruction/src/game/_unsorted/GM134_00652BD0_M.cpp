struct G134Q_00652BD0 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); virtual void Release(); };
struct G134C_00652BD0 {
    bool F(G134Q_00652BD0 *o, void **out);
};
#pragma code_seg(".text$00652BD0")
bool G134C_00652BD0::F(G134Q_00652BD0 *o, void **out)
{
    G134Q_00652BD0 *t = 0;
    if (o->QI(0xca16374f, (void **)&t)) {
        bool r = t->QI(0x4a10afc2, out);
        if (t) t->Release();
        return r;
    }
    if (t) t->Release();
    return false;
}
#pragma code_seg()
