struct G116_Src_00690450 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual int Get();
};
struct G116_P_00690450 { int a, b; };
struct G116_00690450 {
    int pad0[6];
    G116_Src_00690450 *src;
    int pad1[3];
    G116_P_00690450 cur;
    G116_P_00690450 cur2;
    int pad2[(0x790 - 0x38) / 4];
    G116_P_00690450 *tab;
    void Next_0068fe10();
    void Reset();
};
#pragma code_seg(".text$00690450")
void G116_00690450::Reset()
{
    int i = src->Get();
    cur = tab[i];
    cur2 = tab[i];
    Next_0068fe10();
}
#pragma code_seg()
