struct G165_P_0082B8E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Every(int n);
};
struct G165_T_0082B8E0 {
    char pad[0x24];
    unsigned cnt;
    bool OnTick(unsigned a);
};
#pragma code_seg(".text$0082B8E0")
bool G165_T_0082B8E0::OnTick(unsigned a)
{
    if (cnt % 5 == 0)
        ((G165_P_0082B8E0 *)((char *)this - 4))->Every(5);
    cnt++;
    return true;
}
#pragma code_seg()
