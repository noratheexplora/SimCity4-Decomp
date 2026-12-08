struct G198Pri_0057F820 {
     virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void m28(); virtual void m2c();
    void FUN_0057f360();
    void FUN_0057f3d0();
    void FUN_0057f740();
};
extern bool DAT_00b22bb9;
struct G198_0057F820 {
     virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void m20(int s);
    char pad[0x20 - 4];
    int st;
    char pad2[0x3c - 0x24];
    bool m3c;
    char m3d;
    char m3e;
    bool m3f;
    bool F(int s);
};
#define PRI(t) ((G198Pri_0057F820 *)((char *)t - 4))
#pragma code_seg(".text$0057F820")
bool G198_0057F820::F(int s)
{
    if (s == st)
    {
        return false;
    }
    st = s;
    switch (s)
    {
        case 3:
        PRI(this)->m28();
        if (DAT_00b22bb9 && !m3f && !m3c)
        {
            PRI(this)->FUN_0057f360();
            m20(5);
            return true;
        }
        break;
        case 5:
        if (DAT_00b22bb9 && !m3c)
        {
            PRI(this)->FUN_0057f3d0();
            return true;
        }
        break;
        case 7:
        m3e = 1;
        if (DAT_00b22bb9 && m3c)
        {
            m20(5);
            return true;
        }
        m20(8);
        return true;
        case 8:
        if (DAT_00b22bb9)
        {
            PRI(this)->FUN_0057f740();
        }
        PRI(this)->m2c();
        break;
    }
    return true;
}
#pragma code_seg()

// submitted: l2-a; model claude-fable-5-2
// fixes-bug: case 7 never called m20(5): the call sat after return
// improves: 0057F820
