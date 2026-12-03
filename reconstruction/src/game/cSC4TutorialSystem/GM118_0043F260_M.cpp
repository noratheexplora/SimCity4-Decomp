struct G118S_0043F260 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void W5(unsigned char); virtual void d6(); virtual void W7(int);
    virtual void W8(unsigned);
    virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual bool Fail();
};
struct G118C_0043F260 {
    char pad[0xf]; unsigned char b; unsigned f10, f14;
    bool Write(G118S_0043F260 *s);
};
#pragma code_seg(".text$0043F260")
bool G118C_0043F260::Write(G118S_0043F260 *s)
{
    if (!s->Fail()) {
        s->W7(2);
        s->W5(b);
        s->W8(f10);
        s->W8(f14);
    }
    return !s->Fail();
}
#pragma code_seg()
