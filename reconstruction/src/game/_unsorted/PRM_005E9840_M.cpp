struct G138S_005E9840 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
 virtual bool R(short *p);
 virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17();
 virtual bool W();
};
struct G138_005E9840 { bool F(G138S_005E9840 *s); };
#pragma code_seg(".text$005E9840")
bool G138_005E9840::F(G138S_005E9840 *s)
{
    short a, b;
    G138S_005E9840 * c_9 = s;
    c_9->R(&a);
    if (a != 3)
    {
        return false;
    }
    c_9->R(&b);
    bool r_10;
    if (3 != b)
    {
        r_10 = false;
    }
    else
    {
        r_10 = !c_9->W();
    }
    return r_10;
}
#pragma code_seg()
