struct G102N_P_006958E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();  virtual float A(); virtual float B(); };
struct G102N_006958E0 {
    char pad[0x70]; G102N_P_006958E0* p;
    int Free();
};
#pragma code_seg(".text$006958E0")
int G102N_006958E0::Free() {
    int r = (int)(p->A() - p->B());
    if (r < 0) r = 0;
    return r;
}
#pragma code_seg()
