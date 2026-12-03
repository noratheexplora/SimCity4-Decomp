struct G124M_0061BD80 {
    void *head;
    void **Find(void **out, const int *key);
};
extern G124M_0061BD80 DAT_00b4528c;
struct G124_0061BD80 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual bool Has(int k);
    virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22();
    virtual int Type();
    bool IsInter();
};
#pragma code_seg(".text$0061BD80")
bool G124_0061BD80::IsInter()
{
    if (!Has(0x40)) return false;
    int k = Type();
    void *it;
    return *DAT_00b4528c.Find(&it, &k) != DAT_00b4528c.head;
}
#pragma code_seg()
