//@@block 00762AB0
struct S62 {
    char pad[0xf0]; float f0, f4, f8;
    void G();
    void F(float v);
};
#pragma code_seg(".text$00762AB0")
void S62::F(float v)
{
    if (f4 != v)
    {
        float lo = f0;
        float hi = f8;
        f4 = v;
        if (hi < lo)
        {
            f8 = lo;
        }
        else
        {
            f8 = hi > v ? v : hi; // KEEP-WORSE
        }
        G();
    }
}
#pragma code_seg()




