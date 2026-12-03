struct G127_Own_005F8690 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24(int a, void *b, int c);
};
struct G127_Tm_005F8690 { unsigned Get(); };
struct G127_G_005F8690 {
    int pad0;
    G127_Own_005F8690 *own;
    char pad1[0xd8 - 8];
    int flag;
    int pad2;
    G127_Tm_005F8690 tm;
    char pad3[0xf8 - 0xe1];
    unsigned limit;
    int cnt;
    bool GZPaint();
};
#pragma code_seg(".text$005F8690")
bool G127_G_005F8690::GZPaint()
{
    if (flag == 0) {
        if (tm.Get() >= limit) own->v24(0xf, this, 0);
    } else if (--cnt == 0) {
        own->v24(0xf, this, 0);
    }
    return true;
}
#pragma code_seg()
