struct C121_005DFD40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void V4(int a, int b, int c, int d);
    char pad[0x45 - 4];
    unsigned char b45;
    void G_005DF020(int v);
    void F(int v);
};
#pragma code_seg(".text$005DFD40")
void C121_005DFD40::F(int v)
{
    if (b45 == 0xff)
        V4(1, 1, 0, 0);
    else
        V4(0, 1, 0, 0);
    b45 = v;
    G_005DF020(v);
}
#pragma code_seg()
