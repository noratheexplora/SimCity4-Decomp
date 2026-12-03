struct G185A_00577250 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual int V10(); };
struct G185B_00577250 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void V7(int a); };
struct G185D_00577250 {
    void F(int a);
};
#pragma code_seg(".text$00577250")
void G185D_00577250::F(int a)
{
    G185A_00577250 *base = (G185A_00577250 *)((char *)this - 0x1c);
    if (base->V10()) {
        int *o = *(int **)((char *)this - 0x10);
        int *pq = (int *)(*(int *)o + 8);
        G185B_00577250 *t = *pq ? (G185B_00577250 *)(*pq - 8) : 0;
        t->V7(a);
    }
}
#pragma code_seg()

