struct G205_M_004EF010 {
    virtual bool QI(unsigned id, void **out); virtual void v1(); virtual void Release();
    virtual void v3(); virtual unsigned Type(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int Kind(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual bool HasOverride(); virtual unsigned Override();
};
extern unsigned DAT_00b0988c;
extern int DAT_00b0984c;
extern int DAT_00b09850;
struct G205_H_004EF010 {
    void SetStation_004EE270(int s, unsigned t, bool b);
    bool Handle(G205_M_004EF010 *m);
};
#pragma code_seg(".text$004EF010")
bool G205_H_004EF010::Handle(G205_M_004EF010 *m)
{
    G205_M_004EF010 *o;
    if (!m)
    {
        return false;
    }
    o = 0;
    if (!m->QI(0x65297976, (void **)&o))
    {
        if (o)
        {
            o->Release();
        }
        return false;
    }
    if (o->Type() != 0x2a3ad653)
    {
        if (o)
        {
            o->Release();
        }
        return false;
    }
    int k = o->Kind();
    unsigned t = DAT_00b0988c;
    if (o->HasOverride())
    {
        t = o->Override();
    }
    switch (k)
    {
        case 0:
        SetStation_004EE270(DAT_00b09850, t, true);
        break;
        case 1:
        SetStation_004EE270(DAT_00b0984c, t, true);
        break;
    }
    if (o)
    {
        o->Release();
    }
    return true;
}
#pragma code_seg()
