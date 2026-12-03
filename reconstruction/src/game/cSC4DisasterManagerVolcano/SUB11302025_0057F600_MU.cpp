struct Pt412f_0057F600 { int x, y; };
struct O412f4_0057F600 { virtual void o0_0057F600(); virtual void o1(); virtual void o2_0057F600(); virtual void o3_0057F600(); virtual void o4_0057F600(); virtual void o5_0057F600(); virtual void o6_0057F600(); virtual void o7_0057F600(); virtual void o8_0057F600(); virtual void o9(); };
struct SubB412f_0057F600 { virtual void v0_0057F600(); virtual void v1_0057F600(); virtual void v2_0057F600(); virtual void v3(); virtual void v4(); virtual void v5(const Pt412f_0057F600 &p); virtual void v6_0057F600(); virtual void v7_0057F600(); virtual void v8(int n); };
struct Obj412f_0057F600 : O412f4_0057F600, SubB412f_0057F600 {};
struct SubA412f_0057F600 { virtual void v0_0057F600(); virtual void v1_0057F600(); virtual void v2_0057F600(); virtual void v3(); virtual bool v4(SubB412f_0057F600 **out); };
struct Lst412f_0057F600 { Lst412f_0057F600 *next; };
struct M412f_0057F600 {
    virtual void v0_0057F600(); virtual void v1_0057F600(); virtual void v2_0057F600(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6_0057F600(); virtual void v7_0057F600(); virtual void v8(Obj412f_0057F600 *p);
    int pad1[2];
    Lst412f_0057F600 *lst;
    int pad2[3];
    SubA412f_0057F600 sub;
    Obj412f_0057F600 *F(int x, int y);
};
#pragma code_seg(".text$0057F600")
Obj412f_0057F600 *M412f_0057F600::F(int x, int y)
{
    SubB412f_0057F600 *b;
    if (lst->next == lst && sub.v4(&b))
    {
        Obj412f_0057F600 *s = static_cast<Obj412f_0057F600 *>(b);
        v8(s);
        Pt412f_0057F600 pt;
        pt.x = x;
        pt.y = y;
        s->v5(pt);
        s->o9();
        s->v8(3);
        return s;
    }
    return 0;
}
#pragma code_seg()
// submitted: wave4-c; model claude-opus-5-5
