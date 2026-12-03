struct G159_O_005E9BD0 { virtual bool QI(unsigned iid, void** out); virtual int AddRef(); virtual int Release(); };
struct G159_I_005E9BD0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11();  virtual unsigned Mask(); virtual int a13(); virtual int a14(); };
struct G159_Q_005E9BD0 { virtual bool QI(unsigned iid, void** out); virtual int AddRef(); virtual int Release(); };
struct G159_F_005E9BD0 {
    int pad[3]; unsigned f0c;
    bool F(G159_Q_005E9BD0* o);
};
struct G159_X_005E9BD0 : G159_O_005E9BD0 { };
#pragma code_seg(".text$005E9BD0")
bool G159_F_005E9BD0::F(G159_Q_005E9BD0* o)
{
    G159_I_005E9BD0* p = 0;
    if (o->QI(0xa821ef94, (void**)&p)) {
        bool r = (f0c & p->Mask()) != 0;
        if (p) ((G159_O_005E9BD0*)p)->Release();
        return r;
    }
    if (p) ((G159_O_005E9BD0*)p)->Release();
    return false;
}
#pragma code_seg()
