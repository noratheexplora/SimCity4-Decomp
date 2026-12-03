struct G155Obj_004F9750 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void Act(); };
struct G155Mgr_004F9750 { virtual bool QI(unsigned id, void **out); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Call(int a, int b, int c, int d); };
struct G155Aux_004F9750 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Call(int a, int b, int c); };
struct G155_004F9750 {
    int pad0, pad1;
    int f8;
    G155Mgr_004F9750 *mgr;
    G155Aux_004F9750 *aux;
    int f14;
    int f18;
    char pad2[0x3c - 0x1c];
    int cnt;
    char pad3[0x50 - 0x40];
    int f50;
    void H8130(int);
    void H9050();
    void H9640(int);
    int Resume();
};
#pragma code_seg(".text$004F9750")
int G155_004F9750::Resume()
{
    if (--cnt == 0 && f50 == 0) {
        G155Obj_004F9750 *o;
        H8130(1);
        o = 0;
        if (mgr->QI(0xbb1be367, (void**)&o))
            o->Act();
        aux->Call(0x10, 3, 0);
        mgr->Call(f8, f18, 0x200, 0);
        H9050();
        H9640(f18);
        if (o) o->Release();
    }
    return cnt;
}
#pragma code_seg()
